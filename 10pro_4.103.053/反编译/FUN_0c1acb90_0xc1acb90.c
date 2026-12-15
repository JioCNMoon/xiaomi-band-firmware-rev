// FUN_0c1acb90 @ 0xc1acb90  (thumb)

/* WARNING: Instruction at (ram,0x0c1b4ce4) overlaps instruction at (ram,0x0c1b4ce2)
    */

undefined8
FUN_0c1acb90(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 *param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  undefined8 *unaff_r5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint *puVar8;
  undefined *in_lr;
  uint uVar9;
  undefined *puVar10;
  char cVar11;
  char cVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar15;
  
  uVar5 = param_6;
  puVar3 = param_4;
  switch(param_2) {
  case 0:
    return CONCAT44((int)param_4 + param_6 + CARRY4(param_3,param_5),param_3 + param_5);
  case 1:
    return CONCAT44((int)param_4 + (-(uint)(param_3 < param_5) - param_6),param_3 - param_5);
  case 2:
    return CONCAT44((int)((ulonglong)param_3 * (ulonglong)param_5 >> 0x20) +
                    param_5 * (int)param_4 + param_3 * param_6,
                    (int)((ulonglong)param_3 * (ulonglong)param_5));
  case 3:
    uVar2 = param_3;
    uVar5 = unaff_r4;
    param_4 = unaff_r5;
    puVar8 = (uint *)register0x00000054;
    break;
  default:
    return 0;
  case 6:
    unaff_r7 = &stack0xfffffff0;
    uVar2 = param_6 + (0xfffffffe < param_5);
    bVar13 = 1 < param_5 + 1;
    cVar11 = SBORROW4(uVar2,(uint)!bVar13);
    if (uVar2 != 0 || uVar2 < bVar13) {
      uVar15 = FUN_0ca9dcb8(param_3,param_4);
      if (((int)(uVar5 ^ (uint)param_4) < 0) && (param_5 != 0 || param_6 != 0)) {
        return CONCAT44((int)((ulonglong)uVar15 >> 0x20) - (uint)((int)uVar15 == 0),(int)uVar15 + -1
                       );
      }
      return uVar15;
    }
    uVar2 = param_5 | param_6;
    cVar12 = (int)uVar2 < 0;
    if (uVar2 != 0) goto code_r0x0c1b4ce2;
    in_lr = &UNK_0c1b4cf3;
    param_1 = FUN_0c1a6134(param_1,0x2cbbdab0);
    puVar8 = (uint *)unaff_r7;
    if (cVar12 == cVar11) {
      uVar15 = FUN_0c1b2790();
      *param_4 = uVar15;
      *(undefined1 *)(param_4 + 1) = 3;
      return uVar15;
    }
    break;
  case 7:
    return CONCAT44((uint)param_4 & param_6,param_3 & param_5);
  case 8:
    return CONCAT44((uint)param_4 | param_6,param_3 | param_5);
  case 9:
    return CONCAT44((uint)param_4 ^ param_6,param_3 ^ param_5);
  case 10:
    goto code_r0x0c1acc26;
  case 0xb:
    bVar13 = param_5 != 0;
    param_5 = -param_5;
    param_6 = -param_6 - (uint)bVar13;
code_r0x0c1acc26:
    if ((int)param_6 < 0) {
      if ((int)((param_6 + 1) - (uint)(param_5 < 0xffffffc1)) < 0 ==
          (SBORROW4(param_6,-1) != SBORROW4(param_6 + 1,(uint)(param_5 < 0xffffffc1)))) {
        uVar5 = -param_5;
        return CONCAT44((uint)param_4 >> (uVar5 & 0xff),
                        param_3 >> (uVar5 & 0xff) | (int)param_4 << (param_5 + 0x20 & 0xff) |
                        (uint)param_4 >> (uVar5 - 0x20 & 0xff));
      }
    }
    else if ((int)param_6 < (int)(uint)(param_5 < 0x40)) {
      return CONCAT44((int)param_4 << (param_5 & 0xff) | param_3 << (param_5 - 0x20 & 0xff) |
                      param_3 >> (0x20 - param_5 & 0xff),param_3 << (param_5 & 0xff));
    }
    return 0;
  case 0xc:
    return CONCAT44(-(int)param_4 - (uint)(param_3 != 0),-param_3);
  case 0xd:
    return CONCAT44(~(uint)param_4,~param_3);
  }
  puVar8[-1] = (uint)in_lr;
  puVar8[-2] = (uint)unaff_r7;
  puVar8[-3] = unaff_r6;
  puVar8[-4] = (uint)param_4;
  puVar8[-5] = uVar5;
  puVar8[-6] = (uint)puVar3;
  uVar5 = *puVar8;
  uVar6 = puVar8[1];
  uVar9 = uVar6 + (0xfffffffe < uVar5);
  bVar13 = 1 < uVar5 + 1;
  cVar11 = SBORROW4(uVar9,(uint)!bVar13);
  if (uVar9 != 0 || uVar9 < bVar13) {
    uVar9 = uVar5;
    uVar4 = uVar6;
    FUN_0ca9dcb8(uVar2,puVar3);
    if ((uVar4 != 0 || uVar9 != 0) && ((int)(uVar6 ^ uVar4) < 0)) {
      return CONCAT44(uVar6 + uVar4 + CARRY4(uVar5,uVar9),uVar5 + uVar9);
    }
    return CONCAT44(uVar4,uVar9);
  }
  cVar12 = (int)(uVar5 | uVar6) < 0;
  if ((uVar5 | uVar6) != 0) {
    return 0;
  }
  puVar10 = &UNK_0c1b4d47;
  FUN_0c1a6134(param_1,0x2cbbdacc);
  if (cVar12 != cVar11) {
    puVar8[-7] = (uint)puVar10;
    puVar8[-8] = unaff_r9;
    puVar8[-9] = unaff_r8;
    puVar8[-10] = (uint)(puVar8 + -6);
    puVar8[-0xb] = uVar6;
    puVar8[-0xc] = 0;
    uVar15 = FUN_0caa0910();
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = (undefined4)uVar15;
    iVar1 = FUN_0ca9d92c(uVar14,uVar7,0,0);
    if (iVar1 == 0) {
      uVar15 = FUN_0ca9d8f0(uVar14,uVar7,0,0);
      if ((int)uVar15 == 0) {
        return uVar15;
      }
      uVar15 = FUN_0ca9d92c(extraout_s2,extraout_s3,0,0);
    }
    else {
      uVar15 = FUN_0ca9d8f0(extraout_s2,extraout_s3,0,0);
    }
    if ((int)uVar15 == 0) {
      return uVar15;
    }
    uVar15 = FUN_0ca9d0a0(uVar14,uVar7,extraout_s2,extraout_s3);
    return uVar15;
  }
code_r0x0c1b4ce2:
  return CONCAT44(-(int)puVar3 - (uint)(param_3 != 0),-param_3);
}


