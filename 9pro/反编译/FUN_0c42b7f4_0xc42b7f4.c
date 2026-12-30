// FUN_0c42b7f4 @ 0xc42b7f4  (thumb)

void FUN_0c42b7f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c76bd94,0x2c79d653,0x2c76d729);
  }
  else {
    iVar1 = FUN_0c2ea1cc();
    if (iVar1 == 0) {
      iVar1 = 0x2c6af562;
      FUN_0c06b0e8(4,0x2c76bdb9,0x2c79d653,0x2c76d729,param_1);
      FUN_0c06b0e8(6,0x2c76bdd4,0x2c79d653,0x2c76d729,0x2c6af562);
    }
    iVar2 = FUN_0c2e8620(iVar1);
    if (iVar2 == 0) {
      FUN_0c45f08c(0x2c6aeb6d,iVar1);
      FUN_0c417d3a(0x2c6aeb8d,iVar1);
      FUN_0c2e86b0(iVar1);
      FUN_0c1c1c88(0);
      transform_pivot_x(0x2c6aebb3);
      healthPressureIndex(0x2c6aebb3);
      bg_img_opa(3,0,1);
    }
  }
  return;
}


