// smart_disturb_sleep_enable @ 0xc1569fc  (thumb)

void smart_disturb_sleep_enable
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  uint uVar1;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  
  do {
    uVar1 = (uint)*(byte *)(unaff_r8 + unaff_r6);
    if ((unaff_r9 == uVar1) || (uVar1 == 0x5c)) {
      func_0x0c06b876(0x5c,param_2,param_3,param_4);
LAB_0c156a14:
      func_0x0c06b876(uVar1);
      param_2 = extraout_r1;
    }
    else {
      if (uVar1 - 0x20 < 0x5f) goto LAB_0c156a14;
      if (uVar1 == 10) {
        func_0x0c06b876(0x5c);
        uVar1 = 0x6e;
        goto LAB_0c156a14;
      }
      func_0x0c06a09c();
      param_2 = extraout_r1_00;
    }
    unaff_r6 = unaff_r6 + 1;
    if ((int)(*(uint *)(unaff_r4 + 4) & 0x7fffffff) <= unaff_r6) {
      func_0x0c06b876();
      return;
    }
    param_4 = (int)*(char *)(unaff_r4 + 7);
  } while( true );
}


