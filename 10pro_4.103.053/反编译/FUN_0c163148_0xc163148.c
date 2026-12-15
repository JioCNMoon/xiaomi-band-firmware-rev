// FUN_0c163148 @ 0xc163148  (thumb)

void FUN_0c163148(int param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  float *pfVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  float *unaff_r6;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  float *unaff_r9;
  undefined4 uVar18;
  undefined4 *puVar19;
  float fStack_48;
  float *pfStack_44;
  float fStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  float fStack_34;
  
  if (*(byte *)(param_1 + 0x11) < 4) {
    pfVar9 = *(float **)(param_1 + 0x2c);
    unaff_r9 = (float *)((int)pfVar9 + *(int *)(param_1 + 0x28));
    uVar10 = (uint)*(byte *)(*(byte *)(param_1 + 0x11) + 0x2cd81bd4);
joined_r0x0c16316c:
    if (unaff_r9 <= pfVar9) {
      return;
    }
code_r0x0c163170:
    uVar5 = (uint)*(byte *)pfVar9;
    switch(uVar5) {
    case 0:
    case 1:
      goto code_r0x0c163292;
    case 2:
    case 3:
    case 4:
    case 5:
      goto code_r0x0c1631ea;
    case 6:
    case 7:
      iVar8 = 4;
      break;
    case 8:
    case 9:
      iVar8 = 6;
      break;
    default:
      param_4 = (undefined4 *)0x2cd81c14;
      FUN_0c175ce8(3,0x2cbdca70,0x29f,0x2cd81c14,0x2cbdcbf4,0x2cbbcec4,uVar5);
      FUN_0c173b98();
      goto LAB_0c16345e;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      iVar8 = 5;
    }
    pfVar9 = (float *)((int)pfVar9 + uVar10);
    unaff_r6 = (float *)(uint)*(byte *)(param_1 + 0x11);
    if (unaff_r6 != (float *)0x0) goto code_r0x0c1631be;
    goto code_r0x0c1631f8;
  }
LAB_0c16345e:
  uVar18 = 0xc163463;
  FUN_0c1612d8();
  iVar15 = *(int *)((int)*unaff_r6 + 0xc);
  uVar7 = *param_4;
  uVar11 = param_4[2];
  uVar13 = param_4[3];
  uVar16 = param_4[4];
  puVar19 = param_4 + 5;
  iVar8 = *(int *)((int)param_4 + (0x28 - iVar15));
  uVar12 = *(uint *)(extraout_r1_00 + 0x28);
  uVar10 = *(uint *)((int)param_4 + (0x7c - iVar15));
  uVar5 = iVar8 + 0x58 + uVar12;
  uVar14 = *(undefined4 *)(extraout_r1_00 + 0x2c);
  if (uVar10 < uVar5) {
    uVar6 = uVar12;
    if (uVar12 < 0x80) {
      uVar6 = 0x80;
    }
    do {
      uVar3 = uVar10;
      if ((uVar10 == 0) && (uVar10 = uVar6, uVar3 = uVar6, uVar5 <= uVar6)) break;
      uVar10 = uVar3 * 3 >> 1;
    } while (uVar3 * 3 >> 1 < uVar5);
    *(uint *)((int)param_4 + (0x7c - iVar15)) = uVar10;
    iVar4 = FUN_0c17a2c4();
    iVar8 = *(int *)((int)param_4 + (0x2c - iVar15));
    iVar17 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (iVar8 != 0) {
      FUN_0c17a1e8(iVar17,iVar8,*(undefined4 *)((int)param_4 + (0x28 - iVar15)));
    }
    if (*(int *)((int)param_4 + (0x78 - iVar15)) != 0) {
      FUN_0c17a334();
    }
    iVar8 = *(int *)((int)param_4 + (0x28 - iVar15));
    *(int *)((int)param_4 + (0x2c - iVar15)) = iVar17;
    *(int *)((int)param_4 + (0x78 - iVar15)) = iVar4;
  }
  else {
    iVar17 = *(int *)((int)param_4 + (0x2c - iVar15));
  }
  FUN_0c17a1e8(iVar17 + iVar8,uVar14,uVar12,iVar8,puVar19,uVar7,uVar11,uVar13,uVar16,param_1,
               unaff_r9,uVar18);
  *(uint *)((int)param_4 + (0x28 - iVar15)) = *(int *)((int)param_4 + (0x28 - iVar15)) + uVar12;
  return;
code_r0x0c1631ea:
  iVar8 = 2;
  unaff_r6 = (float *)(uint)*(byte *)(param_1 + 0x11);
  pfVar9 = (float *)((int)pfVar9 + uVar10);
  if (unaff_r6 == (float *)0x0) goto code_r0x0c1631f8;
code_r0x0c1631be:
  if (unaff_r6 == (float *)0x1) {
    fStack_48 = (float)(longlong)(int)*(short *)pfVar9;
    unaff_r6 = (float *)((int)pfVar9 + uVar10);
    pfStack_44 = (float *)(float)(longlong)(int)*(short *)((int)pfVar9 + uVar10);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar10);
      unaff_r6 = pfVar9 + uVar10;
      pfStack_3c = (float *)(float)(longlong)(int)*(short *)((int)pfVar9 + uVar10 * 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)*(short *)(pfVar9 + uVar10), iVar8 == 6)) {
        fStack_34 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar10);
      }
    }
    goto code_r0x0c16326a;
  }
  if (unaff_r6 == (float *)0x2) {
    fStack_48 = (float)(longlong)(int)*pfVar9;
    unaff_r6 = *(float **)((int)pfVar9 + uVar10);
    pfStack_44 = (float *)(float)(longlong)(int)unaff_r6;
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)*(int *)((int)pfVar9 + uVar10 * 2);
      pbVar2 = (byte *)((int)pfVar9 + uVar10 * 3);
      pfStack_3c = (float *)(float)(longlong)*(int *)pbVar2;
      unaff_r6 = pfVar9 + uVar10;
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)*(int *)(pbVar2 + uVar10), iVar8 == 6)) {
        fStack_34 = (float)(longlong)*(int *)((int)unaff_r6 + uVar10);
      }
    }
    goto code_r0x0c16326a;
  }
  if (unaff_r6 == (float *)0x3) {
    fStack_48 = *pfVar9;
    pfStack_44 = *(float **)((int)pfVar9 + uVar10);
    pfVar1 = (float *)((byte *)((int)pfVar9 + uVar10) + uVar10);
    unaff_r6 = pfStack_44;
    if (iVar8 != 2) {
      fStack_40 = *pfVar1;
      pbVar2 = (byte *)((int)pfVar1 + uVar10);
      pfStack_3c = *(float **)pbVar2;
      pbVar2 = pbVar2 + uVar10;
      unaff_r6 = pfStack_3c;
      if (iVar8 != 4) {
        unaff_r6 = *(float **)pbVar2;
        pfStack_38 = unaff_r6;
        if (iVar8 == 6) {
          fStack_34 = *(float *)(pbVar2 + uVar10);
        }
      }
    }
    goto code_r0x0c16326a;
  }
  uVar10 = 0x2cbbcec4;
  pfVar9 = (float *)0x2cbdcab4;
  FUN_0c175ce8(3,0x2cbdca70,0x2de,0x2cd81bd8,0x2cbdcab4,0x2cbbcec4,unaff_r6);
  FUN_0c173b98();
  uVar5 = extraout_r1;
  goto code_r0x0c1631ea;
code_r0x0c1631f8:
  fStack_48 = (float)(longlong)(int)(char)*(byte *)pfVar9;
  if (uVar10 == 1) {
    pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 1);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 2);
      pfStack_3c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar9 + 1), iVar8 == 6)) {
        fStack_34 = (float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 5);
      }
    }
  }
  else {
    pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + uVar10);
    unaff_r6 = (float *)((int)pfVar9 + uVar10);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)(char)*(byte *)((int)((int)pfVar9 + uVar10) + uVar10);
      unaff_r6 = pfVar9 + uVar10;
      pfStack_3c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + uVar10 * 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar9 + uVar10), iVar8 == 6))
      {
        fStack_34 = (float)(longlong)(int)(char)*(byte *)((int)unaff_r6 + uVar10);
      }
    }
  }
code_r0x0c16326a:
  pfVar9 = (float *)(uVar10 * iVar8 + (int)pfVar9);
  (*param_2)(param_3,uVar5,&fStack_48);
  goto joined_r0x0c16316c;
code_r0x0c163292:
  pfVar9 = (float *)((int)pfVar9 + uVar10);
  (*param_2)(param_3,uVar5,&fStack_48,0);
  if (unaff_r9 <= pfVar9) {
    return;
  }
  goto code_r0x0c163170;
}


