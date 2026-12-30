// FUN_0c4ade60 @ 0xc4ade60  (thumb)

void FUN_0c4ade60(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((int)(param_2 << 0x10) < 0) {
    uVar1 = param_2 & 0x3ff | *(uint *)(param_1 + 4) & 0xfffffc00 | 0x1000;
  }
  else {
    uVar1 = param_2 & 0x3ff | *(uint *)(param_1 + 4) & 0xffffec00;
  }
  *(uint *)(param_1 + 4) = uVar1;
  return;
}


