// FUN_0c6ba7ec @ 0xc6ba7ec  (thumb)

byte * FUN_0c6ba7ec(byte *param_1,uint param_2)

{
  if (param_1 != (byte *)0x0) {
    if ((param_1[0x30] & 0x1c) == 8) {
      return (byte *)(uint)(param_2 == *param_1);
    }
    param_1 = (byte *)0x0;
  }
  return param_1;
}


