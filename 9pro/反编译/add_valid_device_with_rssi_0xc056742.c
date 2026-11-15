// add_valid_device_with_rssi @ 0xc056742  (thumb)

void add_valid_device_with_rssi(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_48 [2];
  undefined1 auStack_46 [18];
  byte abStack_34 [24];
  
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
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  abStack_34[0] = param_2 | 0x80;
  (**(code **)(*piVar2 + 0x20))(piVar2,abStack_34,auStack_48,param_4 + 2U & 0xff);
  func_0x0c4349f0(param_3,auStack_46,param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


