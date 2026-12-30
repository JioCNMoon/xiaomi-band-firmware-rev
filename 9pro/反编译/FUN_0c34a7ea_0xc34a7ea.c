// FUN_0c34a7ea @ 0xc34a7ea  (thumb)

undefined4 FUN_0c34a7ea(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    uVar5 = 4;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x38);
    while (piVar3 != (int *)(param_1 + 0x3c)) {
      uVar5 = (**(code **)(*(int *)piVar3[5] + 0x34))();
      iVar2 = func_0x0c434c78(uVar5,param_2);
      if (iVar2 == 0) {
        (**(code **)(*(int *)piVar3[5] + 0x58))((int *)piVar3[5],5);
        return 0;
      }
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar4[2];
          bVar6 = piVar4 != (int *)*piVar3;
          piVar4 = piVar3;
        } while (bVar6);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


