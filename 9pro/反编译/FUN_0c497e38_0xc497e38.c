// FUN_0c497e38 @ 0xc497e38  (thumb)

void FUN_0c497e38(int param_1)

{
  uint uVar1;
  int iVar2;
  
  func_0x0c4349d0();
  uVar1 = (uint)bRam200e294c;
  iVar2 = iRam200e2940 + param_1 * 0x20;
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xffffff7f;
  *(undefined4 *)(iVar2 + 0xc) = 1;
  if (-1 < (char)bRam200e294c) {
    *(int *)((((uint)(int)(char)bRam200e294c >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (uVar1 & 0x1f);
  }
  (*(code *)0x27f367)();
  return;
}


