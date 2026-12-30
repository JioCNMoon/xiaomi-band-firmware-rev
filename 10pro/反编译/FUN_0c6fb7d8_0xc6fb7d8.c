// FUN_0c6fb7d8 @ 0xc6fb7d8  (thumb)

void FUN_0c6fb7d8(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint uVar2;
  undefined4 unaff_r6;
  uint unaff_r7;
  int in_r12;
  
  uVar2 = unaff_r5 | (uint)*(byte *)(param_4 + in_r12) << 0x10;
  uVar1 = uVar2 | (uint)*(byte *)(param_4 + ((uint)(param_3 << 0x10) >> 0x18)) << 8;
  uVar1 = unaff_r7 ^ uVar1 ^ (unaff_r5 >> 0x1e | uVar1 << 2) ^ (uVar2 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | unaff_r5 << 0x18);
  *param_2 = (char)(uVar1 >> 0x18);
  param_2[1] = (char)(uVar1 >> 0x10);
  param_2[3] = (char)uVar1;
  param_2[4] = (char)((uint)unaff_r4 >> 0x18);
  param_2[5] = (char)((uint)unaff_r4 >> 0x10);
  param_2[6] = (char)((uint)unaff_r4 >> 8);
  param_2[8] = (char)((uint)unaff_r6 >> 0x18);
  param_2[9] = (char)((uint)unaff_r6 >> 0x10);
  param_2[10] = (char)((uint)unaff_r6 >> 8);
  param_2[0xc] = (char)((uint)param_1 >> 0x18);
  param_2[0xd] = (char)((uint)param_1 >> 0x10);
  param_2[2] = (char)(uVar1 >> 8);
  param_2[7] = (char)unaff_r4;
  param_2[0xb] = (char)unaff_r6;
  param_2[0xe] = (char)((uint)param_1 >> 8);
  param_2[0xf] = (char)param_1;
  return;
}


