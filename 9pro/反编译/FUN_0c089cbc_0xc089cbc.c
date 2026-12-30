// FUN_0c089cbc @ 0xc089cbc  (thumb)

undefined4 * FUN_0c089cbc(undefined4 *param_1,int *param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*param_2 == -1) {
    iVar1 = (*(code *)param_1[2])(param_3,*param_1);
    *param_2 = iVar1;
  }
  piVar2 = *(int **)(param_1[1] + *param_2 * 4);
  if (piVar2 == (int *)0x0) {
    *param_2 = -1;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = param_2[1];
    if (iVar1 != 0) goto LAB_0c089d04;
    puVar3 = (undefined4 *)*piVar2;
    while (param_2[1] = (int)puVar3, puVar3 != (undefined4 *)0x0) {
      iVar1 = (*param_4)(param_3,*puVar3);
      if (iVar1 != 0) {
        return (undefined4 *)0x1;
      }
      iVar1 = param_2[1];
LAB_0c089d04:
      puVar3 = *(undefined4 **)(iVar1 + 4);
    }
  }
  return puVar3;
}


