// FUN_0c4cdd6c @ 0xc4cdd6c  (thumb)

undefined4 FUN_0c4cdd6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c);
      return 0;
    }
    piVar1 = (int *)(param_3 + 8);
    param_3 = param_3 + 0x10;
    if (unaff_r4 == *piVar1) break;
    param_4 = param_4 + 1;
    in_ZR = param_4 == 0xa3;
  }
  if (*(int *)(unaff_r5 + param_4 * 0x10) == 0) {
    return 0;
  }
  FUN_0c12a8bc(0x20114918,0x40,0x2cbb55f0,0x50);
  return 0x20114918;
}


