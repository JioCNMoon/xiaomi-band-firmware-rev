// FUN_0c621164 @ 0xc621164  (thumb)

void FUN_0c621164(undefined1 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r11;
  
  while( true ) {
    *(int *)(unaff_r11 + 0xc) = param_2;
    *(undefined1 *)(param_3 + 8) = param_1;
    if (param_4 == -1) break;
    param_3 = *(int *)(unaff_r11 + 0xc);
    param_4 = param_4 + -1;
    param_2 = param_3 + 0x10;
  }
  return;
}


