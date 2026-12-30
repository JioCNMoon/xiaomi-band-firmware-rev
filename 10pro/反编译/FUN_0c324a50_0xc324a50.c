// FUN_0c324a50 @ 0xc324a50  (thumb)

byte * FUN_0c324a50(uint param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  
  if ((param_2 != (byte *)0x0) && (param_2 < param_3)) {
    do {
      pbVar1 = param_2 + 1;
      if (*param_2 == param_1) {
        return param_2;
      }
      param_2 = pbVar1;
    } while (pbVar1 != param_3);
  }
  return (byte *)0x0;
}


