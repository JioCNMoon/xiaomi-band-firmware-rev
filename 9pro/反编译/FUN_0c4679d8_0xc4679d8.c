// FUN_0c4679d8 @ 0xc4679d8  (thumb)

void FUN_0c4679d8(int param_1,undefined4 param_2,undefined4 *param_3,char param_4)

{
  undefined4 *unaff_r5;
  
  while( true ) {
    *unaff_r5 = param_2;
    if (param_3 == unaff_r5 + 1) break;
    param_2 = unaff_r5[2];
    unaff_r5 = unaff_r5 + 1;
  }
  *(char *)(param_1 + 1) = param_4 + -1;
  return;
}


