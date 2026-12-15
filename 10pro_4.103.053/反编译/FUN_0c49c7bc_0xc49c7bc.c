// FUN_0c49c7bc @ 0xc49c7bc  (thumb)

void FUN_0c49c7bc(int param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  FUN_0c4402b0();
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x60);
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  if (*(char *)(param_1 + 0x120) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 100);
  FUN_0c495910(param_1,0xf5,uVar1,param_1 + 0x148,in_stack_00000000);
  FUN_0c495910(param_1,0xee,uVar1,param_1 + 0x14c);
  *(int *)(param_1 + 0x150) =
       (*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x148)) - *(int *)(param_1 + 0x14c);
  *(int *)(param_1 + 0x154) =
       (*(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x148)) - *(int *)(param_1 + 0x14c);
  *(undefined1 *)(param_1 + 0xdc) = 1;
  FUN_0c495618(param_1);
  *(undefined1 *)(param_1 + 0xdc) = 0;
  return;
}


