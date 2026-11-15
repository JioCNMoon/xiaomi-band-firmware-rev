// app_system_data_init @ 0xc0e9720  (thumb)

bool app_system_data_init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_130 [284];
  
  func_0x0c0ae7e4(auStack_130);
  func_0x0c0b115c(auStack_130,param_1,0x80);
  iVar1 = func_0x0c0b1498(auStack_130,param_2,param_3);
  func_0x0c0ae7f4(auStack_130);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c641b9f,0x2c640109,0x2c646889,iVar1);
  }
  return iVar1 != 0;
}


