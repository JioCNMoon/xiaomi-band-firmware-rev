// FUN_0c593278 @ 0xc593278  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c593278(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  *(int *)param_4 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r6;
  *(int *)(param_4 + 8) = unaff_r7;
  if (0xd3 < unaff_r4) {
    func_0x0c4c8ef0();
    func_0x0c4c83f0();
    iVar2 = func_0x0c4c9578(*(undefined4 *)(unaff_r7 + 4));
    if (iVar2 != 0) {
      iVar2 = func_0x0c4c81d8();
      func_0x0c4c9550(*(undefined4 *)(unaff_r7 + 4),iVar2 + -1);
      return;
    }
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,uRam0c59327c);
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    FUN_0c31ae44(0x2cbe2c64,1);
    FUN_0c592788();
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      FUN_0c31ae44(_FUN_0c593338,1);
      func_0x0c4c8a30(uRam2011ea84);
      uVar1 = uRam2011ea84;
      iVar2 = FUN_0c31ae94(0x2cbe2c8c,0);
      if (iVar2 == 0) {
        FUN_0c592bf0(uVar1);
      }
      else {
        FUN_0c592de4(uVar1);
      }
    }
    else {
      if (iVar2 == 3) goto LAB_0c5932a8;
      if (iVar2 == 4) {
        FUN_0c31ae44(0x2cbe2b94,1);
        func_0x0c4c8a30(uRam2011ea84);
        FUN_0c5926c4(1);
      }
      else if (iVar2 == 5) {
        uVar1 = FUN_0c125c38(0x2cbe2c9c);
        FUN_0c403c04(uVar1,2000);
      }
    }
    return;
  }
LAB_0c5932a8:
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x510003;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


