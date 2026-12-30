// FUN_0c1003e4 @ 0xc1003e4  (thumb)

byte * FUN_0c1003e4(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  byte *pbStack_14;
  
  uVar1 = FUN_0c066578(param_1,&pbStack_14);
  *param_2 = uVar1;
  if (pbStack_14 != param_1) {
    while ((int)((uint)*(byte *)(*pbStack_14 + 0x2c64b11d) << 0x1c) < 0) {
      pbStack_14 = pbStack_14 + 1;
    }
    if (*pbStack_14 == 0) {
      return pbStack_14;
    }
  }
  return (byte *)0x0;
}


