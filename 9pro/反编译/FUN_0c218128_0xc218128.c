// FUN_0c218128 @ 0xc218128  (thumb)

int FUN_0c218128(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  if (unaff_r8 == 7) {
    iVar1 = FUN_0c2eb050(6,*unaff_r7,unaff_r7[1]);
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      FUN_0c3ce970();
    }
  }
  else {
    if (unaff_r8 != 0) goto LAB_0c218142;
    iVar1 = FUN_0c2eb050(8,*unaff_r7,unaff_r7[1]);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0c218142:
  uVar2 = unaff_r6[1];
  *unaff_r5 = *unaff_r6;
  unaff_r5[1] = uVar2;
  return 0;
}


