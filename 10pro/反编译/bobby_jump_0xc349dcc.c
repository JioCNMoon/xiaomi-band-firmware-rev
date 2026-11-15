// bobby_jump @ 0xc349dcc  (FUN_0c3a2658)

void bobby_jump(int param_1,undefined1 param_2,undefined1 *param_3)

{
  int *piVar1;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 auStack_44 [52];
  
  uStack_77 = *param_3;
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  uStack_78 = param_2;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 0x1c))(piVar1,&uStack_78,auStack_44,2);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),0);
  return;
}


