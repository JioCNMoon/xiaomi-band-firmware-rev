// FUN_0c73e100 @ 0xc73e100  (thumb)

int FUN_0c73e100(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte *unaff_r4;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c73e100:
  if ((bool)in_CY && !(bool)in_ZR) {
    param_4 = 0;
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    param_4 = param_3 - 0x37 & 0xff;
  }
  param_1 = param_4 + param_1 * 10;
  do {
    if (unaff_r4 == param_2) {
      return param_1;
    }
    param_2 = param_2 + 1;
    param_3 = (uint)*param_2;
    param_4 = param_3 - 0x30 & 0xff;
    if (9 < param_4) {
      param_4 = param_3 - 0x57;
      if (5 < param_3 - 0x61) break;
      param_4 = param_4 & 0xff;
    }
    param_1 = param_4 + param_1 * 10;
  } while( true );
  in_CY = 4 < param_3 - 0x41;
  in_ZR = param_3 - 0x41 == 5;
  goto code_r0x0c73e100;
}


