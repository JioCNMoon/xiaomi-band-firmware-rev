// FUN_0c32448c @ 0xc32448c  (thumb)

int FUN_0c32448c(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = iRam200d5150;
  while (iVar3 != 0) {
    puVar1 = (uint *)(iVar3 + 0x108);
    iVar3 = *(int *)(iVar3 + -8);
    if ((param_1 & *puVar1) != 0) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}


