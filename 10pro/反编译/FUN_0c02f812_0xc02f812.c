// FUN_0c02f812 @ 0xc02f812  (thumb)

void FUN_0c02f812(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  
  software_bkpt(0xb7);
  *(undefined4 *)(param_4 + 0x6c) = param_1;
  *(undefined4 *)(param_2 + 0xc) = unaff_r4;
  return;
}


