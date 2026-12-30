// FUN_0c4ff514 @ 0xc4ff514  (thumb)

void FUN_0c4ff514(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  iVar2 = func_0x0c4c8938();
  if (iVar2 != 0) {
    iVar2 = FUN_0c4f7b6c();
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iRam200eb688 + 0xc))(0x200d7c80);
      uVar4 = FUN_0c125c38(0x2cbbf3f4);
      uVar3 = defineProperties(uVar3,0);
      func_0x0c4c8980(unaff_r7 + 1,0,0x24);
      unaff_r7[7] = unaff_r10;
      *unaff_r7 = &UNK_0c5bf261;
      unaff_r7[2] = uVar3;
      unaff_r7[5] = &UNK_0c5bf3e5;
      FUN_0c40a130(uVar3,5,0,uVar4);
      func_0x0c4c8518();
      return;
    }
    func_0x0c4c9288();
  }
  bVar1 = *(byte *)(unaff_r9 + 4);
  uVar3 = func_0x0c4c9578();
  FUN_0c4f8640(*unaff_r11);
  if (unaff_r5 == 0x14) {
    FUN_0c4f8640(*unaff_r11);
    iVar2 = func_0x0c4c86d8(uVar3,0x2cdba28c);
  }
  else {
    if (unaff_r5 != 0x18) {
      if ((((unaff_r5 - 0x11U < 2) || (unaff_r5 == 0x35)) && (-1 < (int)((uint)bVar1 << 0x1f))) &&
         (iVar2 = func_0x0c4c86d8(uVar3,0x2cdba28c), iVar2 != 0)) {
        FUN_0c99d07c(uVar3);
      }
      goto LAB_0c4ff5bc;
    }
    FUN_0c5004f0();
    iVar2 = func_0x0c4c86d8(uVar3,0x2cdba28c);
  }
  if (iVar2 != 0) {
    FUN_0c501860(uVar3);
  }
LAB_0c4ff5bc:
  FUN_0c4f8792();
  return;
}


