// FUN_0c21b588 @ 0xc21b588  (FUN_0c3a2658)

void FUN_0c21b588(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (0 < param_2) {
    if (*param_1 <= param_2) {
      func_0x0c21b6ac();
      return;
    }
    iVar4 = 0;
    puVar5 = (undefined4 *)param_1[3] + param_2 + -1;
    puVar1 = (undefined4 *)param_1[3];
    do {
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 1;
      puVar2 = puVar1 + 1;
      *puVar1 = *puVar5;
      iVar3 = *param_1 - param_2;
      puVar1 = puVar2;
    } while (iVar4 < iVar3);
    iVar4 = *param_1 - iVar4;
    if (0 < iVar4) {
      func_0x0c4c8980(puVar2,0,iVar4 * 4);
      iVar3 = *param_1 - param_2;
    }
    *param_1 = iVar3;
  }
  return;
}


