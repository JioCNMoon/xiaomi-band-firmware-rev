// gattc_connect_success @ 0xc0567dc  (thumb)

void gattc_connect_success(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 auStack_40 [2];
  undefined1 auStack_3e [18];
  byte abStack_2c [20];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  abStack_2c[0] = param_2 | 0x80;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 0x20))(piVar1,abStack_2c,auStack_40,param_4 + 2U & 0xff);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  func_0x0c4349f0(param_3,auStack_3e,param_4);
  return;
}


