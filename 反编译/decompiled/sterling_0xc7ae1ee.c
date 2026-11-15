/* sterling @ 0xc7ae1ee */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sterling(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  unaff_r4[0xe] = param_1;
  unaff_r4[0xf] = param_2;
  uVar1 = _DAT_0c7ae208;
  unaff_r4[0x10] = unaff_r4 + 0x10;
  unaff_r4[0x11] = unaff_r4 + 0x10;
  *unaff_r4 = uVar1;
  unaff_r4[0x12] = 0;
  return;
}

