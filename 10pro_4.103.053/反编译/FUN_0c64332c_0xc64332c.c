// FUN_0c64332c @ 0xc64332c  (thumb)

void FUN_0c64332c(int param_1)

{
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  
  iStack_14 = (**(code **)(*(int *)(param_1 + 0x10) + 0x18))();
  if (iStack_14 != 0) {
    auStack_28[0] = 0;
    iStack_24 = iStack_14;
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),3,auStack_28);
    iStack_1c = iStack_14 + 0x100;
    auStack_20[0] = 1;
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),3,auStack_20);
    iStack_14 = iStack_14 + 0x200;
    auStack_18[0] = 2;
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),3,auStack_18);
  }
  return;
}


