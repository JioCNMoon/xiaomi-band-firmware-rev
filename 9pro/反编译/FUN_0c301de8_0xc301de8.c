// FUN_0c301de8 @ 0xc301de8  (thumb)

undefined4 FUN_0c301de8(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 unaff_r4;
  undefined1 *unaff_r5;
  uint uVar3;
  int unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      uVar2 = 10;
LAB_0c301dc2:
      *unaff_r5 = uVar2;
LAB_0c301dd2:
      FUN_0c069ed4();
      return unaff_r4;
    }
    if ((*(int **)(unaff_r8 + 0xc) == (int *)0x0) ||
       (iVar1 = **(int **)(unaff_r8 + 0xc), iVar1 == 0)) {
      unaff_r4 = 0xfffffffe;
      goto LAB_0c301dd2;
    }
    uVar3 = *(uint *)(iVar1 + 0xc);
    FUN_0c0669c8();
    *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 4;
    uVar3 = uVar3 & 7;
    if (uVar3 == 1) {
      uVar2 = 4;
      goto LAB_0c301dc2;
    }
    if (uVar3 == 2) {
      uVar2 = 8;
      goto LAB_0c301dc2;
    }
    in_ZR = uVar3 == 3;
  } while( true );
}


