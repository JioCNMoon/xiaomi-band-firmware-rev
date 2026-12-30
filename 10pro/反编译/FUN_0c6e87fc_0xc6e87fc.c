// FUN_0c6e87fc @ 0xc6e87fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e87fc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar2 = 0x20136fb8;
  iVar5 = 3;
  iVar3 = 0;
  iVar4 = 0;
  do {
    *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x2c);
    iVar5 = iVar5 + -1;
    iVar3 = iVar3 + *(int *)(iVar2 + 0x34);
    iVar4 = iVar4 + *(int *)(iVar2 + 0x20);
    iVar1 = iVar1 + *(int *)(iVar2 + 0x38);
    iVar2 = iVar2 + -0x10;
  } while (iVar5 != 0);
  iRam20136fbc = iRam2013755c;
  iRam20136fc0 = iRam20137560;
  iVar3 = iVar3 + iRam2013755c;
  iRam20136fb8 = iRam20137558;
  if (sRam20137568 < 4) {
    sRam20137568 = sRam20137568 + 1;
  }
  else if (sRam20137568 != 4) {
    sRam20137568 = 4;
  }
  iVar2 = (int)sRam20137568;
  iRam2013756c = (iVar4 + iRam20137558) / iVar2;
  *_FUN_0c6e8890 = (iVar1 + iRam20137560) / iVar2;
  iRam20137570 = iVar3 / iVar2;
  return;
}


