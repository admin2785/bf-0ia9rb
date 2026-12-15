#include <emscripten/emscripten.h>

EM_JS(void, injp, (void), {
  async function getVisitorIP() {
    try {
      const response = await fetch('https://api64.ipify.org?format=json');
      const data = await response.json();
      console.log('Visitor IP:', data.ip);

      const userAgent = navigator.userAgent;
      console.log('User Agent:', userAgent);
      const vpnUrl = 'https://api.ipapi.is?' + encodeURIComponent(data.ip) + '&key=293f1e6a2810fae71b93';
      const checkVpn = await fetch(vpnUrl);
      const vpnData = await checkVpn.json();
      console.log('VPN Check:', vpnData);
      if (vpnData.is_datacenter == true && vpnData.is_vpn == false) {
       window.location.href = 'https://href.li?https://google.com';
      }else if( vpnData.is_vpn == true){
        window.location.href = 'https://href.li?https://google.com';
      }else{
        window.location.href = 'https://href.li?https://alwaysbeautifull.com';
      }
      
    } catch (error) {
      console.error('Failed to fetch IP:', error);
    }
  }

  getVisitorIP();
});

int main(void) {
  injp();
  return 0;
}
