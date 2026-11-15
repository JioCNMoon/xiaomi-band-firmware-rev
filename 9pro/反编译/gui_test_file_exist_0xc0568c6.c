// gui_test_file_exist @ 0xc0568c6  (thumb)

void gui_test_file_exist(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_88 [52];
  undefined1 uStack_54;
  undefined1 auStack_53 [55];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 4));
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(piVar2,3);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
  uStack_54 = param_2;
  func_0x0c4349f0(auStack_53,param_3,param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 0x20))(piVar2,&uStack_54,auStack_88,param_4 + 1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


