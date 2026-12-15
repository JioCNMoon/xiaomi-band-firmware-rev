// FUN_0cb4fe5c @ 0xcb4fe5c  (thumb)

undefined4 FUN_0cb4fe5c(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_a8 [2];
  undefined1 auStack_a6 [2];
  undefined1 auStack_a4 [2];
  undefined1 auStack_a2 [2];
  undefined1 auStack_a0 [2];
  undefined1 auStack_9e [2];
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined1 auStack_94 [8];
  short asStack_8c [4];
  undefined1 auStack_84 [4];
  short sStack_80;
  undefined4 uStack_7c;
  short sStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [40];
  
  uVar12 = *(uint *)(param_1 + 0x3a8);
  iVar14 = *(int *)(param_1 + 0x3ac);
  uVar4 = uVar12 - *(uint *)(param_1 + 0x3c0);
  iVar7 = (iVar14 - *(int *)(param_1 + 0x3c4)) - (uint)(uVar12 < *(uint *)(param_1 + 0x3c0));
  if (-iVar7 < (int)(uint)(0x7a02bdc0 < uVar4)) {
    iVar7 = 0;
    uVar4 = 0x7a02bdc0;
  }
  fVar5 = (float)FUN_0ca9dc3c(uVar4 << 4,iVar7 << 4 | uVar4 >> 0x1c);
  iVar7 = (int)(short)(int)(fVar5 / 1e+06);
  uVar4 = *(uint *)(param_1 + 0x3b0);
  iVar13 = *(int *)(param_1 + 0x3b4);
  if (iVar7 == 0) {
    iVar7 = -1;
  }
  uVar6 = uVar4 - *(uint *)(param_1 + 0x3c8);
  iVar8 = (iVar13 - *(int *)(param_1 + 0x3cc)) - (uint)(uVar4 < *(uint *)(param_1 + 0x3c8));
  if (-iVar8 < (int)(uint)(0x7a02bdc0 < uVar6)) {
    iVar8 = 0;
    uVar6 = 0x7a02bdc0;
  }
  *(short *)(param_1 + 0x380) = (short)iVar7;
  fVar5 = (float)FUN_0ca9dc3c(uVar6 << 4,iVar8 << 4 | uVar6 >> 0x1c);
  iVar8 = (int)(short)(int)(fVar5 / 1e+06);
  if (iVar8 == 0) {
    iVar8 = -1;
  }
  uVar15 = *(uint *)(param_1 + 0x3b8);
  iVar11 = *(int *)(param_1 + 0x3bc);
  uVar6 = uVar15 - *(uint *)(param_1 + 0x3d0);
  iVar9 = (iVar11 - *(int *)(param_1 + 0x3d4)) - (uint)(uVar15 < *(uint *)(param_1 + 0x3d0));
  if (-iVar9 < (int)(uint)(0x7a02bdc0 < uVar6)) {
    uVar6 = 0x7a02bdc0;
    iVar9 = 0;
  }
  *(short *)(param_1 + 0x388) = (short)iVar8;
  fVar5 = (float)FUN_0ca9dc3c(uVar6,iVar9);
  fVar5 = fVar5 / 1e+06;
  *(uint *)(param_1 + 0x3c0) = uVar12;
  *(int *)(param_1 + 0x3c4) = iVar14;
  *(uint *)(param_1 + 0x3c8) = uVar4;
  *(int *)(param_1 + 0x3cc) = iVar13;
  if (fVar5 == 0.0) {
    *(uint *)(param_1 + 0x3d0) = uVar15;
    *(int *)(param_1 + 0x3d4) = iVar11;
    *(undefined4 *)(param_1 + 900) = 0xbf800000;
    if (iVar7 != -1) {
      if (iVar7 + 1 < 0 != SCARRY4(iVar7,1)) {
        return 0xffffffff;
      }
      fVar5 = 0.0;
      goto LAB_0cb4ff98;
    }
    fVar5 = 0.0;
LAB_0cb50206:
    if (iVar8 == -1) {
      return 0xffffffff;
    }
  }
  else {
    *(float *)(param_1 + 900) = fVar5;
    *(uint *)(param_1 + 0x3d0) = uVar15;
    *(int *)(param_1 + 0x3d4) = iVar11;
    if (iVar7 == -1) {
      if (fVar5 == -1.0) goto LAB_0cb50206;
    }
    else if (iVar7 + 1 < 0 != SCARRY4(iVar7,1)) {
      return 0xffffffff;
    }
    if ((int)((uint)(fVar5 < -1.0) << 0x1f) < 0) {
      return 0xffffffff;
    }
  }
LAB_0cb4ff98:
  if (iVar8 + 1 < 0 == SCARRY4(iVar8,1)) {
    uStack_9c = 0;
    uStack_98 = 0;
    if (*(char *)(param_1 + 0x427) == '\x01') {
      uStack_7c = *(undefined4 *)(param_1 + 0xe0);
      sStack_78 = *(short *)(param_1 + 0xe4);
      if ((0 < iVar7) &&
         (bVar10 = *(char *)(param_1 + 0x426) + 1, *(byte *)(param_1 + 0x426) = bVar10,
         0x14 < bVar10)) {
        *(undefined1 *)(param_1 + 0x427) = 0;
      }
    }
    else {
      FUN_0cb53846(param_1 + 0x10c,param_1 + 0x100,param_1 + 0x58,0x341,&uStack_7c);
    }
    iVar7 = FUN_0cb550c4(*(undefined4 *)(param_1 + 900),*(undefined1 *)(param_1 + 0x94),param_1 + 8,
                         param_1 + 0x19,param_1 + 0x2a,*(undefined1 *)(param_1 + 0xd8),&uStack_7c,
                         param_1 + 0xe6,param_1 + 0xf4,(int)*(short *)(param_1 + 0x380),
                         (int)*(short *)(param_1 + 0x388),&uStack_9c,param_1 + 0x9e,param_1 + 0xb0,
                         param_1 + 0xc2,*(undefined4 *)(param_1 + 0xd4),param_1 + 0xda,auStack_a8,
                         auStack_a6,auStack_a4,auStack_a2,param_1 + 0xdc,auStack_a0,auStack_9e,
                         param_1 + 0xde,auStack_5c,param_1 + 0x354,param_1 + 0x364,param_1 + 0x370);
    if (iVar7 == 1) {
      FUN_0cb56768(*(undefined4 *)(param_1 + 0xd4),auStack_94,auStack_74,auStack_68,asStack_8c,
                   auStack_84);
      FUN_0cb50fbc((int)sStack_80,(int)asStack_8c[0],param_1);
      FUN_0cb4fb98((int)sStack_80,param_1);
      sVar1 = *(short *)(param_1 + 0xe8);
      sVar2 = *(short *)(param_1 + 0xe6);
      sVar3 = *(short *)(param_1 + 0xea);
      fVar17 = *(float *)(param_1 + 0x364);
      fVar16 = *(float *)(param_1 + 0x368);
      fVar18 = *(float *)(param_1 + 0x358);
      *(float *)(param_1 + 0x368) = fVar17;
      *(undefined4 *)(param_1 + 0x358) = *(undefined4 *)(param_1 + 0x35c);
      *(float *)(param_1 + 0x364) = -fVar16;
      *(short *)(param_1 + 0xde) = -*(short *)(param_1 + 0xde);
      *(float *)(param_1 + 0x360) = -*(float *)(param_1 + 0x360);
      *(float *)(param_1 + 0x370) = (float)(longlong)(int)sVar2 + fVar16;
      *(float *)(param_1 + 0x374) = (float)(longlong)(int)sVar1 - fVar17;
      *(float *)(param_1 + 0x378) = (float)(longlong)(int)sVar3 - *(float *)(param_1 + 0x36c);
      *(float *)(param_1 + 0x35c) = -fVar18;
      if ((int)((uint)*(byte *)(param_1 + 0x425) << 0x1e) < 0) {
        iVar7 = (int)*(short *)(param_1 + 0xda);
        uVar19 = FUN_0ca9d35c(fVar5);
        iVar14 = (int)*(short *)(param_1 + 0x388);
        iVar9 = (int)uStack_7c._2_2_;
        iVar13 = (int)*(short *)(param_1 + 0x380);
        iVar8 = (int)(short)uStack_7c;
        uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xfc));
        uVar21 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf8));
        uVar22 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf4));
        FUN_0ca4efa0(6,0x2cd1d284,iVar8,iVar9,(int)sStack_78,(int)sVar2,(int)sVar1,(int)sVar3,uVar22
                     ,uVar21,uVar20,iVar13,iVar14,uVar19,iVar7);
      }
      FUN_0cb50ca8(param_1 + 0xda,param_1 + 0xdc,param_1 + 0xde);
      FUN_0cb50bd0(param_1 + 0x354);
      uVar12 = *(uint *)(param_1 + 0x3a8);
      iVar14 = *(int *)(param_1 + 0x3ac);
      uVar4 = *(uint *)(param_1 + 0x3b0);
      iVar7 = *(int *)(param_1 + 0x3b4);
      if ((int)((iVar7 - iVar14) - (uint)(uVar4 < uVar12)) < 0 !=
          (SBORROW4(iVar7,iVar14) != SBORROW4(iVar7 - iVar14,(uint)(uVar4 < uVar12)))) {
        iVar7 = iVar14;
        uVar4 = uVar12;
      }
      uVar12 = *(uint *)(param_1 + 0x3b8);
      iVar14 = *(int *)(param_1 + 0x3bc);
      if ((int)((iVar7 - iVar14) - (uint)(uVar4 < uVar12)) < 0 !=
          (SBORROW4(iVar7,iVar14) != SBORROW4(iVar7 - iVar14,(uint)(uVar4 < uVar12)))) {
        iVar7 = iVar14;
        uVar4 = uVar12;
      }
      *(uint *)(param_1 + 0x3a0) = uVar4;
      *(int *)(param_1 + 0x3a4) = iVar7;
      return 0;
    }
  }
  return 0xffffffff;
}


