// FUN_0c45b4f4 @ 0xc45b4f4  (thumb)

void FUN_0c45b4f4(int param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 uStack_78;
  undefined1 auStack_77 [51];
  undefined1 auStack_44 [52];
  
  uStack_78 = param_2;
  func_0x0c4349f0(auStack_77,param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 0x20))(piVar1,&uStack_78,auStack_44,2);
  piVar1 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  return;
}


