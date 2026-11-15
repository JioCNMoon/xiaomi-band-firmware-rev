/* nfc_stop_card_emulation @ 0xc9b5f9c */

void nfc_stop_card_emulation(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *unaff_r4;
  uint unaff_r5;
  char in_NG;
  
  while( true ) {
    if ((in_NG == '\0') || (unaff_r5 == 0)) {
      if ((param_3 != 0) && ((code *)unaff_r4[2] != (code *)0x0)) {
        (*(code *)unaff_r4[2])(*unaff_r4,0);
        *(byte *)((int)unaff_r4 + 0x1d) = *(byte *)((int)unaff_r4 + 0x1d) & 0xfd;
      }
      if ((code *)unaff_r4[6] != (code *)0x0) {
        (*(code *)unaff_r4[6])(*unaff_r4,1);
      }
    }
    else {
      if ((param_3 == 0) && ((code *)unaff_r4[2] != (code *)0x0)) {
        (*(code *)unaff_r4[2])(*unaff_r4,1);
        *(byte *)((int)unaff_r4 + 0x1d) = *(byte *)((int)unaff_r4 + 0x1d) | 2;
      }
      if ((code *)unaff_r4[6] != (code *)0x0) {
        (*(code *)unaff_r4[6])(*unaff_r4,0);
      }
      unaff_r5 = (*(code *)unaff_r4[1])(*unaff_r4);
      if (unaff_r5 == 0) {
        unaff_r5 = ~(uint)*(byte *)((int)unaff_r4 + 0x1d) & 1;
      }
    }
    unaff_r4 = (undefined4 *)func_0x0ca00384();
    if (unaff_r4 == (undefined4 *)0x0) break;
    param_3 = *(byte *)((int)unaff_r4 + 0x1d) & 2;
    in_NG = (int)((uint)*(byte *)((int)unaff_r4 + 0x1d) << 0x1f) < 0;
  }
  return;
}

