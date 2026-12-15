// FUN_0c0d6010 @ 0xc0d6010  (thumb)

undefined4 FUN_0c0d6010(int param_1,undefined1 *param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 3;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x78c);
  if (uVar1 != 0) {
    if (0x77 < uVar1) {
      uVar1 = 0x78;
    }
    *param_2 = *(undefined1 *)((uVar1 - 1) * 0xc + param_1 + 0x790);
    return 0;
  }
  return 1;
}


