// FUN_0c594550 @ 0xc594550  (thumb)

int FUN_0c594550(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_4;
  
  uStack_1c = 0xc594365;
  iStack_18 = param_1;
  FUN_0c560f8c(param_1,0x2cd80e48,&uStack_1c,0,5);
  FUN_0c561020(param_1,*(undefined4 *)(param_1 + 0xd4));
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_0c923c20(param_1 + 4,0);
  if (*(int *)(param_1 + 200) < 0) {
    uStack_4 = 0x2cc35ddc;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      iVar1 = FUN_0c9fbb04(6,0,0x2cc35e28,apuStack_24);
    }
    return iVar1;
  }
  iVar1 = FUN_0ca2a76c(*(int *)(param_1 + 200),param_1 + 0xd8,uRam2ce0a7fc);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


