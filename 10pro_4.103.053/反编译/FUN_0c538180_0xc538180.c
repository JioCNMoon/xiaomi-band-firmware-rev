// FUN_0c538180 @ 0xc538180  (thumb)

undefined4 FUN_0c538180(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return 1;
}


