//  @ 0xc1476fc  (thumb)

undefined4 FUN_0c1476fc(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined8 uVar3;
  
  *(int *)(unaff_r4 + 0x10) = in_r3 + -1;
  if (*(int *)(unaff_r6 + 600) == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x18) * 2;
    if (iVar1 < 0x927c1) {
      *(int *)(unaff_r4 + 0x18) = iVar1;
    }
    if (600000 < iVar1) {
      *(undefined4 *)(unaff_r4 + 0x18) = 600000;
    }
  }
  if (((*(int *)(unaff_r4 + 0x98) == 0 && *(int *)(unaff_r4 + 0x9c) == 0) ||
      (*(int *)(unaff_r4 + 0x88) == 0)) || (*(int *)(unaff_r4 + 0x90) == 0)) {
LAB_0c147796:
    uVar2 = 0;
    **(undefined1 **)(unaff_r7 + 0x24) = 1;
    **(undefined4 **)(unaff_r7 + 0x178) = unaff_r10;
  }
  else {
    if ((char)unaff_r11[1] == '\0') {
      FUN_0c1386ec(unaff_r11[2],0x2c659f0b);
    }
    func_0x0c06a2d0(*(undefined4 *)(unaff_r4 + 0x90));
    uVar3 = func_0x0c064a56(*(undefined4 *)(unaff_r4 + 0x90));
    iVar1 = func_0x0c301460((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                            *(undefined4 *)(unaff_r4 + 0xa0),*(undefined4 *)(unaff_r4 + 0xa4));
    if (iVar1 == 0) {
      iVar1 = func_0x0c06b6bc(*(undefined4 *)(unaff_r4 + 0x90),0,2);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r4 + 0x98) = 0;
        *(undefined4 *)(unaff_r4 + 0x9c) = 0;
        goto LAB_0c147796;
      }
      if (*unaff_r11 != 0) {
        uVar2 = 0x2c659f49;
        goto LAB_0c14776c;
      }
    }
    else if (*unaff_r11 != 0) {
      uVar2 = 0x2c659f25;
LAB_0c14776c:
      FUN_0c1386ec(unaff_r11[2],uVar2);
    }
    uVar2 = 0x17;
  }
  return uVar2;
}


