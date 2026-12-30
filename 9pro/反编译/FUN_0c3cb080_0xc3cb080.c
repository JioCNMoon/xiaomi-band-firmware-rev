// FUN_0c3cb080 @ 0xc3cb080  (thumb)

void FUN_0c3cb080(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(6,0x2c74f35a,0x2c6eee02,0x2c750ac6);
  iVar1 = show_cur_battery();
  iVar2 = iRam200b6028;
  if (iVar1 != 0) {
    show_cur_battery();
    FUN_0c1bb38a();
    iVar2 = iRam200b6028;
  }
  for (; iVar2 != 0x200b6024; iVar2 = *(int *)(iVar2 + 4)) {
    (**(code **)(iVar2 + 8))();
  }
  bg_img_opa(0xb,0);
  return;
}


