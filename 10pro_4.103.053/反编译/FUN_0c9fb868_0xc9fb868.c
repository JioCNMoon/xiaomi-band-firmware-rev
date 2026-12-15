// FUN_0c9fb868 @ 0xc9fb868  (thumb)

undefined1 FUN_0c9fb868(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint auStack_14 [2];
  
  uVar2 = (param_1 << 0x10) >> 0x18;
  auStack_14[0] = param_1 & 0xff;
  if (uVar2 < 0x37) {
    uVar1 = *(undefined1 *)(uVar2 + 0x200ee4e8);
    *(char *)(uVar2 + 0x200ee4e8) = (char)param_1;
    if (uVar2 == 0) {
      FUN_0ca6709c(0xc9fb851,auStack_14);
    }
    return uVar1;
  }
  return 0;
}


