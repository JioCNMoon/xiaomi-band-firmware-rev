// FUN_0c46a0d8 @ 0xc46a0d8  (thumb)

ushort * FUN_0c46a0d8(ushort *param_1,ushort *param_2,uint param_3)

{
  while( true ) {
    if (param_1 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (*param_1 == param_3) break;
    param_1 = *(ushort **)(param_1 + -2);
  }
  if (param_2 != (ushort *)0x0) {
    *param_2 = param_1[1];
  }
  return param_1 + 2;
}


