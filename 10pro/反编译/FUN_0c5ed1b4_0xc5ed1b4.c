// FUN_0c5ed1b4 @ 0xc5ed1b4  (thumb)

void FUN_0c5ed1b4(uint param_1,undefined4 param_2)

{
  if (param_1 < 5) {
    *(undefined4 *)((param_1 + 0xc) * 4 + 0x200de4bc) = param_2;
    uRam200de4e4 = uRam200de4e4 | 1 << (param_1 & 0xff);
    return;
  }
  return;
}


