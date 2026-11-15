// property_set_cb @ 0xc056b94  (thumb)

void property_set_cb(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 uStack_40;
  undefined1 auStack_3f [19];
  byte abStack_2c [20];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  abStack_2c[0] = param_2 | 0x80;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 0x20))(piVar1,abStack_2c,&uStack_40,param_4 + 1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  func_0x0c4349f0(param_3,auStack_3f,param_4);
  return;
}


