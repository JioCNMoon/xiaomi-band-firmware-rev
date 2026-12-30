// FUN_0c210070 @ 0xc210070  (thumb)

void FUN_0c210070(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 8);
  if ((((uVar2 - 9 < 3) || (uVar2 == 0x12)) &&
      (iVar1 = (int)*(short *)(*(int *)(param_1 + 0xc) + 0x14),
      iVar1 + 0x150 < 0 == SCARRY4(iVar1,0x150))) && (uVar2 != 0xb)) {
    if (uVar2 == 10) {
      if ((iVar1 == 0) || (iVar1 == -0x150)) {
        FUN_0c20eb80();
        FUN_0c21004c();
      }
    }
    else if (uVar2 == 9) {
      if ((iVar1 == 0) || (iVar1 == -0x150)) {
        FUN_0c20f468();
        FUN_0c20eb44();
      }
    }
    else if (uVar2 == 0x12) {
      FUN_0c1d97ec(3,0x2c697ae8,0x483,0x2c69987f,0x2c697b03);
    }
  }
  return;
}


