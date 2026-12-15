// FUN_0c5bdba0 @ 0xc5bdba0  (thumb)

void FUN_0c5bdba0(int param_1)

{
  if (*(int *)(param_1 + 0x2c) << 0x1f < 0) {
    FUN_0c54f124(param_1,uRam2cdbc548,0);
    FUN_0c54f124(param_1,uRam2cdbc544,0);
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x4c) = 1;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffe;
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
  FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
  FUN_0c54f124(param_1,0x2cdbc30c,0);
  FUN_0ca4ef40(6,0,0x2cc39460,0x2cc39260,*(undefined4 *)(param_1 + 0x2c));
  return;
}


