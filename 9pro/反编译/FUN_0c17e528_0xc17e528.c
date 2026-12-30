// FUN_0c17e528 @ 0xc17e528  (thumb)

undefined8 FUN_0c17e528(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  uVar2 = 0;
  iVar1 = FUN_0c15285e();
  if (iVar1 == 0) {
    if (*(char *)(*(int *)(unaff_r7 + 4) + 4) != '\0') {
      uVar3 = FUN_0c17afc4();
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      unaff_r4 = (undefined4)uVar3;
      goto LAB_0c17e5a4;
    }
    iVar1 = *(int *)(unaff_r7 + 8);
    if (iVar1 == 1) {
      *(short *)unaff_r6 = (short)*(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c17e5a4;
    }
    if (iVar1 == 2) {
      *unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c17e5a4;
    }
    if (iVar1 == 0) {
      *(char *)unaff_r6 = (char)*(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c17e5a4;
    }
    unaff_r4 = FUN_0c064b80();
  }
  else {
    FUN_0c14c0d0();
    unaff_r4 = 0;
  }
  uVar2 = 6;
LAB_0c17e5a4:
  return CONCAT44(uVar2,unaff_r4);
}


