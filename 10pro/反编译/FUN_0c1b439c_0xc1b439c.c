// FUN_0c1b439c @ 0xc1b439c  (thumb)

undefined4 FUN_0c1b439c(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  int in_r12;
  bool bVar8;
  
  if (unaff_r4 < 10) {
    uVar5 = unaff_r4 + param_3 * 10;
    iVar6 = (param_4 + (param_4 << 2 | param_3 >> 0x1e) + (uint)CARRY4(param_3 * 4,param_3)) * 2 +
            (uint)CARRY4(param_3 * 5,param_3 * 5) +
            ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(unaff_r4,param_3 * 10);
    if ((in_r12 != 10) ||
       (((uVar7 = *(byte *)(param_1 + 0x19) - 0x30, uVar7 < 10 &&
         (bVar8 = CARRY4(uVar5 * 4,uVar5), uVar2 = uVar5 * 5, uVar1 = uVar5 >> 0x1e,
         uVar3 = uVar5 * 10, uVar5 = uVar7 + uVar3,
         (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
         ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3) == 0)) && (uVar5 != 0xffffffff)))) {
      uVar4 = 1;
      goto LAB_0c1b4230;
    }
  }
  uVar5 = 0;
  uVar4 = 0;
LAB_0c1b4230:
  *param_2 = uVar5;
  return uVar4;
}


