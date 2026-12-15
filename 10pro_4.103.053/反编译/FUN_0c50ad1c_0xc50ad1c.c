// FUN_0c50ad1c @ 0xc50ad1c  (thumb)

void FUN_0c50ad1c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc27020,0x2cc1c870,0x180,*(undefined4 *)(param_1 + 0x2c));
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 4), iVar3 != 0)) {
    iStack_30 = 0x2cdb9e08;
    iStack_2c = param_1;
    piStack_20 = &iStack_30;
    FUN_0c506ee0(&piStack_34,*(undefined4 *)(param_1 + 0x2c),&iStack_30,
                 *(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(param_1 + 0xc));
    piVar1 = piStack_34;
    piVar2 = *(int **)(param_1 + 0x30);
    piStack_34 = (int *)0x0;
    *(int **)(param_1 + 0x30) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      piVar1 = piStack_34;
      piStack_34 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (piStack_20 == &iStack_30) {
      (**(code **)(iStack_30 + 0x10))(&iStack_30);
      return;
    }
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
  }
  return;
}


