// background @ 0xc15f38c  (thumb)

void background(int param_1)

{
  int iVar1;
  
  func_0x0c4c8818();
  iVar1 = iRam200f71b8 + param_1 * 0x20;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffff7f;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  if (-1 < (char)bRam200f71c4) {
    *(int *)(((bRam200f71c4 >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam200f71c4 & 0x1f);
  }
  (*(code *)0x29cf13)();
  return;
}


