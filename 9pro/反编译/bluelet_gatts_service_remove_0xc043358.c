// bluelet_gatts_service_remove @ 0xc043358  (thumb)

undefined4 bluelet_gatts_service_remove(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c4349c0(param_2,0,0x60);
  iVar1 = func_0x0c434c78(param_1,0x2c74e755);
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(param_1,0x2c5da8f4), iVar1 == 0)) {
    uVar2 = 0x4124;
  }
  else {
    uVar2 = 0x8124;
  }
  *(undefined4 *)(param_2 + 8) = uVar2;
  return 0;
}


