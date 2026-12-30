// FUN_0c395b66 @ 0xc395b66  (thumb)

void FUN_0c395b66(int param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = data_manager_pause(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30),
                             *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30),param_2);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x14);
  FUN_0c1c2f3a(uVar2,uVar1,0);
  FUN_0c1c2f4a(uVar2,uVar1 >> 0x18,0);
  return;
}


