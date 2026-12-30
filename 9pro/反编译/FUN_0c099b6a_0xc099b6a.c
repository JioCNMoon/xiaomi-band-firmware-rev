// FUN_0c099b6a @ 0xc099b6a  (thumb)

undefined4 FUN_0c099b6a(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*(int *)(param_1 + 0x48) != 0 || *(int *)(param_1 + 0x4c) != 0) {
      FUN_0c09996e();
      FUN_0c099a74(param_1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x48),
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),
                   *(undefined4 *)(param_1 + 0x4c));
    }
    uVar1 = 0;
  }
  return uVar1;
}


