// bluelet_register_hid_device @ 0xc05683c  (thumb)

void bluelet_register_hid_device(int param_1,undefined1 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_20 [4];
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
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
  uStack_1b = *param_3;
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  uStack_1c = param_2;
  (**(code **)(*piVar2 + 0x20))(piVar2,&uStack_1c,auStack_20,2);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


