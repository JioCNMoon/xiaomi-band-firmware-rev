// update_mtu @ 0xc20f340  (thumb)

void update_mtu(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + unaff_r5) = unaff_r6;
  *(int *)(unaff_r7 + unaff_r5) = unaff_r7;
  *param_3 = (int)&stack0x000003b0;
  param_3[1] = unaff_r6;
  param_3[2] = unaff_r7;
  func_0x0c09996e(0x200c9610,0xc,param_3 + 3);
  *(byte *)(iRam200c91d8 + 0x14) = *(byte *)(iRam200c91d8 + 0x14) | 1;
  return;
}


