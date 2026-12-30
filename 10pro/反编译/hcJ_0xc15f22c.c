// hcJ @ 0xc15f22c  (thumb)

void hcJ(int param_1)

{
  int iVar1;
  
  FUN_0c15f21c();
  iVar1 = iRam200f71b8 + param_1 * 0x20;
  do {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x80;
  } while (-1 < *(int *)(iVar1 + 8) << 0x18);
  return;
}


