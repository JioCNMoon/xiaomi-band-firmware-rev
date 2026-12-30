// FUN_0c97b54c @ 0xc97b54c  (thumb)

undefined4 FUN_0c97b54c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      FUN_0c130d20(3,0x2cca8e30,0x2cdb91e0);
      return 0xffffffff;
    }
    param_1 = param_1 + 1;
    if (((*(int *)(param_4 + 4) == 0) && (*(int *)(param_4 + 8) == 0)) &&
       (*(int *)(param_4 + 0xc) == 0)) break;
    in_ZR = param_2 == param_1;
    param_4 = param_4 + 0x20;
  }
  *(undefined4 *)(param_4 + 4) = unaff_r6;
  *(undefined4 *)(param_4 + 8) = unaff_r5;
  *(undefined4 *)(param_4 + 0xc) = unaff_r9;
  return 0;
}


