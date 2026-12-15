// FUN_0c1b2a2c @ 0xc1b2a2c  (thumb)

int FUN_0c1b2a2c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar3 = *(byte *)(param_2 + 2) & 0xf;
  if (uVar3 == 5) {
    iVar1 = *(int *)(*param_2 + 0x18);
  }
  else if (uVar3 == 7) {
    iVar1 = *(int *)(*param_2 + 0xc);
  }
  else {
    iVar1 = *(int *)(iVar4 + uVar3 * 4 + 0x10c);
  }
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar4 + (param_3 + 0x2a) * 4);
    for (iVar4 = *(int *)(iVar1 + 0x10) +
                 ((1 << *(sbyte *)(iVar1 + 7)) - 1U & *(uint *)(iVar2 + 8)) * 0x18;
        (*(char *)(iVar4 + 9) != 'D' || (*(int *)(iVar4 + 0x10) != iVar2));
        iVar4 = iVar4 + *(int *)(iVar4 + 0xc) * 0x18) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        return 0x2cd76150;
      }
    }
    return iVar4;
  }
  return iVar4 + 0x38;
}


