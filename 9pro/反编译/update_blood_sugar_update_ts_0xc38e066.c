// update_blood_sugar_update_ts @ 0xc38e066  (thumb)

void update_blood_sugar_update_ts(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0xb4) = param_1;
  *(int *)(unaff_r4 + 0xb8) =
       (int)(short)((*(short *)(param_3 + 0x18) + 1) - *(short *)(param_3 + 0x14));
  *(int *)(unaff_r4 + 0xbc) =
       (int)(short)((*(short *)(param_3 + 0x1a) + 1) - *(short *)(param_3 + 0x16));
  return;
}


