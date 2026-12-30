// FUN_0c713344 @ 0xc713344  (thumb)

void FUN_0c713344(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined2 in_stack_00000014;
  
  uStack00000000 = 0;
  iVar1 = FUN_0c718698(*(undefined2 *)(unaff_r6 + 0xe),&stack0x000000a0,in_stack_00000014);
  if (iVar1 == 0) {
    uVar2 = FUN_0c714708(0x2cc21c88);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc21d18);
      return;
    }
  }
  else {
    iVar1 = FUN_0c714708(0x2cc21c88);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc21ce8,1);
      return;
    }
  }
  return;
}


