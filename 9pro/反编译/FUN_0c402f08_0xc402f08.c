// FUN_0c402f08 @ 0xc402f08  (thumb)

void FUN_0c402f08(undefined1 *param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  undefined1 unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  undefined2 in_r12;
  undefined2 in_lr;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') break;
    if (param_2 == 0) {
      *(undefined1 *)(unaff_r4 + 0x938) = unaff_r5;
      *(undefined1 *)(unaff_r4 + 0x93b) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 0x93e) = unaff_r7;
      *(undefined2 *)(unaff_r4 + 0x942) = in_r12;
      *(undefined2 *)(unaff_r4 + 0x948) = in_lr;
      *(undefined2 *)(unaff_r4 + 0x94e) = unaff_r8;
      *(undefined2 *)(unaff_r4 + 0x954) = unaff_r9;
    }
    else {
      uVar1 = (undefined1)param_4;
      param_1[1] = uVar1;
      param_1[4] = uVar1;
      param_1[7] = uVar1;
      param_3[1] = param_4;
      param_3[4] = param_4;
      param_3[7] = param_4;
      param_3[10] = param_4;
    }
    param_2 = param_2 + 1;
    in_ZR = param_2 == 3;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


