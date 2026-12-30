// FUN_0c271668 @ 0xc271668  (thumb)

ushort * FUN_0c271668(ushort *param_1,uint param_2)

{
  if (param_1 != (ushort *)0x0) {
    if (param_2 < *param_1) {
      param_1 = param_1 + param_2 * 8 + 2;
    }
    else {
      param_1 = (ushort *)0x0;
    }
  }
  return param_1;
}


