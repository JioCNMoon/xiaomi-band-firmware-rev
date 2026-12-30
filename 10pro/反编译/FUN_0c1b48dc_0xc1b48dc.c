// FUN_0c1b48dc @ 0xc1b48dc  (thumb)

int FUN_0c1b48dc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    pbVar2 = (byte *)(param_2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      uVar3 = uVar3 * 0x107 + (uint)*pbVar2;
    } while ((byte *)((param_3 - 1) + param_2) != pbVar2);
    uVar3 = uVar3 & 0x3fffffff;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x34) + (*(int *)(param_1 + 0x24) - 1U & uVar3) * 4);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x38);
    do {
      piVar4 = *(int **)(iVar6 + iVar5 * 4);
      if (((((piVar4[2] & 0x3fffffffU) == uVar3) && ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0x40))
          && (param_3 == (piVar4[1] & 0x7fffffffU))) &&
         ((-1 < *(char *)((int)piVar4 + 7) &&
          (iVar1 = FUN_0c130b48(piVar4 + 4,param_2,param_3), iVar1 == 0)))) {
        if (iVar5 < 0xd4) {
          return iVar5;
        }
        *piVar4 = *piVar4 + 1;
        return iVar5;
      }
      iVar5 = piVar4[3];
    } while (iVar5 != 0);
  }
  return iVar5;
}


