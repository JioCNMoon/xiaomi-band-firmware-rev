// FUN_0c60f948 @ 0xc60f948  (thumb)

/* WARNING: Instruction at (ram,0x0c6cfbc8) overlaps instruction at (ram,0x0c6cfbc6)
    */

void FUN_0c60f948(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,byte *param_10)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint unaff_r8;
  float *pfVar16;
  float *in_lr;
  byte bVar17;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar18;
  float fVar19;
  float in_s15;
  float fVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong unaff_d10;
  
  puVar15 = &stack0xffffffe8;
  pfVar9 = (float *)(uint)*param_10;
  switch(pfVar9) {
  case (float *)0x9:
    *(uint *)(param_10 + 8) = (uint)param_10[8];
    *param_10 = 8;
    uVar6 = FUN_0c60e2fc(param_9,param_10,0);
    goto LAB_0c60f9a4;
  case (float *)0xa:
    uVar6 = FUN_0c60d9bc(param_9,*(int *)(param_10 + 8) << 0x10 | 9);
    *(undefined4 *)(param_10 + 8) = uVar6;
    *param_10 = 0x11;
    uVar6 = FUN_0c60e2fc(param_9,param_10,0);
    goto LAB_0c60f9a4;
  case (float *)0xb:
    uVar14 = **(uint **)((int)param_9[2] + 0x44);
    pfVar13 = (float *)(*(int *)(param_10 + 8) * 0x18);
    pfVar8 = (float *)(uVar14 + *(int *)(param_10 + 8) * 0x18);
    bVar5 = *(byte *)(pfVar8 + 2) & 0x3f;
    pfVar16 = (float *)&UNK_0c60fad4;
    pfVar11 = pfVar9;
    switch(bVar5) {
    case 0:
FUN_0c6cfbe2:
      in_s15 = param_8 + in_s14 * param_4 + in_s15;
      if (unaff_r8 != 0) goto FUN_0c6cfbba;
      do {
        *pfVar13 = in_s13 + param_1 * (in_s8 + in_s14 * param_5 + in_s15);
        if (pfVar9 == pfVar16) {
          return;
        }
        while( true ) {
          pfVar13 = pfVar13 + 1;
          puVar15 = (undefined1 *)(uint)*param_10;
          bVar5 = param_10[1];
          uVar14 = (uint)param_10[2];
          pfVar11 = pfVar9;
FUN_0c6cfbdc:
          in_lr = pfVar8;
          unaff_r8 = (uint)param_10[3];
          pfVar12 = param_9;
code_r0x0c6cfb5a:
          param_9 = pfVar12 + 1;
          pfVar8 = in_lr + 1;
          in_s12 = in_lr[0x100];
          param_1 = *pfVar11;
          pfVar9 = pfVar11 + 1;
          in_s13 = pfVar11[0x100];
          in_s14 = (*pfVar12 * (float)((ulonglong)unaff_d9 >> 0x20) +
                    pfVar12[0x100] * (float)unaff_d9 + *in_lr * (float)((ulonglong)unaff_d8 >> 0x20)
                   + in_s12 * (float)unaff_d10) / (float)unaff_d8;
          fVar18 = in_s14;
          if (puVar15 != (undefined1 *)0x0) {
            fVar18 = *pfVar12;
          }
          fVar19 = in_s14;
          if (bVar5 != 0) {
            fVar19 = pfVar12[0x100];
          }
          in_s15 = param_7 + fVar19 * param_3 +
                   param_6 + fVar18 * param_2 + (float)(unaff_d10 >> 0x20);
          if (uVar14 == 0) goto FUN_0c6cfbe2;
          in_s10 = param_8 + *in_lr * param_4;
FUN_0c6cfbb0:
          in_s15 = in_s10 + in_s15;
          if (unaff_r8 == 0) break;
FUN_0c6cfbba:
          in_s15 = in_s13 + param_1 * (in_s8 + in_s12 * param_5 + in_s15);
FUN_0c6cfbce:
          *pfVar13 = in_s15;
          if (pfVar9 == pfVar16) {
            return;
          }
        }
      } while( true );
    case 1:
      goto FUN_0c6cfbdc;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
      while (pfVar8 != pfVar9) {
        fVar18 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        bVar1 = fVar18 < in_s13 == (NAN(fVar18) || NAN(in_s13));
        in_s13 = (float)((uint)(fVar18 != in_s13 && bVar1) * (int)fVar18 +
                        (uint)(fVar18 == in_s13 || !bVar1) * (int)in_s13);
        if ((int)((uint)(fVar18 < param_8) << 0x1f) < 0) {
          param_8 = fVar18;
        }
      }
      fVar18 = *pfVar8;
      pfVar9 = (float *)(uVar14 + 0xc04);
      fVar19 = fVar18;
      do {
        fVar20 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        bVar1 = fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19));
        fVar19 = (float)((uint)(fVar20 != fVar19 && bVar1) * (int)fVar20 +
                        (uint)(fVar20 == fVar19 || !bVar1) * (int)fVar19);
        if ((int)((uint)(fVar20 < fVar18) << 0x1f) < 0) {
          fVar18 = fVar20;
        }
      } while (pfVar9 != (float *)(uVar14 + 0x1000));
      param_2 = param_3 / ((in_s11 - param_6) + 1e-09);
      param_3 = param_4 / ((in_s12 - param_7) + 1e-09);
      param_4 = param_5 / ((in_s13 - param_8) + 1e-09);
      param_5 = in_s9 / ((fVar19 - fVar18) + 1e-09);
      puVar15 = (undefined1 *)(uint)*param_10;
      param_6 = -(param_2 * param_6);
      param_7 = -(param_3 * param_7);
      param_8 = -(param_4 * param_8);
      in_s8 = -(param_5 * fVar18);
      bVar17 = puVar15 != (undefined1 *)0x0;
      if ((bool)bVar17) {
        bVar5 = param_10[1];
        iVar7 = iRam2cd7d9cc;
      }
      else {
        bVar5 = param_10[1];
        iVar7 = 0;
      }
      if (bVar5 == 0) {
        bVar2 = param_10[2];
        iVar4 = 0;
      }
      else {
        bVar2 = param_10[2];
        bVar17 = bVar17 + 1;
        iVar4 = iRam2cd7d9d0;
      }
      uVar14 = (uint)bVar2;
      if (uVar14 == 0) {
        bVar2 = param_10[3];
        iVar3 = 0;
      }
      else {
        bVar2 = param_10[3];
        bVar17 = bVar17 + 1;
        iVar3 = iRam2cd7d9d4;
      }
      unaff_r8 = (uint)bVar2;
      if (unaff_r8 == 0) {
        if (bVar17 == 0) {
          bVar17 = 0;
          pfVar9 = (float *)&UNK_0c60fad4;
          do {
            fVar18 = *param_9;
            fVar19 = in_lr[0x100];
            if (puVar15 == (undefined1 *)0x0) {
              fVar18 = 0.0;
            }
            fVar18 = param_6 + param_2 * fVar18 + 0.0;
            if (bVar5 == 0) {
              fVar18 = param_7 + param_3 * 0.0 + fVar18;
              if (uVar14 != 0) goto code_r0x0c6cfc44;
code_r0x0c6cface:
              fVar18 = param_8 + param_4 * 0.0 + fVar18;
            }
            else {
              fVar18 = param_7 + param_3 * param_9[0x100] + fVar18;
              if (uVar14 == 0) goto code_r0x0c6cface;
code_r0x0c6cfc44:
              fVar18 = param_8 + param_4 * *in_lr + fVar18;
            }
            if (bVar17 == 0) {
              fVar19 = 0.0;
            }
            *pfVar13 = pfVar9[0x100] + (in_s8 + param_5 * fVar19 + fVar18) * *pfVar9;
            pfVar13 = pfVar13 + 1;
            if (pfVar9 + 1 == (float *)&LAB_0c60fed4) {
              return;
            }
            puVar15 = (undefined1 *)(uint)*param_10;
            bVar5 = param_10[1];
            uVar14 = (uint)param_10[2];
            bVar17 = param_10[3];
            in_lr = in_lr + 1;
            pfVar9 = pfVar9 + 1;
            param_9 = param_9 + 1;
          } while( true );
        }
        unaff_d9 = CONCAT44((float)(longlong)iVar7,(float)(longlong)iVar4);
        fVar18 = 0.0;
      }
      else {
        unaff_d9 = CONCAT44((float)(longlong)iVar7,(float)(longlong)iVar4);
        fVar18 = (float)(longlong)iRam2cd7d9d8;
        bVar17 = bVar17 + 1;
      }
      unaff_d8 = CONCAT44((float)(longlong)iVar3,(float)bVar17);
      unaff_d10 = (ulonglong)(uint)fVar18;
      pfVar11 = (float *)&UNK_0c60fad4;
      pfVar16 = (float *)&LAB_0c60fed4;
      pfVar12 = param_9;
      goto code_r0x0c6cfb5a;
    case 3:
      goto FUN_0c6cfbce;
    case 4:
    case 0x14:
      goto FUN_0c6cfbb0;
    case 0x11:
      pfVar13 = (float *)(uint)param_10[9];
    case 0x13:
      goto FUN_0c6cfbba;
    }
    goto LAB_0c60f9c6;
  case (float *)0xc:
    uVar14 = (uint)param_10[10];
    iVar7 = (int)*(short *)(param_10 + 8);
    if (iVar7 < (int)uVar14) {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)uVar14) {
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(param_9);
      if (iVar4 <= iVar7) {
code_r0x0c60fb4e:
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
    }
    else {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= iVar7) {
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
      iVar7 = FUN_0c61c914(param_9);
      if (iVar7 <= (int)uVar14) goto code_r0x0c60fb4e;
    }
    uVar6 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xc);
    *(undefined4 *)(param_10 + 8) = uVar6;
    *param_10 = 0x11;
    break;
  case (float *)0xd:
    uVar6 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xb);
    *(undefined4 *)(param_10 + 8) = uVar6;
    *param_10 = 0x11;
    break;
  case (float *)0xe:
    bVar5 = param_10[10];
    iVar7 = FUN_0c61c914();
    if (iVar7 <= (int)(uint)bVar5) {
      *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
    }
    uVar6 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xd);
    *(undefined4 *)(param_10 + 8) = uVar6;
    *param_10 = 0x11;
    break;
  case (float *)0xf:
    bVar5 = param_10[10];
    iVar7 = FUN_0c61c914();
    if (iVar7 <= (int)(uint)bVar5) {
      *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
    }
    uVar6 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xe);
    *(undefined4 *)(param_10 + 8) = uVar6;
    *param_10 = 0x11;
    uVar6 = FUN_0c60e2fc(param_9,param_10,0);
    goto LAB_0c60f9a4;
  default:
    if (pfVar9 == (float *)0x10) {
      puVar10 = (uint *)(*(int *)((int)*param_9 + 0x34) + *(int *)(param_10 + 8) * 4);
      if ((0 < *(int *)(param_10 + 8)) &&
         ((int)((uint)*(byte *)((puVar10[-1] & 0x7f) + 0x2cd476e8) << 0x1b) < 0)) {
        puVar10 = puVar10 + -1;
      }
      *puVar10 = *puVar10 ^ 0x8000;
      uVar6 = *(undefined4 *)(param_10 + 8);
      goto LAB_0c60f9a4;
    }
LAB_0c60f9c6:
    if ((pfVar9 < (float *)0x11) && ((pfVar9 == (float *)0x2 || (pfVar9 + -1 < (float *)0x4)))) {
      uVar6 = 0xffffffff;
      goto LAB_0c60f9a4;
    }
    break;
  case (float *)0x12:
  case (float *)0x13:
    iVar7 = *(int *)(param_10 + 8);
    if (pfVar9 == (float *)0x12) {
      *param_10 = 8;
      *(uint *)(param_10 + 8) =
           (uint)(*(int *)(*(int *)((int)*param_9 + 0x34) + iVar7 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)((int)*param_9 + 0x34) + iVar7 * 4) =
           *(uint *)(*(int *)((int)*param_9 + 0x34) + iVar7 * 4) & 0xffffff | 0x2000000;
      *param_10 = 0x11;
    }
  }
  uVar6 = FUN_0c60e2fc(param_9,param_10,0);
LAB_0c60f9a4:
  FUN_0c60d74c(param_9,param_10 + 0x14,uVar6);
  uVar6 = *(undefined4 *)(param_10 + 0x10);
  param_9[5] = param_9[4];
  FUN_0c60d2d0(param_9,uVar6,param_9[4]);
  param_10[0x10] = 0xff;
  param_10[0x11] = 0xff;
  param_10[0x12] = 0xff;
  param_10[0x13] = 0xff;
  return;
}


