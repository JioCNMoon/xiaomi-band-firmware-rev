// FUN_0c02f930 @ 0xc02f930  (thumb)

void FUN_0c02f930(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = unaff_r4;
  *(undefined4 *)(param_1 + 0xc) = unaff_r6;
  software_bkpt(0xd5);
  return;
}


