// FUN_0c45b4fa @ 0xc45b4fa  (thumb)

void FUN_0c45b4fa(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  undefined1 auStack_78 [52];
  undefined1 auStack_44 [52];
  
  auStack_78[0] = param_4;
  func_0x0c4349f0(auStack_78 + param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 0x20))(piVar1,auStack_78,auStack_44,2);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  return;
}


