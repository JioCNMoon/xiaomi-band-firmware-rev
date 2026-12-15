// FUN_0c33bd62 @ 0xc33bd62  (thumb)

bool FUN_0c33bd62(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0ca47fd4();
  if (0x2ffffffff < uVar1) {
    uVar2 = FUN_0ca47fd4();
    return ((uint)((ulonglong)uVar2 >> 0x20) & *(uint *)((int)uVar2 + 0x10)) != 0;
  }
  return (1 << ((uint)(uVar1 >> 0x20) & 0xff) & *(uint *)((int)uVar1 + 0xc)) != 0;
}


