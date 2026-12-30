// FUN_0c34a842 @ 0xc34a842  (thumb)

void FUN_0c34a842(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  if (param_2 != 0) {
    piVar4 = *(int **)(param_1 + 0x38);
    while (piVar4 != (int *)(param_1 + 0x3c)) {
      uVar2 = (**(code **)(*(int *)piVar4[5] + 0x34))();
      iVar3 = func_0x0c434c78(uVar2,param_2);
      if (iVar3 == 0) {
        (**(code **)(*(int *)piVar4[5] + 0x40))((int *)piVar4[5],param_3);
        return;
      }
      piVar1 = (int *)piVar4[1];
      piVar5 = piVar4;
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar5[2];
          bVar6 = piVar5 != (int *)*piVar4;
          piVar5 = piVar4;
        } while (bVar6);
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
    }
  }
  return;
}


