// FUN_0ca9ea4e @ 0xca9ea4e  (thumb)

undefined4 FUN_0ca9ea4e(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  char in_ZR;
  
  while( true ) {
    *param_4 = param_2;
    if (in_ZR != '\0') break;
    param_3 = param_3 + -1;
    param_2 = *(undefined4 *)((int)(param_4 + 1) + param_1);
    in_ZR = param_3 == -1;
    param_4 = param_4 + 1;
  }
  *(int *)(unaff_r5 + 0x38) = unaff_r4 + unaff_r8 * 8;
  FUN_0ca9ec48();
  return 0;
}


