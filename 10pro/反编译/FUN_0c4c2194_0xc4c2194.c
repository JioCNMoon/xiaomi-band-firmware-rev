// FUN_0c4c2194 @ 0xc4c2194  (thumb)

void FUN_0c4c2194(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte *unaff_r4;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = param_4;
  bVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x30) = 1;
  iStack00000004 = unaff_r7 + 0x28;
  *(uint *)(unaff_r7 + 0x28) = (uint)bVar1;
  iStack00000000 = param_1 - param_3;
  FUN_0c9e447c(0x74,(uint)bVar1,param_3,0);
  iStack00000000 = *(int *)(unaff_r4 + 4);
  iStack00000004 = param_1 - param_3;
  FUN_0c130d20(6,0x2cbb2708,0x2cb7aa24,0x2cd27360);
  unaff_r4[0] = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  return;
}


