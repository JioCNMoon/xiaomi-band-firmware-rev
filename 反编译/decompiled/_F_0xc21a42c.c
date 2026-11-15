/* _F @ 0xc21a42c */

byte * _F(byte *param_1,byte param_2,int param_3)

{
  *param_1 = param_2 & 0x3f | 0x80;
  return param_1 + (1 - param_3);
}

