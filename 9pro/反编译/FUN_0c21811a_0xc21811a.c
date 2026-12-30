// FUN_0c21811a @ 0xc21811a  (thumb)

int FUN_0c21811a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  uVar2 = unaff_r7[1];
  *unaff_r5 = *unaff_r7;
  unaff_r5[1] = uVar2;
  if (in_ZR == '\0') {
    if (unaff_r8 != 7) {
      if (unaff_r8 != 0) goto LAB_0c218142;
      uVar3 = *unaff_r7;
      uVar4 = unaff_r7[1];
      uVar2 = 8;
      goto LAB_0c21813a;
    }
    iVar1 = FUN_0c2eb050(6,*unaff_r7,unaff_r7[1]);
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      FUN_0c3ce970();
    }
  }
  else {
    uVar2 = 5;
    uVar3 = *unaff_r7;
    uVar4 = unaff_r7[1];
LAB_0c21813a:
    iVar1 = FUN_0c2eb050(uVar2,uVar3,uVar4);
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


