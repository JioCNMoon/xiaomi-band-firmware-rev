// FUN_0c1a6a54 @ 0xc1a6a54  (thumb)

undefined4 FUN_0c1a6a54(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) < 0x1c) {
    return 0xffff8f00;
  }
  *(undefined4 *)(param_1 + 8) = 3;
  if (*(int *)(param_1 + 0xe4) != 0) {
    uVar1 = FUN_0c1a28c4();
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0xdc) = 0x16;
  *(undefined4 *)(param_1 + 0xe0) = 4;
  **(undefined1 **)(param_1 + 0xd8) = 0;
  uVar1 = FUN_0c1a32f8(param_1,param_3);
  return uVar1;
}


