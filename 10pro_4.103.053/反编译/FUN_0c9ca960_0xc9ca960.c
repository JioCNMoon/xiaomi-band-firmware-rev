// FUN_0c9ca960 @ 0xc9ca960  (thumb)

void FUN_0c9ca960(int param_1)

{
  int iVar1;
  
  func_0x0cbbb2f8();
  iVar1 = iRam201200c8 + param_1 * 0x20;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffff7f;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  if (-1 < (char)bRam201200d4) {
    *(int *)(((bRam201200d4 >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam201200d4 & 0x1f);
  }
  (*(code *)0x2a2e0b)();
  return;
}


