// FUN_0ca455ac @ 0xca455ac  (thumb)

undefined4 FUN_0ca455ac(byte *param_1,uint param_2)

{
  if (((param_1 != (byte *)0x0) && ((*param_1 & 3) - 1 < 2)) && (param_2 < 3)) {
    *param_1 = *param_1 & 0xf3 | (byte)((param_2 & 3) << 2);
    return 0;
  }
  return 0x16;
}


