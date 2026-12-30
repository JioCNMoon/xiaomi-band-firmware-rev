// FUN_0c1c9690 @ 0xc1c9690  (thumb)

void FUN_0c1c9690(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1c13a8();
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  uVar1 = async_cb();
  *(undefined2 *)(param_2 + 0x50) = 1;
  *(undefined4 *)(param_2 + 0x4c) = uVar1;
  *(undefined1 *)(param_2 + 0x52) = 3;
  return;
}


