// FUN_0c5ed220 @ 0xc5ed220  (thumb)

void FUN_0c5ed220(uint param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 < 5) && (*(int *)((param_1 + 0xc) * 4 + 0x200de4bc) != 0)) {
    uVar1 = 1 << (param_1 & 0xff);
    if (param_2 == 0) {
      uRam200de4e4 = uRam200de4e4 & ~uVar1;
      return;
    }
    uRam200de4e4 = uVar1 | uRam200de4e4;
    return;
  }
  return;
}


