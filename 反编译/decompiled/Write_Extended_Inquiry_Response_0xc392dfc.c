/* Write_Extended_Inquiry_Response @ 0xc392dfc */

void Write_Extended_Inquiry_Response
               (undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r5 + 0x598) = param_4;
  *(undefined1 *)(unaff_r5 + 0x5cc) = param_1;
  if (*(char *)(unaff_r5 + 0x5c8) != '\x03') {
    (**(code **)(*(int *)(unaff_r4 + unaff_r8) + 0x2c))();
  }
  return;
}

