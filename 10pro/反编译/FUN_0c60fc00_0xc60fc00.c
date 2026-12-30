// FUN_0c60fc00 @ 0xc60fc00  (thumb)

/* WARNING: Instruction at (ram,0x0c6cfe5c) overlaps instruction at (ram,0x0c6cfe5a)
    */

void FUN_0c60fc00(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,byte *param_10)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *unaff_r6;
  float *pfVar10;
  uint uVar11;
  float *in_lr;
  float in_s8;
  float fVar12;
  float in_s10;
  float fVar13;
  float in_s11;
  float fVar14;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar15;
  float in_s15;
  
  pfVar7 = (float *)(uint)*param_10;
  switch(pfVar7) {
  case (float *)0x9:
    *(uint *)(param_10 + 8) = (uint)param_10[8];
    *param_10 = 8;
    uVar4 = FUN_0c60e2fc(param_9,param_10,1);
    goto LAB_0c60fc34;
  case (float *)0xa:
    uVar4 = FUN_0c60d9bc(param_9,*(int *)(param_10 + 8) << 0x10 | 9);
    *(undefined4 *)(param_10 + 8) = uVar4;
    *param_10 = 0x11;
    uVar4 = FUN_0c60e2fc(param_9,param_10,1);
    goto LAB_0c60fc34;
  case (float *)0xb:
    uVar11 = **(uint **)((int)param_9[2] + 0x44);
    pfVar10 = (float *)(*(int *)(param_10 + 8) * 0x18);
    pfVar6 = (float *)(uVar11 + *(int *)(param_10 + 8) * 0x18);
    pfVar3 = (float *)(*(byte *)(pfVar6 + 2) & 0x3f);
    switch(pfVar3) {
    case (float *)0x0:
      goto FUN_0c6cfe62;
    case (float *)0x1:
      *pfVar3 = 0.0;
      fVar12 = *(float *)(uVar11 + 0x10) * *pfVar6 + 0.0;
      *pfVar3 = fVar12;
      fVar12 = fVar12 + *(float *)(uVar11 + 0x18) * pfVar6[1];
      pfVar3[1] = 0.0;
      *pfVar3 = fVar12;
      fVar13 = *(float *)(uVar11 + 0x14) * *pfVar6 + 0.0;
      pfVar3[1] = fVar13;
      fVar13 = fVar13 + *(float *)(uVar11 + 0x1c) * pfVar6[1];
      pfVar3[1] = fVar13;
      fVar12 = *(float *)(uVar11 + 0x40) * *pfVar7 + 0.0 + *(float *)(uVar11 + 0x48) * pfVar7[1] +
               fVar12;
      fVar13 = *pfVar7 * *(float *)(uVar11 + 0x44) + 0.0 + pfVar7[1] * *(float *)(uVar11 + 0x4c) +
               fVar13;
      *pfVar3 = fVar12;
      pfVar3[1] = fVar13;
      *pfVar3 = *(float *)(uVar11 + 0x68) + fVar12;
      pfVar3[1] = *(float *)(uVar11 + 0x6c) + fVar13;
      iVar5 = 0;
      do {
        fVar12 = (float)bes_nand_markbad(-*pfVar3);
        iVar5 = iVar5 + 1;
        *pfVar3 = 1.0 / (fVar12 + 1.0);
        pfVar3 = pfVar3 + 1;
      } while (iVar5 != 2);
      return;
    case (float *)0x2:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
    case (float *)0x8:
    case (float *)0x9:
    case (float *)0xa:
    case (float *)0xb:
    case (float *)0xc:
    case (float *)0xd:
    case (float *)0xe:
    case (float *)0xf:
    case (float *)0x10:
    case (float *)0x12:
      uVar11 = uVar11 >> 0x1c;
code_r0x0c6cfc58:
      if (uVar11 == 0) goto code_r0x0c6cfae6;
      do {
        fVar12 = in_s12 + param_5 * in_s10;
        pfVar3 = pfVar6;
        pfVar8 = pfVar7;
        pfVar9 = param_9;
        while( true ) {
          *pfVar10 = in_s14 + (fVar12 + in_s15) * in_s11;
          pfVar10 = pfVar10 + 1;
          if (pfVar8 == (float *)&UNK_0c60fcf8) {
            return;
          }
          uVar11 = (uint)param_10[3];
          in_s11 = *pfVar8;
          pfVar7 = pfVar8 + 1;
          param_9 = pfVar9 + 1;
          pfVar6 = pfVar3 + 1;
          in_s14 = pfVar8[0x100];
          in_s10 = pfVar3[0x100];
          if (*param_10 == 0) {
            fVar12 = param_2 * in_s13;
          }
          else {
            fVar12 = param_2 * *pfVar9;
          }
          if (param_10[1] == 0) {
            fVar13 = param_3 * in_s13;
          }
          else {
            fVar13 = param_3 * pfVar9[0x100];
          }
          fVar12 = param_7 + fVar13 + param_6 + fVar12 + in_s13;
          in_s12 = in_s8;
          if (param_10[2] != 0) {
            in_s15 = param_8 + param_4 * *pfVar3 + fVar12;
            goto code_r0x0c6cfc58;
          }
          in_s15 = param_8 + param_4 * in_s13 + fVar12;
          if (uVar11 != 0) break;
code_r0x0c6cfae6:
          fVar12 = in_s12 + param_5 * in_s13;
          pfVar3 = pfVar6;
          pfVar8 = pfVar7;
          pfVar9 = param_9;
        }
      } while( true );
    case (float *)0x3:
      goto FUN_0c6cfe62;
    case (float *)0x4:
    case (float *)0x14:
      in_lr[1] = in_s15;
      *in_lr = in_s13;
      break;
    case (float *)0x11:
      break;
    case (float *)0x13:
      break;
    default:
      goto LAB_0c60fc56;
    }
    in_s14 = in_s15 + *pfVar6 * 1.8256714e-31;
    in_lr[1] = in_s14;
FUN_0c6cfe62:
    fVar15 = in_s14 + pfVar6[1] * 1.8256714e-31;
    in_lr[1] = fVar15;
    *in_lr = in_s13 + -1.7365086e+29;
    fVar15 = fVar15 + 4127.728;
    in_lr[1] = fVar15;
    fVar13 = *pfVar7;
    fVar14 = pfVar7[1];
    fVar12 = unaff_r6[1];
    *in_lr = in_s13 + -1.7365086e+29 +
             *unaff_r6 * (in_s15 + fVar13 * 1.8257295e-31 + fVar14 * 3176.002 + -2.431545e+34);
    in_lr[1] = fVar15 + fVar12 * (in_s15 + fVar13 * -1.1713763e+35 + fVar14 * -1.7438224e+29 +
                                 0.001971257);
    iVar5 = 0;
    do {
      fVar12 = (float)_fusion_lyra_service_online(*in_lr);
      iVar5 = iVar5 + 1;
      *in_lr = fVar12;
      in_lr = in_lr + 1;
    } while (iVar5 != 2);
    return;
  case (float *)0xc:
    uVar11 = (uint)param_10[10];
    iVar5 = (int)*(short *)(param_10 + 8);
    if (iVar5 < (int)uVar11) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)uVar11) {
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(param_9);
      if (iVar2 <= iVar5) {
code_r0x0c60fd72:
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= iVar5) {
        *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
      }
      iVar5 = FUN_0c61c914(param_9);
      if (iVar5 <= (int)uVar11) goto code_r0x0c60fd72;
    }
    uVar4 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xc);
    *(undefined4 *)(param_10 + 8) = uVar4;
    *param_10 = 0x11;
    uVar4 = FUN_0c60e2fc(param_9,param_10,1);
    goto LAB_0c60fc34;
  case (float *)0xd:
    uVar4 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xb);
    *(undefined4 *)(param_10 + 8) = uVar4;
    *param_10 = 0x11;
    break;
  case (float *)0xe:
    bVar1 = param_10[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar1) {
      *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
    }
    uVar4 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xd);
    *(undefined4 *)(param_10 + 8) = uVar4;
    *param_10 = 0x11;
    break;
  case (float *)0xf:
    bVar1 = param_10[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar1) {
      *(char *)(param_9 + 0xd) = *(char *)(param_9 + 0xd) + -1;
    }
    uVar4 = FUN_0c60d9bc(param_9,(int)*(short *)(param_10 + 8) << 0x18 | (uint)param_10[10] << 0x10
                                 | 0xe);
    *(undefined4 *)(param_10 + 8) = uVar4;
    *param_10 = 0x11;
    break;
  default:
    if (pfVar7 == (float *)0x10) {
      uVar4 = *(undefined4 *)(param_10 + 8);
      goto LAB_0c60fc34;
    }
LAB_0c60fc56:
    if ((pfVar7 < (float *)0x11) && (((uint)pfVar7 & 0xfd) == 1)) {
      uVar4 = 0xffffffff;
      goto LAB_0c60fc34;
    }
    break;
  case (float *)0x12:
  case (float *)0x13:
    iVar5 = *(int *)(param_10 + 8);
    if (pfVar7 == (float *)0x12) {
      *param_10 = 8;
      *(uint *)(param_10 + 8) =
           (uint)(*(int *)(*(int *)((int)*param_9 + 0x34) + iVar5 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)((int)*param_9 + 0x34) + iVar5 * 4) =
           *(uint *)(*(int *)((int)*param_9 + 0x34) + iVar5 * 4) & 0xffffff | 0x2000000;
      *param_10 = 0x11;
    }
  }
  uVar4 = FUN_0c60e2fc(param_9,param_10,1);
LAB_0c60fc34:
  FUN_0c60d74c(param_9,param_10 + 0x10,uVar4);
  uVar4 = *(undefined4 *)(param_10 + 0x14);
  param_9[5] = param_9[4];
  FUN_0c60d2d0(param_9,uVar4,param_9[4]);
  param_10[0x14] = 0xff;
  param_10[0x15] = 0xff;
  param_10[0x16] = 0xff;
  param_10[0x17] = 0xff;
  return;
}


