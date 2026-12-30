// FUN_0c429250 @ 0xc429250  (thumb)

void FUN_0c429250(undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  undefined4 uVar1;
  int unaff_r6;
  
  do {
    if (unaff_r5 < unaff_r4) {
      *param_4 = unaff_r4;
      param_4[1] = unaff_r5;
      uVar1 = *param_1;
      *param_1 = param_1[1];
      param_1[1] = uVar1;
    }
    param_2 = param_2 + 1;
    while (unaff_r6 <= param_2) {
      param_2 = param_3 + 1;
      param_4 = param_4 + 1;
      param_1 = param_1 + 1;
      if (param_2 == 3) {
        return;
      }
      param_3 = param_2;
      unaff_r6 = 3 - param_2;
    }
    unaff_r5 = *param_4;
    unaff_r4 = param_4[1];
  } while( true );
}


