// FUN_0c3469dc @ 0xc3469dc  (thumb)

void FUN_0c3469dc(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte abStack_40 [20];
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [18];
  
  abStack_40[0] = param_2 | 0x80;
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 0x1c))(piVar1,abStack_40,auStack_2c,param_4 + 2U & 0xff);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),0);
  func_0x0c4c8db0(param_3,auStack_2a,param_4);
  return;
}


