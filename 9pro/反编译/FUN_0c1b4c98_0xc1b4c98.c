// FUN_0c1b4c98 @ 0xc1b4c98  (thumb)

void FUN_0c1b4c98(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *apiStack_2c [2];
  undefined1 auStack_24 [8];
  
  if (param_2 != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x10);
    apiStack_2c[0] = param_2;
    while (piVar2 != (int *)(param_1 + 0x14)) {
      piVar4 = (int *)piVar2[4];
      iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,param_2);
      if (iVar1 != 0) {
        param_2[4] = (int)piVar4;
        create_zoon_view(param_1 + 0x3b8,apiStack_2c);
        (**(code **)(*apiStack_2c[0] + 0x10))();
        auStack_24[0] = 0;
        FUN_0c187aaa(0x2c67c700,*(undefined4 *)(param_1 + 0x3c4),auStack_24);
        return;
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
      if ((int *)piVar2[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar3[2];
          bVar5 = piVar3 != (int *)*piVar2;
          piVar3 = piVar2;
        } while (bVar5);
      }
      else {
        do {
          piVar2 = piVar4;
          piVar4 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
    }
    FUN_0c1b1cdc(param_2);
  }
  return;
}


