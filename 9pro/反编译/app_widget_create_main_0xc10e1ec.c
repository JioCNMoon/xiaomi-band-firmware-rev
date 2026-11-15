// app_widget_create_main @ 0xc10e1ec  (thumb)

void app_widget_create_main(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint unaff_r4;
  byte unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  while( true ) {
    if ((in_ZR != '\0') && (unaff_r4 = param_3, *(char *)(param_4 + -0x32) == '\x01')) {
      func_0x0c11cfd0(*(undefined1 *)(param_4 + -0x34),1);
      unaff_r4 = 1;
    }
    unaff_r5 = unaff_r5 + 1;
    if (((uint)*(byte *)(unaff_r7 + 3) <= (uint)unaff_r5) || (unaff_r4 != 0)) break;
    param_4 = unaff_r6 * (uint)unaff_r5 + unaff_r7 + 0x38;
    param_3 = (uint)*(byte *)(param_4 + -0x30);
    in_ZR = param_3 == 1;
  }
  return;
}


