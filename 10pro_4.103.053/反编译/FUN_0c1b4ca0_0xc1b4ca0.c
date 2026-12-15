// FUN_0c1b4ca0 @ 0xc1b4ca0  (thumb)

/* WARNING: Instruction at (ram,0x0c1b4ce4) overlaps instruction at (ram,0x0c1b4ce2)
    */

uint FUN_0c1b4ca0(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_r4;
  uint unaff_r5;
  char cVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint **ppuVar11;
  uint *puStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  uVar4 = param_6 + (0xfffffffe < param_5);
  bVar8 = 1 < param_5 + 1;
  cVar6 = SBORROW4(uVar4,(uint)!bVar8);
  if (uVar4 != 0 || uVar4 < bVar8) {
    uVar4 = param_6;
    uVar1 = FUN_0ca9dcb8(param_3,param_4);
    if (((int)(param_6 ^ (uint)param_4) < 0) && (param_5 != 0 || uVar4 != 0)) {
      return uVar1 - 1;
    }
    return uVar1;
  }
  param_5 = param_5 | param_6;
  cVar7 = (int)param_5 < 0;
  if (param_5 == 0) {
    puVar5 = param_4;
    uVar2 = FUN_0c1a6134(param_1,0x2cbbdab0);
    if (cVar7 == cVar6) {
      uVar10 = FUN_0c1b2790();
      *(undefined8 *)param_4 = uVar10;
      *(undefined1 *)(param_4 + 2) = 3;
      return (uint)uVar10;
    }
    uStack_24 = param_6;
    ppuVar11 = &puStack_28;
    uVar4 = unaff_r5 + (0xfffffffe < unaff_r4);
    bVar8 = 1 < unaff_r4 + 1;
    cVar6 = SBORROW4(uVar4,(uint)!bVar8);
    puStack_28 = puVar5;
    puStack_20 = param_4;
    if (uVar4 != 0 || uVar4 < bVar8) {
      uVar4 = unaff_r4;
      uVar1 = unaff_r5;
      FUN_0ca9dcb8(param_5,puVar5);
      if ((uVar1 != 0 || uVar4 != 0) && ((int)(unaff_r5 ^ uVar1) < 0)) {
        return unaff_r4 + uVar4;
      }
      return uVar4;
    }
    uVar4 = unaff_r4 | unaff_r5;
    cVar7 = (int)uVar4 < 0;
    if (uVar4 != 0) {
      return 0;
    }
    FUN_0c1a6134(uVar2,0x2cbbdacc);
    if (cVar7 != cVar6) {
      uVar10 = FUN_0caa0910();
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar9 = (undefined4)uVar10;
      iVar3 = FUN_0ca9d92c(uVar9,uVar2,0,0,uVar4,unaff_r5,ppuVar11);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca9d8f0(uVar9,uVar2,0,0);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_0ca9d92c(extraout_s2,extraout_s3,0,0,uVar4,unaff_r5,ppuVar11);
      }
      else {
        iVar3 = FUN_0ca9d8f0(extraout_s2,extraout_s3,0,0);
      }
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = FUN_0ca9d0a0(uVar9,uVar2,extraout_s2,extraout_s3);
      return uVar4;
    }
  }
  return -param_3;
}


