// FUN_0c4335dc @ 0xc4335dc  (thumb)

uint FUN_0c4335dc(byte *param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint unaff_r4;
  
  do {
    if (unaff_r4 < 6) {
      param_4 = param_4 - 0x37;
LAB_0c4335e2:
      param_3 = param_4 | param_3 << 4;
    }
    else {
      param_4 = param_4 - 0x30;
      if ((param_4 & 0xff) < 10) goto LAB_0c4335e2;
    }
    if (param_1 == param_2) {
      return param_3;
    }
    bVar1 = *param_1;
    if (bVar1 - 0x61 < 0x1a) {
      bVar1 = bVar1 - 0x20;
    }
    param_4 = (uint)bVar1;
    unaff_r4 = param_4 - 0x41;
    param_1 = param_1 + 1;
  } while( true );
}


