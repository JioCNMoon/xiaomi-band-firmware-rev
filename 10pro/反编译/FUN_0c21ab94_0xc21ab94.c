// FUN_0c21ab94 @ 0xc21ab94  (thumb)

int FUN_0c21ab94(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar3 = *param_1;
  if (param_2[1] < iVar3) {
    iVar3 = FUN_0c21b218(param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *param_1;
  }
  iVar5 = 0;
  puVar1 = (undefined4 *)param_2[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(param_1[3] + -4);
    puVar2 = puVar1;
    do {
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + 1;
      puVar1 = puVar2 + 1;
      *puVar2 = *puVar4;
      iVar3 = *param_1;
      puVar2 = puVar1;
    } while (iVar5 < iVar3);
  }
  if (0 < *param_2 - iVar5) {
    func_0x0c4c8980(puVar1,0,(*param_2 - iVar5) * 4,iVar5,param_4);
    iVar3 = *param_1;
  }
  *param_2 = iVar3;
  param_2[2] = param_1[2];
  return 0;
}


