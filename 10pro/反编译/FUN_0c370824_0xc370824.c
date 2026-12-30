// FUN_0c370824 @ 0xc370824  (thumb)

bool FUN_0c370824(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  FUN_0c70f540(unaff_r7 + 1,param_1,*unaff_r7);
  iVar1 = FUN_0c70fc74(unaff_r7 + 1,0x2cd9a76c);
  if (iVar1 != 0) {
    if (unaff_r8 == 0) {
      iVar1 = FUN_0c9fdc5c(*(undefined4 *)(unaff_r9 + 0x18),10,param_1,*unaff_r7);
    }
    else {
      iVar1 = car_ctrl_set_heartrate_sw(*(undefined4 *)(unaff_r9 + 0x18),10,param_1);
    }
    FUN_0c688860(param_1);
    return iVar1 == 0;
  }
  FUN_0c130d20(3,0x2cb71be0,0x2cb71b50,*unaff_r7);
  FUN_0c688860(param_1);
  return false;
}


