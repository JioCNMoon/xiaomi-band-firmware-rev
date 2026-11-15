//  @ 0xc4bb088  (thumb)

/* WARNING: Possible PIC construction at 0x0c4bb1ce: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4bb1d2) */

void FUN_0c4bb088(float *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  int *piVar7;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iVar8;
  int unaff_r8;
  int iVar9;
  float *pfVar10;
  undefined1 *puVar11;
  undefined4 in_lr;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  puVar11 = &stack0xffffffd0;
  iVar4 = param_3;
  piVar2 = (int *)FUN_0c4b78bc(param_3 << 2);
  fVar12 = (float)FUN_0c4b7138(param_1,param_3);
  iVar8 = 0;
  pfVar10 = param_1;
  for (iVar9 = 0; iVar9 != param_3; iVar9 = iVar9 + 1) {
    func_0x0c486028(*pfVar10);
    iVar4 = -0x66666666;
    iVar6 = func_0x0c4865f8();
    if (iVar6 != 0) {
      piVar2[iVar8] = (uint)*(ushort *)(param_2 + iVar9 * 2);
      iVar8 = iVar8 + 1;
    }
    pfVar10 = pfVar10 + 1;
  }
  iVar9 = iVar8;
  if (6 < iVar8) {
    iVar6 = 0;
    fVar12 = (float)(longlong)(int)fVar12;
    iVar9 = 0;
    do {
      fVar13 = *param_1;
      param_1 = param_1 + 1;
      if (fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) {
        iVar4 = piVar2[iVar6];
      }
      iVar6 = iVar6 + 1;
      if (fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) {
        piVar2[iVar9] = iVar4;
        iVar9 = iVar9 + 1;
      }
    } while (iVar8 != iVar6);
  }
  if (iVar9 - 3U < 0xb) {
    unaff_r7 = iVar9 + -1;
    unaff_r6 = (int *)FUN_0c4b78bc(unaff_r7 * 4);
    iVar4 = 0;
    piVar7 = piVar2;
    do {
      piVar1 = piVar7 + 1;
      iVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      unaff_r6[iVar4] = *piVar1 - iVar8;
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_r7);
    iVar4 = 0;
    piVar7 = unaff_r6;
    do {
      piVar1 = piVar7 + 1;
      iVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      iVar8 = *piVar1 - iVar8;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (3 < iVar8) goto LAB_0c4bb16e;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar9 + -2);
    iVar9 = iVar9 + 0x3fffffff;
    if (piVar2[iVar9] - *piVar2 < 1) {
LAB_0c4bb16e:
      iVar4 = 0;
LAB_0c4bb170:
      *param_4 = iVar4;
    }
    else {
      uVar14 = func_0x0c486028(((float)(longlong)unaff_r7 * 1500.0) /
                               (float)(longlong)(piVar2[iVar9] - *piVar2));
      func_0x0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      iVar4 = func_0x0c486638();
      if (200 < iVar4) {
        iVar4 = 200;
        goto LAB_0c4bb170;
      }
      if (iVar4 < 0x28) {
        iVar4 = 0x28;
        goto LAB_0c4bb170;
      }
      *param_4 = iVar4;
    }
    in_lr = 0xc4bb1d3;
    unaff_r4 = piVar2;
  }
  else {
    *param_4 = 0;
    param_4 = unaff_r5;
    iVar9 = unaff_r8;
    puVar11 = (undefined1 *)register0x00000054;
  }
  iVar4 = iRam200ec1f4;
  *(undefined4 *)(puVar11 + -4) = in_lr;
  *(int *)(puVar11 + -8) = iVar9;
  *(int *)(puVar11 + -0xc) = unaff_r7;
  *(int **)(puVar11 + -0x10) = unaff_r6;
  *(int **)(puVar11 + -0x14) = param_4;
  *(int **)(puVar11 + -0x18) = unaff_r4;
  if (iRam200ec1f4 == 0) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar2 < *(int **)(iRam200ec1f4 + 0x20)) {
    return;
  }
  if (*(int **)(iRam200ec1f4 + 0x24) <= piVar2) {
    return;
  }
  uVar5 = piVar2[-1];
  piVar7 = piVar2 + -2;
  if (-1 < (int)(uVar5 << 0x1e)) {
    return;
  }
  iVar8 = (int)piVar7 + (uVar5 >> 2);
  uVar3 = *(uint *)(iVar8 + 4);
  if (*(int *)(iRam200ec1f4 + 0x1c) == iVar8) {
    uVar5 = uVar5 + uVar3;
    piVar2[-1] = uVar5;
    if ((int)(uVar5 * -0x80000000) < 0) {
      piVar2[-1] = uVar5 & 0xfffffffc;
      *(int **)(iVar4 + 0x1c) = piVar7;
      return;
    }
    iVar8 = (int)piVar7 - piVar2[-2];
    iVar4 = FUN_0c4b77d2(iVar4,iVar8,0x400 < (*(uint *)(iVar8 + 4) >> 2) - 8);
    *(uint *)(iVar8 + 4) = *(int *)(iVar8 + 4) + piVar2[-1] & 0xfffffffc;
    *(int *)(iVar4 + 0x1c) = iVar8;
    return;
  }
  if ((uVar5 & 1) == 0) {
    if ((uVar3 & 2) == 0) goto LAB_0c4b7a1e;
  }
  else {
    if ((uVar3 & 2) != 0) {
      piVar2[-1] = uVar5 & 0xfffffffd;
      FUN_0c4b778c(iVar4,piVar7,0x400 < (uVar5 >> 2) - 8);
      *(uint *)((int)piVar7 + (uVar5 >> 2)) = (uint)piVar2[-1] >> 2;
      *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffffe;
      return;
    }
LAB_0c4b7a1e:
    iVar4 = FUN_0c4b77d2(iRam200ec1f4,iVar8,0x400 < (uVar3 >> 2) - 8);
    iVar9 = piVar2[-1];
    piVar2[-1] = iVar9 + (*(uint *)(iVar8 + 4) & 0xfffffffc);
    if (iVar9 * -0x80000000 < 0) goto LAB_0c4b7a6a;
  }
  piVar7 = (int *)((int)piVar7 - piVar2[-2]);
  iVar4 = FUN_0c4b77d2(iVar4,piVar7,0x400 < ((uint)piVar7[1] >> 2) - 8);
  piVar7[1] = piVar7[1] + (piVar2[-1] & 0xfffffffcU);
LAB_0c4b7a6a:
  uVar5 = piVar7[1];
  piVar7[1] = uVar5 & 0xfffffffd;
  FUN_0c4b778c(iVar4,piVar7,0x400 < (uVar5 >> 2) - 8);
  uVar3 = (uint)piVar7[1] >> 2;
  uVar5 = (uint)piVar7[1] >> 2;
  *(uint *)((int)piVar7 + uVar3) = uVar3;
  *(uint *)((int)piVar7 + uVar5 + 4) = *(uint *)((int)piVar7 + uVar5 + 4) & 0xfffffffe;
  return;
}


