/* bt_log_module_disable @ 0xc5b7094 */

uint bt_log_module_disable(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  byte *in_r12;
  byte *pbVar3;
  byte *in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    pbVar3 = in_lr;
    if ((bool)in_CY && !(bool)in_ZR) {
      in_lr[1] = (char)param_3 - 0x37;
    }
    else {
      in_lr[1] = (char)param_3 + 0xa9;
    }
    while( true ) {
      pbVar2 = param_2;
      if (-1 < ((int)in_r12 - unaff_r4) * -0x80000000) {
        unaff_r5 = (uint)pbVar3[1] | (uint)*pbVar3 << 4 | unaff_r5 << 8;
      }
      in_lr = pbVar3 + 1;
      if (unaff_r6 == pbVar2) {
        if (param_1 != 0) {
          func_0x0c13904c();
        }
        return unaff_r5;
      }
      param_2 = pbVar2 + 1;
      param_3 = (uint)*param_2;
      bVar1 = *param_2 - 0x30;
      in_r12 = pbVar2;
      if (9 < bVar1) break;
      pbVar3[2] = bVar1;
      pbVar3 = in_lr;
    }
    in_CY = 4 < param_3 - 0x61;
    in_ZR = param_3 - 0x61 == 5;
  } while( true );
}

