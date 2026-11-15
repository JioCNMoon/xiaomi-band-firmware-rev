/* format_time @ 0xc13a20c */

int format_time(char *param_1)

{
  ushort uVar1;
  byte *unaff_r4;
  byte *unaff_r5;
  char unaff_r10;
  
  if (unaff_r5 != (byte *)0x0) {
    *param_1 = (*unaff_r5 >> 2) + unaff_r10;
    func_0x0c4c8e04(param_1 + 0x14,unaff_r5 + 1,*unaff_r5);
  }
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  uVar1 = func_0x0c141afc();
  *(ushort *)(unaff_r4 + 10) = ~uVar1;
  return (*unaff_r4 & 0xf) << 2;
}

