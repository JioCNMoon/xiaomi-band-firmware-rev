// FUN_0c618668 @ 0xc618668  (thumb)

int FUN_0c618668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x34);
  iVar1 = FUN_0c61d670(iVar4);
  piVar3 = *(int **)(iVar4 + 0xc);
  *(int **)(iVar4 + 0xc) = piVar3 + 4;
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar2 = FUN_0c61e48c(iVar4,*(undefined4 *)(param_1 + 0x40),*(int *)(iVar4 + 0xc) + -0x10,piVar3,
                       param_4);
  if ((*(byte *)(iVar2 + 8) & 0xf) != 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
    return iVar1;
  }
  *(undefined1 *)(iVar2 + 8) = 0x11;
  if (*(int *)(*(int *)(iVar4 + 0x10) + 0xc) < 1) {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
    return iVar1;
  }
  FUN_0c6165e4(iVar4);
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
  return iVar1;
}


