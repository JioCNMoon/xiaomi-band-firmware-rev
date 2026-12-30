// FUN_0c593284 @ 0xc593284  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c593284(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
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


