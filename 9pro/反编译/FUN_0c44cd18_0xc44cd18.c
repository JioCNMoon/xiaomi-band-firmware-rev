// FUN_0c44cd18 @ 0xc44cd18  (thumb)

int FUN_0c44cd18(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 1;
  for (pbVar2 = param_2; param_2 + param_3 != pbVar2; pbVar2 = pbVar2 + 1) {
    uVar4 = uVar4 * 0x107 + (uint)*pbVar2;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x34) +
                  (*(int *)(param_1 + 0x24) - 1U & uVar4 & 0x3fffffff) * 4);
  while( true ) {
    if (iVar5 == 0) {
      return 0;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4);
    if (((((uVar4 & 0x3fffffff) == (piVar3[2] & 0x3fffffffU)) &&
         ((*(byte *)((int)piVar3 + 0xb) & 0xc0) == 0x40)) && (param_3 == (piVar3[1] & 0x7fffffffU)))
       && ((-1 < *(char *)((int)piVar3 + 7) &&
           (iVar1 = FUN_0c06674e(piVar3 + 4,param_2,param_3), iVar1 == 0)))) break;
    iVar5 = piVar3[3];
  }
  if (iVar5 < iRam200bdc38) {
    return iVar5;
  }
  *piVar3 = *piVar3 + 1;
  return iVar5;
}


