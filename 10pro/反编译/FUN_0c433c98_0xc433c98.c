// FUN_0c433c98 @ 0xc433c98  (thumb)

uint FUN_0c433c98(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int unaff_r7;
  int *piVar5;
  
  iVar1 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 4) = iVar1;
  if (iRam2010f10c == 0) {
    iVar6 = -iVar1;
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)0x2010f110;
    do {
      piVar5 = piVar4 + 1;
      iVar6 = *piVar4 + iVar3;
      iVar3 = iVar6 + iVar1;
      piVar4 = piVar5;
    } while ((int *)(iRam2010f10c * 4 + 0x2010f110) != piVar5);
  }
  iVar1 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar3 = func_0x0c4c9448();
  uVar2 = iVar3 + iVar6 + iVar1;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}


