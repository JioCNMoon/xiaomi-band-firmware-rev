/* INI_SCANNER_NORMAL @ 0xc8b337c */

void INI_SCANNER_NORMAL(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  undefined4 unaff_r11;
  int in_r12;
  uint in_lr;
  char in_ZR;
  undefined8 in_d7;
  
  while( true ) {
    if (in_ZR != '\0') {
      in_ZR = param_1 == unaff_r6;
    }
    if (in_ZR != '\0') break;
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) {
        return;
      }
      if (param_2 == param_4[1]) break;
      if (in_lr != (unaff_r10 & param_4[1])) {
        return;
      }
    }
    param_1 = param_4[2];
    in_r12 = (int)(param_4 + 2);
    in_ZR = param_4[3] == unaff_r8;
  }
  *(undefined8 *)(unaff_r7 + 2) = in_d7;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = unaff_r11;
  pcVar1 = *(code **)(in_r12 + 0x10);
  unaff_r7[4] = unaff_r7;
  (*pcVar1)();
  return;
}

