// FUN_0c28e5ec @ 0xc28e5ec  (thumb)

void FUN_0c28e5ec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short *unaff_r4;
  
  *unaff_r4 = *unaff_r4 + (short)((uint)(*(short *)(param_4 + param_3 * 4) * 0xaf) >> 8);
  unaff_r4[1] = unaff_r4[1] + (short)((uint)(*(short *)(param_4 + param_3 * 4 + 2) * 0xaf) >> 8);
  FUN_0c46f704();
  return;
}


