// FUN_0c07b8ac @ 0xc07b8ac  (thumb)

undefined4 FUN_0c07b8ac(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + (*(byte *)(param_1 + 0x43f) + 3) * 8;
  if (*(byte *)(iVar1 + 0x42c) >> 6 == 3) {
    *(undefined1 *)(param_1 + 0x440) = *(undefined1 *)(iVar1 + 0x42d);
    *(byte *)(iVar1 + 0x42c) = *(byte *)(iVar1 + 0x42c) & 0xfe;
  }
  return 0;
}


