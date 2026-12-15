// FUN_0c8d30b4 @ 0xc8d30b4  (thumb)

int FUN_0c8d30b4(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c8aeb24();
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar2 = 0;
    do {
      if ((*(char *)((int)piVar3 + 0x91) == '\0') && (*(byte *)(piVar3 + 0x22) == param_1)) {
        iVar2 = iVar2 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
    return iVar2;
  }
  return 0;
}


