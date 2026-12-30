// FUN_0c2ef6e4 @ 0xc2ef6e4  (thumb)

void FUN_0c2ef6e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x2e) = 1;
  uVar1 = (**(code **)(iRam200d19e4 + 0x70))();
  FUN_0c06b0e8(6,0x2c6ed75c,uVar1);
  iVar2 = FUN_0c1da288(&UNK_0c36e029,uVar1,*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined4 *)(iVar2 + 0x10) = 1;
  return;
}


