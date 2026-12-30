// FUN_0c4037a0 @ 0xc4037a0  (thumb)

undefined4 FUN_0c4037a0(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  uint in_stack_00000030;
  int in_stack_00000034;
  
  if ((((0x9d1 < param_4 && (uint)(param_3 <= unaff_r5) <= 0x9d2 - param_4) ||
       (param_1 == 0 && param_2 == 0)) && (*(uint *)(unaff_r4 + 0x9a4) < 0x385)) &&
     (uVar1 = *(ushort *)(unaff_r4 + 0xac8), uVar1 < 6)) {
    uVar3 = in_stack_00000030 - *(uint *)(unaff_r4 + 0xab8);
    uVar2 = (in_stack_00000034 - *(int *)(unaff_r4 + 0xabc)) -
            (uint)(in_stack_00000030 < *(uint *)(unaff_r4 + 0xab8));
    if ((uVar2 < 0x8b || 0x8b - uVar2 < (uint)(uVar3 < 0xb2c97000)) ||
       ((uVar1 < 3 &&
        ((uVar2 < 0x118 && (uint)(0x6592dfff < uVar3) <= uVar2 - 0x117 || (uVar1 != 2)))))) {
      return 0;
    }
  }
  return 1;
}


