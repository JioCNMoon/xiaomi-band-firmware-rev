// FUN_0c1acb30 @ 0xc1acb30  (thumb)

/* WARNING: Instruction at (ram,0x0c1b4ce4) overlaps instruction at (ram,0x0c1b4ce2)
    */

undefined8 * FUN_0c1acb30(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint unaff_r4;
  undefined8 *unaff_r5;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 **ppuVar11;
  undefined8 *puVar12;
  char cVar13;
  char cVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar17;
  undefined8 *puStack_30;
  undefined8 *puStack_2c;
  undefined1 *puStack_28;
  undefined8 *puStack_24;
  
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar9 = *(undefined8 **)(param_1 + 2);
  puVar2 = param_3;
  puVar1 = (undefined8 *)(**(code **)puVar9)(*(undefined4 *)((int)puVar9 + 4),0,param_3,param_2);
  if (puVar1 != (undefined8 *)0x0) {
LAB_0c1acb4e:
    *(int *)((int)puVar9 + 0xc) = *(int *)((int)puVar9 + 0xc) + (int)param_2;
    return puVar1;
  }
  puVar10 = *(undefined4 **)(param_1 + 2);
  puVar7 = (undefined8 *)((uint)*(byte *)(puVar10 + 0x10) << 0x1c);
  puVar1 = (undefined8 *)0x0;
  if (puVar7 == (undefined8 *)0x0) {
    FUN_0c1aad10(param_1,1);
    puVar2 = param_3;
    puVar7 = param_2;
    puVar1 = (undefined8 *)(*(code *)*puVar10)(puVar10[1],0,param_3);
    if (puVar1 != (undefined8 *)0x0) goto LAB_0c1acb4e;
  }
  puVar12 = (undefined8 *)0xc1acb91;
  uVar17 = FUN_0c1a6450(param_1,4);
  uVar3 = (undefined4)uVar17;
  puStack_24 = puVar12;
  puStack_28 = &stack0xffffffe0;
  puStack_2c = puVar1;
  puStack_30 = param_2;
  puVar8 = puVar7;
  switch((int)((ulonglong)uVar17 >> 0x20)) {
  case 0:
    return (undefined8 *)((int)puVar2 + unaff_r4);
  case 1:
    return (undefined8 *)((int)puVar2 - unaff_r4);
  case 2:
    return (undefined8 *)((int)puVar2 * unaff_r4);
  case 3:
    ppuVar11 = (undefined8 **)&stack0xffffffe0;
    puVar6 = puVar2;
    unaff_r5 = param_2;
    puVar7 = puVar1;
    break;
  default:
    return (undefined8 *)0x0;
  case 6:
    ppuVar11 = &puStack_30;
    uVar5 = (int)unaff_r5 + (uint)(0xfffffffe < unaff_r4);
    bVar15 = 1 < unaff_r4 + 1;
    cVar13 = SBORROW4(uVar5,(uint)!bVar15);
    if (uVar5 != 0 || uVar5 < bVar15) {
      puVar1 = unaff_r5;
      puVar2 = (undefined8 *)FUN_0ca9dcb8(puVar2,puVar7);
      if (((int)((uint)unaff_r5 ^ (uint)puVar7) < 0) &&
         (unaff_r4 != 0 || puVar1 != (undefined8 *)0x0)) {
        return (undefined8 *)((int)puVar2 + -1);
      }
      return puVar2;
    }
    puVar6 = (undefined8 *)(unaff_r4 | (uint)unaff_r5);
    cVar14 = (int)puVar6 < 0;
    if (puVar6 != (undefined8 *)0x0) goto code_r0x0c1b4ce2;
    puVar12 = (undefined8 *)&UNK_0c1b4cf3;
    uVar3 = FUN_0c1a6134(uVar3,0x2cbbdab0);
    if (cVar14 == cVar13) {
      uVar17 = FUN_0c1b2790();
      *puVar7 = uVar17;
      *(undefined1 *)(puVar7 + 1) = 3;
      return (undefined8 *)uVar17;
    }
    break;
  case 7:
    return (undefined8 *)((uint)puVar2 & unaff_r4);
  case 8:
    return (undefined8 *)((uint)puVar2 | unaff_r4);
  case 9:
    return (undefined8 *)((uint)puVar2 ^ unaff_r4);
  case 10:
    goto code_r0x0c1acc26;
  case 0xb:
    bVar15 = unaff_r4 != 0;
    unaff_r4 = -unaff_r4;
    unaff_r5 = (undefined8 *)(-(int)unaff_r5 - (uint)bVar15);
code_r0x0c1acc26:
    if ((int)unaff_r5 < 0) {
      if ((int)((int)unaff_r5 + (uint)(unaff_r4 >= 0xffffffc1)) < 0 ==
          (SBORROW4((int)unaff_r5,-1) != SBORROW4((int)unaff_r5 + 1,(uint)(unaff_r4 < 0xffffffc1))))
      {
        return (undefined8 *)
               ((uint)puVar2 >> (-unaff_r4 & 0xff) | (int)puVar7 << (unaff_r4 + 0x20 & 0xff) |
               (uint)puVar7 >> (-unaff_r4 - 0x20 & 0xff));
      }
    }
    else if ((int)unaff_r5 < (int)(uint)(unaff_r4 < 0x40)) {
      return (undefined8 *)((int)puVar2 << (unaff_r4 & 0xff));
    }
    return (undefined8 *)0x0;
  case 0xc:
    return (undefined8 *)-(int)puVar2;
  case 0xd:
    return (undefined8 *)~(uint)puVar2;
  }
  ppuVar11[-1] = puVar12;
  ppuVar11[-2] = (undefined8 *)ppuVar11;
  ppuVar11[-3] = puVar9;
  ppuVar11[-4] = puVar7;
  ppuVar11[-5] = unaff_r5;
  ppuVar11[-6] = puVar8;
  puVar1 = *ppuVar11;
  puVar9 = ppuVar11[1];
  uVar5 = (int)puVar9 + (uint)((undefined8 *)0xfffffffe < puVar1);
  bVar15 = 1 < (int)puVar1 + 1U;
  cVar13 = SBORROW4(uVar5,(uint)!bVar15);
  if (uVar5 != 0 || uVar5 < bVar15) {
    puVar2 = puVar1;
    puVar7 = puVar9;
    FUN_0ca9dcb8(puVar6,puVar8);
    if ((puVar7 != (undefined8 *)0x0 || puVar2 != (undefined8 *)0x0) &&
       ((int)((uint)puVar9 ^ (uint)puVar7) < 0)) {
      return (undefined8 *)((int)puVar1 + (int)puVar2);
    }
    return puVar2;
  }
  cVar14 = (int)((uint)puVar1 | (uint)puVar9) < 0;
  if (((uint)puVar1 | (uint)puVar9) != 0) {
    return (undefined8 *)0x0;
  }
  puVar1 = (undefined8 *)&UNK_0c1b4d47;
  FUN_0c1a6134(uVar3,0x2cbbdacc);
  if (cVar14 != cVar13) {
    ppuVar11[-7] = puVar1;
    ppuVar11[-8] = param_3;
    ppuVar11[-9] = param_1;
    ppuVar11[-10] = (undefined8 *)(ppuVar11 + -6);
    ppuVar11[-0xb] = puVar9;
    ppuVar11[-0xc] = (undefined8 *)0x0;
    uVar17 = FUN_0caa0910();
    uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar16 = (undefined4)uVar17;
    iVar4 = FUN_0ca9d92c(uVar16,uVar3,0,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca9d8f0(uVar16,uVar3,0,0);
      if (iVar4 == 0) {
        return (undefined8 *)0x0;
      }
      iVar4 = FUN_0ca9d92c(extraout_s2,extraout_s3,0,0);
    }
    else {
      iVar4 = FUN_0ca9d8f0(extraout_s2,extraout_s3,0,0);
    }
    if (iVar4 == 0) {
      return (undefined8 *)0x0;
    }
    puVar1 = (undefined8 *)FUN_0ca9d0a0(uVar16,uVar3,extraout_s2,extraout_s3);
    return puVar1;
  }
code_r0x0c1b4ce2:
  return (undefined8 *)-(int)puVar2;
}


