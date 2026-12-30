// FUN_0c46616c @ 0xc46616c  (thumb)

void FUN_0c46616c(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  char in_ZR;
  
  while( true ) {
    param_4 = param_4 + 1;
    *param_4 = unaff_r5;
    param_2[0x1d] = param_1[0x1d];
    param_2[0x24] = param_1[0x24];
    param_2[0x2b] = param_1[0x2b];
    param_2[0x14] = param_1[0x14];
    if (in_ZR != '\0') break;
    *param_2 = *param_1;
    in_ZR = param_1 + 1 == unaff_r4;
    param_2[7] = param_1[7];
    param_2[0xe] = param_1[0xe];
    param_3 = param_3 + 1;
    unaff_r5 = *param_3;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


