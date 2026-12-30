// FUN_0c2573c8 @ 0xc2573c8  (thumb)

void FUN_0c2573c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint unaff_r5;
  uint uStack00000000;
  uint uStack00000004;
  
  uVar1 = *param_4;
  uStack00000004 = uVar1 % 0x3c;
  uStack00000000 = (uVar1 - unaff_r5 * (uVar1 / unaff_r5)) / 0x3c;
  FUN_0c068350(param_1,0x14,0x2c6b0267,uVar1 / unaff_r5 & 0xffff);
  return;
}


