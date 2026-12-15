// FUN_0c9dc0d4 @ 0xc9dc0d4  (thumb)

void FUN_0c9dc0d4(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((int)(param_2 << 0x10) < 0) {
    uVar1 = *(uint *)(param_1 + 4) & 0xfffffc00 | param_2 & 0x3ff | 0x1000;
  }
  else {
    uVar1 = *(uint *)(param_1 + 4) & 0xffffec00 | param_2 & 0x3ff;
  }
  *(uint *)(param_1 + 4) = uVar1;
  return;
}


