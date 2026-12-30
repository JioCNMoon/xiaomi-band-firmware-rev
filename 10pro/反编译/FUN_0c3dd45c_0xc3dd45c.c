// FUN_0c3dd45c @ 0xc3dd45c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3dd45c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  FUN_0c130d20(3,0x2cb7f49c);
  in_stack_00000010 = 0;
  in_stack_00000014 = 0;
  in_stack_00000018 = 0;
  in_stack_0000001c = 0;
  FUN_0c141fe0(0,&stack0x00000010);
  uVar6 = (uint)uRam2ccdb8cc;
  uVar3 = in_stack_00000018 / 1000000;
  bVar7 = in_stack_00000010 * 0x20 < in_stack_00000010;
  uVar1 = in_stack_00000010 * 0x1f;
  uVar4 = in_stack_00000010 >> 0x1b;
  bVar8 = CARRY4(in_stack_00000010 * 0x7c,in_stack_00000010);
  uVar2 = in_stack_00000010 * 0x7d;
  uVar5 = in_stack_00000010 * 1000;
  in_stack_00000010 = uVar5 + uVar3;
  in_stack_00000014 =
       ((in_stack_00000014 +
        ((((in_stack_00000014 << 5 | uVar4) - in_stack_00000014) - (uint)bVar7) * 4 | uVar1 >> 0x1e)
        + (uint)bVar8) * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
  in_stack_00000018 = CONCAT31(in_stack_00000018._1_3_,(char)unaff_r4);
  uVar4 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&stack0x00000010,uVar6);
  if (uVar4 != uVar6) {
    FUN_0c130d20(4,_FUN_0c3dd530,0x2cb7f368);
  }
  *(char *)(param_1 + 0x2a) = (char)unaff_r4;
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f4ac);
  FUN_0c39d6a0(unaff_r4 ^ 1);
  return;
}


