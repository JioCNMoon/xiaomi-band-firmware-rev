// FUN_0c6e1160 @ 0xc6e1160  (thumb)

void FUN_0c6e1160(float *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 unaff_r8;
  int iVar10;
  float *pfVar11;
  undefined4 in_lr;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  iVar6 = param_3;
  piVar2 = (int *)FUN_0c6dd07c(param_3 << 2);
  fVar12 = (float)brainpool256r1(param_1,param_3);
  iVar9 = 0;
  pfVar11 = param_1;
  for (iVar10 = 0; iVar10 != param_3; iVar10 = iVar10 + 1) {
    FUN_0c67ddfc(*pfVar11);
    iVar6 = -0x66666666;
    iVar8 = FUN_0c67e3cc();
    if (iVar8 != 0) {
      piVar2[iVar9] = (uint)*(ushort *)(param_2 + iVar10 * 2);
      iVar9 = iVar9 + 1;
    }
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = iVar9;
  if (6 < iVar9) {
    iVar8 = 0;
    fVar12 = (float)(longlong)(int)fVar12;
    iVar10 = 0;
    do {
      fVar13 = *param_1;
      param_1 = param_1 + 1;
      if (fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) {
        iVar6 = piVar2[iVar8];
      }
      iVar8 = iVar8 + 1;
      if (fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) {
        piVar2[iVar10] = iVar6;
        iVar10 = iVar10 + 1;
      }
    } while (iVar9 != iVar8);
  }
  if (iVar10 - 3U < 0xb) {
    iVar9 = iVar10 + -1;
    piVar3 = (int *)FUN_0c6dd07c(iVar9 * 4);
    iVar6 = 0;
    piVar4 = piVar2;
    do {
      piVar1 = piVar4 + 1;
      iVar8 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar3[iVar6] = *piVar1 - iVar8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar9);
    iVar6 = 0;
    piVar4 = piVar3;
    do {
      piVar1 = piVar4 + 1;
      iVar8 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar8 = *piVar1 - iVar8;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (3 < iVar8) goto LAB_0c6e1246;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10 + -2);
    if (piVar2[iVar10 + 0x3fffffff] - *piVar2 < 1) {
LAB_0c6e1246:
      iVar6 = 0;
LAB_0c6e1248:
      *param_4 = iVar6;
    }
    else {
      uVar14 = FUN_0c67ddfc(((float)(longlong)iVar9 * 1500.0) /
                            (float)(longlong)(piVar2[iVar10 + 0x3fffffff] - *piVar2));
      fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      iVar6 = FUN_0c67e40c();
      if (200 < iVar6) {
        iVar6 = 200;
        goto LAB_0c6e1248;
      }
      if (iVar6 < 0x28) {
        iVar6 = 0x28;
        goto LAB_0c6e1248;
      }
      *param_4 = iVar6;
    }
    FUN_0c6dd12c(piVar2);
  }
  else {
    *param_4 = 0;
    piVar3 = piVar2;
  }
  iVar6 = iRam201356ec;
  if (iRam201356ec == 0) {
    return;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (piVar3 < *(int **)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(int **)(iRam201356ec + 0x24) <= piVar3) {
    return;
  }
  uVar7 = piVar3[-1];
  piVar2 = piVar3 + -2;
  if (-1 < (int)(uVar7 << 0x1e)) {
    return;
  }
  iVar9 = (int)piVar2 + (uVar7 >> 2);
  uVar5 = *(uint *)(iVar9 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar9) {
    uVar7 = uVar7 + uVar5;
    piVar3[-1] = uVar7;
    if ((int)(uVar7 * -0x80000000) < 0) {
      piVar3[-1] = uVar7 & 0xfffffffc;
      *(int **)(iVar6 + 0x1c) = piVar2;
      return;
    }
    iVar9 = (int)piVar2 - piVar3[-2];
    iVar6 = FUN_0c6dcf92(iVar6,iVar9,0x400 < (*(uint *)(iVar9 + 4) >> 2) - 8,uVar7,unaff_r4,unaff_r5
                         ,unaff_r6,unaff_r7,unaff_r8,in_lr);
    *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + piVar3[-1] & 0xfffffffc;
    *(int *)(iVar6 + 0x1c) = iVar9;
    return;
  }
  if ((uVar7 & 1) == 0) {
    if ((uVar5 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar5 & 2) != 0) {
      piVar3[-1] = uVar7 & 0xfffffffd;
      FUN_0c6dcf4c(iVar6,piVar2,0x400 < (uVar7 >> 2) - 8);
      *(uint *)((int)piVar2 + (uVar7 >> 2)) = (uint)piVar3[-1] >> 2;
      *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar6 = FUN_0c6dcf92(iRam201356ec,iVar9,0x400 < (uVar5 >> 2) - 8,uVar7,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,in_lr);
    iVar10 = piVar3[-1];
    piVar3[-1] = iVar10 + (*(uint *)(iVar9 + 4) & 0xfffffffc);
    uVar7 = iVar10 * -0x80000000;
    if ((int)uVar7 < 0) goto LAB_0c6dd22a;
  }
  piVar2 = (int *)((int)piVar2 - piVar3[-2]);
  iVar6 = FUN_0c6dcf92(iVar6,piVar2,0x400 < ((uint)piVar2[1] >> 2) - 8,uVar7,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7,unaff_r8,in_lr);
  piVar2[1] = piVar2[1] + (piVar3[-1] & 0xfffffffcU);
LAB_0c6dd22a:
  uVar7 = piVar2[1];
  piVar2[1] = uVar7 & 0xfffffffd;
  FUN_0c6dcf4c(iVar6,piVar2,0x400 < (uVar7 >> 2) - 8);
  uVar5 = (uint)piVar2[1] >> 2;
  uVar7 = (uint)piVar2[1] >> 2;
  *(uint *)((int)piVar2 + uVar5) = uVar5;
  *(uint *)((int)piVar2 + uVar7 + 4) = *(uint *)((int)piVar2 + uVar7 + 4) & 0xfffffffe;
  return;
}


