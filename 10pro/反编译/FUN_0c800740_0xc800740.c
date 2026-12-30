// FUN_0c800740 @ 0xc800740  (thumb)

undefined4 FUN_0c800740(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int *unaff_r6;
  int unaff_r7;
  int *piVar3;
  int *unaff_r8;
  undefined1 *unaff_r9;
  int iVar4;
  int unaff_r11;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 + 1;
    if ((unaff_r11 == unaff_r4) || (unaff_r4 == 0x10)) break;
    piVar3 = unaff_r8 + 1;
    iVar2 = *unaff_r8;
    unaff_r8 = piVar3;
    if (iVar2 != 0) {
      iVar4 = *unaff_r6;
      func_0x0c4c8db0(unaff_r9,iVar2,iVar4);
      unaff_r9[iVar4] = 0;
      unaff_r9 = unaff_r9 + iVar4 + 1;
      detail_refresh(*(undefined4 *)(unaff_r7 + 0x14),iVar2);
    }
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  *unaff_r9 = 0;
  return uVar1;
}


