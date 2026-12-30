// FUN_0c60dde8 @ 0xc60dde8  (thumb)

/* WARNING: Instruction at (ram,0x0c6ce046) overlaps instruction at (ram,0x0c6ce044)
    */

void FUN_0c60dde8(float param_1,float *param_2,float *param_3,float *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  float **ppfVar8;
  float **ppfVar9;
  float **ppfVar10;
  float **ppfVar11;
  int unaff_r8;
  uint uVar12;
  int unaff_r9;
  int unaff_r10;
  bool bVar13;
  float in_s6;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float in_s7;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float in_s15;
  undefined8 uVar14;
  float *pfStack_40;
  float *pfStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  ppfVar8 = &pfStack_40;
  ppfVar9 = &pfStack_40;
  cVar1 = *(char *)param_3;
  switch(cVar1) {
  case '\t':
    pfVar5 = (float *)(uint)*(byte *)(param_3 + 2);
    *(char *)param_3 = '\b';
    param_3[2] = (float)pfVar5;
    goto code_r0x0c60de48;
  case '\n':
    fVar6 = (float)FUN_0c60d9bc(param_2,(int)param_3[2] << 0x10 | 9);
    param_3[2] = fVar6;
    *(char *)param_3 = '\x11';
    break;
  case '\v':
    iVar4 = (int)param_3[2] * 0x18;
    pfVar5 = (float *)(*(byte *)(**(int **)((int)param_2[2] + 0x44) + (int)param_3[2] * 0x18 + 8) &
                      0x3f);
    bVar13 = pfVar5 == (float *)0x14;
    ppfVar10 = &pfStack_40;
    ppfVar11 = &pfStack_40;
    switch(pfVar5) {
    case (float *)0x0:
      uVar12 = (uint)*(byte *)(iVar4 + 8);
      break;
    case (float *)0x1:
FUN_0c6ce068:
      pfVar5[1] = param_1;
      in_s15 = pfStack_40[1] + in_s7 + param_1 * in_s6;
      bVar13 = param_2 == (float *)0x2;
      ppfVar11 = ppfVar10;
    case (float *)0x13:
      pfVar5[1] = in_s15;
      if (!bVar13) {
        fVar6 = (float)FUN_0c6cdbd8((char *)((int)param_3 + (int)ppfVar11));
        pfStack_3c[2] = fVar6;
        pfStack_3c[2] = pfStack_40[2] + extraout_s7_05 + fVar6 * extraout_s6_05;
      }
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
      pfStack_3c = (float *)(pfStack_40[1] + in_s7 + param_1 * in_s6);
      if (param_4 != (float *)0x2) {
        FUN_0c6cdb0c((char *)((int)param_3 + (int)param_2));
      }
      return;
    case (float *)0x3:
      while( true ) {
        *param_3 = param_1;
        param_3 = param_3 + 1;
        if (bVar13) break;
        param_1 = (float)_fusion_lyra_service_online(*param_3);
        param_2 = (float *)((int)param_2 + 1);
        bVar13 = param_4 == param_2;
      }
      return;
    case (float *)0x4:
    case (float *)0x14:
      while (!bVar13) {
        fVar6 = (float)FUN_0c6cdbd8(unaff_r8);
        param_3[-4] = fVar6;
        param_3[-4] = param_2[-4] + extraout_s7 + fVar6 * extraout_s6;
        fVar6 = (float)FUN_0c6cdbd8(unaff_r8 + unaff_r10);
        param_3[-3] = fVar6;
        param_3[-3] = param_2[-3] + extraout_s7_00 + fVar6 * extraout_s6_00;
        fVar6 = (float)FUN_0c6cdbd8(ppfVar8);
        param_3[-2] = fVar6;
        param_3[-2] = param_2[-2] + extraout_s7_01 + fVar6 * extraout_s6_01;
        fVar6 = (float)FUN_0c6cdbd8((undefined1 *)((int)ppfVar8 + unaff_r10));
        param_3[-1] = fVar6;
        pfVar5 = param_2 + -1;
        param_2 = param_2 + 4;
        bVar13 = param_2 == pfStack_40;
        unaff_r8 = unaff_r8 + unaff_r9;
        ppfVar8 = (float **)((int)ppfVar8 + unaff_r9);
        param_3[-1] = *pfVar5 + extraout_s7_02 + fVar6 * extraout_s6_02;
        param_3 = param_3 + 4;
      }
      uVar12 = uStack_38._4_4_ + (int)uStack_38 * unaff_r10 * 4;
      pfStack_40 = (float *)(uStack_30 + (int)uStack_38 * 0x10);
      pfStack_3c = pfStack_3c + (int)uStack_38 * 4;
      param_2 = (float *)(uStack_2c & 3);
      if (param_2 == (float *)0x0) {
        return;
      }
      break;
    case (float *)0x11:
      goto FUN_0c6ce056;
    default:
      goto LAB_0c60de5e;
    }
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar12);
    fVar6 = (float)FUN_0c6cdbd8();
    *pfStack_3c = fVar6;
    ppfVar9 = (float **)((int)param_4 << 1);
    bVar13 = param_2 == (float *)0x1;
    *pfStack_3c = *pfStack_40 + extraout_s7_03 + extraout_s6_03 * fVar6;
    iVar4 = (int)uStack_38;
FUN_0c6ce056:
    param_3 = (float *)((int)ppfVar9 + iVar4);
    if (bVar13) {
      return;
    }
    param_1 = (float)FUN_0c6cdbd8(param_3);
    pfVar5 = pfStack_3c;
    ppfVar10 = ppfVar9;
    in_s6 = extraout_s6_04;
    in_s7 = extraout_s7_04;
    goto FUN_0c6ce068;
  case '\f':
    uVar12 = (uint)*(byte *)((int)param_3 + 10);
    iVar4 = (int)*(short *)(param_3 + 2);
    if (iVar4 < (int)uVar12) {
      iVar3 = FUN_0c61c914();
      if (iVar3 <= (int)uVar12) {
        *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + -1;
      }
      iVar3 = FUN_0c61c914(param_2);
      if (iVar3 <= iVar4) {
code_r0x0c60deb8:
        *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + -1;
      }
    }
    else {
      iVar3 = FUN_0c61c914();
      if (iVar3 <= iVar4) {
        *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(param_2);
      if (iVar4 <= (int)uVar12) goto code_r0x0c60deb8;
    }
    fVar6 = (float)FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 2) << 0x18 |
                                        (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xc);
    param_3[2] = fVar6;
    *(char *)param_3 = '\x11';
    break;
  case '\r':
    fVar6 = (float)FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 2) << 0x18 |
                                        (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xb);
    param_3[2] = fVar6;
    *(char *)param_3 = '\x11';
    break;
  case '\x0e':
    bVar2 = *(byte *)((int)param_3 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)(uint)bVar2) {
      *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + -1;
    }
    fVar6 = (float)FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 2) << 0x18 |
                                        (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xd);
    param_3[2] = fVar6;
    *(char *)param_3 = '\x11';
    break;
  case '\x0f':
    bVar2 = *(byte *)((int)param_3 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)(uint)bVar2) {
      *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + -1;
    }
    fVar6 = (float)FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 2) << 0x18 |
                                        (uint)*(byte *)((int)param_3 + 10) << 0x10 | 0xe);
    param_3[2] = fVar6;
    *(char *)param_3 = '\x11';
    break;
  default:
    switch(cVar1) {
    case '\x01':
      FUN_0c60daa0(param_2,param_4,1);
      break;
    case '\x02':
      FUN_0c60d9bc(param_2,(int)param_4 << 7 | 7);
      break;
    case '\x03':
      FUN_0c60d9bc(param_2,(int)param_4 << 7 | 5);
      break;
    case '\x04':
      fVar6 = param_3[2];
      goto code_r0x0c60e02c;
    case '\x05':
      uVar14 = *(undefined8 *)(param_3 + 2);
      iVar4 = FUN_0c62002c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),&pfStack_40,0);
      if (iVar4 != 0) {
        uVar12 = (int)pfStack_40 + 0xffff;
        uVar7 = (int)pfStack_3c + (uint)((float *)0xffff0000 < pfStack_40);
        if (uVar7 == 0 && (0x1ffff < uVar12) <= uVar7) {
          FUN_0c60d9bc(param_2,(int)param_4 << 7 | uVar12 * 0x8000 | 2,0xffff,
                       uVar7 - (0x1ffff >= uVar12));
          break;
        }
      }
      uStack_30 = CONCAT31(uStack_30._1_3_,0x13);
      uStack_38 = uVar14;
      fVar6 = (float)FUN_0c60d078(param_2,&uStack_38);
      if ((int)fVar6 < 0x20000) {
        FUN_0c60d9bc(param_2,(int)param_4 << 7 | (int)fVar6 << 0xf | 3);
        break;
      }
      goto code_r0x0c60e0fe;
    case '\x06':
      FUN_0c60dd60(param_2,param_4,param_3[2],param_3[3]);
      break;
    case '\a':
      uStack_38 = CONCAT44(uStack_38._4_4_,param_3[2]);
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)((int)param_3[2] + 4)) | 0x40;
      fVar6 = (float)FUN_0c60d078(param_2,&uStack_38);
      *(char *)param_3 = '\x04';
      param_3[2] = fVar6;
code_r0x0c60e02c:
      if ((int)fVar6 < 0x20000) {
        FUN_0c60d9bc(param_2,(int)param_4 << 7 | (int)fVar6 << 0xf | 3);
      }
      else {
code_r0x0c60e0fe:
        FUN_0c60d9bc(param_2,(int)param_4 << 7 | 4);
        FUN_0c60d9bc(param_2,(int)fVar6 << 7 | 0x52);
      }
      break;
    case '\b':
      pfVar5 = (float *)param_3[2];
      goto code_r0x0c60de48;
    default:
      goto LAB_0c60de5e;
    case '\x11':
      fVar6 = param_3[2];
      goto code_r0x0c60defa;
    }
    goto code_r0x0c60de58;
  case '\x12':
  case '\x13':
    fVar6 = param_3[2];
    if (cVar1 != '\x12') {
      *(uint *)(*(int *)((int)*param_2 + 0x34) + (int)fVar6 * 4) =
           *(uint *)(*(int *)((int)*param_2 + 0x34) + (int)fVar6 * 4) & 0xffffff | 0x2000000;
      fVar6 = param_3[2];
      *(char *)param_3 = '\x11';
      break;
    }
    *(char *)param_3 = '\b';
    pfVar5 = (float *)((uint)(*(int *)(*(int *)((int)*param_2 + 0x34) + (int)fVar6 * 4) << 0x11) >>
                      0x18);
    param_3[2] = (float)pfVar5;
code_r0x0c60de48:
    if (param_4 != pfVar5) {
      FUN_0c60d9bc(param_2,(int)pfVar5 << 0x10 | (int)param_4 << 7);
    }
    goto code_r0x0c60de58;
  }
code_r0x0c60defa:
  *(uint *)(*(int *)((int)*param_2 + 0x34) + (int)fVar6 * 4) =
       *(uint *)(*(int *)((int)*param_2 + 0x34) + (int)fVar6 * 4) & 0xffff807f |
       ((uint)param_4 & 0xff) << 7;
code_r0x0c60de58:
  param_3[2] = (float)param_4;
  *(char *)param_3 = '\b';
LAB_0c60de5e:
  return;
}


