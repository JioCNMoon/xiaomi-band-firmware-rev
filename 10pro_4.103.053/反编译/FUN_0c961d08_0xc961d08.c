// FUN_0c961d08 @ 0xc961d08  (thumb)

void FUN_0c961d08(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte abStack_40 [20];
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [18];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  abStack_40[0] = param_2 | 0x80;
  (**(code **)(*piVar1 + 0x1c))(piVar1,abStack_40,auStack_2c,param_4 + 2U & 0xff);
  func_0x0c595e30(param_3,auStack_2a,param_4);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  return;
}


