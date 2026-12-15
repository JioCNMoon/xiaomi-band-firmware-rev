// FUN_0c988048 @ 0xc988048  (thumb)

undefined4 FUN_0c988048(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x38c;
  FUN_0c2799f4(iVar2);
  iVar1 = *(int *)(param_1 + 900);
  if (iVar1 == param_1 + 900) {
    FUN_0c279a10(iVar2);
  }
  else {
    FUN_0c279a10(iVar2);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return 0;
}


