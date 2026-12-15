// FUN_0c738d90 @ 0xc738d90  (thumb)

void FUN_0c738d90(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x24) = iVar1;
  (**(code **)(iVar1 + 0x24))(auStack_20,iVar1,0x25,0);
  func_0x0c596b90(param_1 + 0x28,auStack_20[0]);
  (**(code **)(*(int *)(param_1 + 0x24) + 0x24))(auStack_20,*(int *)(param_1 + 0x24),0x26,0);
  func_0x0c596b90(param_1 + 0x48,auStack_20[0]);
  *(undefined **)(param_1 + 0xc) = &UNK_0c73917d;
  *(undefined **)(param_1 + 0x10) = &UNK_0c739155;
  *(undefined **)(param_1 + 0x14) = &UNK_0c738e45;
  *(undefined **)(param_1 + 0x18) = &UNK_0c738e21;
  *(undefined **)(param_1 + 0x20) = &UNK_0c738e01;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c738e11;
  return;
}


