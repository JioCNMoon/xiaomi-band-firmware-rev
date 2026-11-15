// dfx_uploader_check_convert_file @ 0xc432868  (FUN_0c3a2658)

void dfx_uploader_check_convert_file
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb943ac,0x2cb93db8,0x2cd1e28c,param_4);
  func_0x0c130d20(6,0x2cb943cc,0x2cb93db8,0x2cd1e28c);
  uRam2010f0d9 = 1;
  dfx_uploader_check_charging_interval_ok();
  if (iRam2010f0e4 == 0x2cf) {
    func_0x0c9a106c(uRam2010f0e8,0);
    func_0x0c4c8090(uRam2010f0e8);
  }
  iVar1 = func_0x0c4c8210(param_1);
  uRam2010f0e0 = 0;
  if (iVar1 != 7) {
    return;
  }
  func_0x0c9a31d0(uRam2010f0e8,0,0);
  func_0x0c4c8090(uRam2010f0e8);
  uRam2010f0d9 = 0;
  return;
}


