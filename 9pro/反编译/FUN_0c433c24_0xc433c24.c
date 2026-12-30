// FUN_0c433c24 @ 0xc433c24  (thumb)

void FUN_0c433c24(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  iVar4 = 2000;
  iVar3 = unaff_r8;
LAB_0c433c2c:
  do {
    if (unaff_r4 == 0) {
LAB_0c433c6a:
      *unaff_r11 = iVar4;
      *unaff_r10 = iVar3;
      *unaff_r9 = unaff_r8;
      return;
    }
    iVar1 = FUN_0c1d2528(iVar4);
    iVar2 = *(int *)(iVar1 * 0x34 + 0x2c7700c8);
    if (iVar2 <= unaff_r4) {
      unaff_r4 = unaff_r4 - iVar2;
      iVar4 = iVar4 + 1;
      goto LAB_0c433c2c;
    }
    iVar1 = *(int *)((iVar1 * 0xd + iVar3) * 4 + 0x2c7700c8);
    if (unaff_r4 < iVar1) {
      unaff_r8 = unaff_r8 + unaff_r4;
      goto LAB_0c433c6a;
    }
    iVar3 = iVar3 + 1;
    unaff_r4 = unaff_r4 - iVar1;
    if (iVar3 == 0xd) {
      iVar3 = 1;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


