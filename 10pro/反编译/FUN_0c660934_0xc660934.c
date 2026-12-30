// FUN_0c660934 @ 0xc660934  (thumb)

void FUN_0c660934(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_2 + param_4 + 0x1c) = unaff_r5;
  param_4 = param_4 + (param_3 + 2) * 0x10;
  *(undefined4 *)(unaff_r4 + -8) = param_1;
  *(char *)(unaff_r4 + -3) = (char)param_1;
  sVar1 = *(short *)(param_4 + 4);
  if (sVar1 != 0) {
    *(short *)(param_4 + 4) = sVar1 + -1;
  }
  FUN_0c660c58();
  return;
}


