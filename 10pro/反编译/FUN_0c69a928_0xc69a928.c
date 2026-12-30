// FUN_0c69a928 @ 0xc69a928  (thumb)

void FUN_0c69a928(float *param_1,float *param_2,int param_3,short *param_4)

{
  float *pfVar1;
  float *pfVar2;
  short *psVar3;
  int iVar4;
  float *pfVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *unaff_r4;
  short *unaff_r5;
  short *psVar17;
  short *psVar18;
  short *unaff_r6;
  short *psVar20;
  int unaff_r7;
  int iVar21;
  int unaff_r8;
  uint unaff_r9;
  int iVar22;
  int unaff_r10;
  uint uVar23;
  short *unaff_r11;
  short *psVar24;
  int in_r12;
  short *psVar25;
  int in_lr;
  float fVar26;
  float fVar27;
  float fVar28;
  float in_s13;
  float fVar29;
  float in_s14;
  float in_s15;
  int in_stack_0000000c;
  int in_stack_0000001c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  short *psVar19;
  
LAB_0c69a92a:
  do {
    fVar29 = in_s13 + (in_s14 + (float)(longlong)(int)param_4[-4] * in_s15) * param_2[-4];
    param_1[-1] = fVar29;
    fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)param_4[-3] * in_s15) * param_2[-3];
    param_1[-1] = fVar29;
    fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)param_4[-2] * in_s15) * param_2[-2];
    param_1[-1] = fVar29;
    in_s13 = fVar29 + (in_s14 + (float)(longlong)(int)param_4[-1] * in_s15) * param_2[-1];
    param_4 = param_4 + 4;
    param_2 = param_2 + 4;
    param_1[-1] = in_s13;
  } while (unaff_r6 != param_4);
  uVar7 = (uint)unaff_r11[1];
  unaff_r5 = unaff_r5 + unaff_r9 * 4;
  unaff_r4 = unaff_r4 + unaff_r9 * 4;
LAB_0c69a9c2:
  if ((uVar7 & 3) != 0) {
    fVar29 = param_1[-1];
    pfVar5 = unaff_r4 + (uVar7 & 3);
    do {
      fVar26 = *unaff_r4;
      unaff_r4 = unaff_r4 + 1;
      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*unaff_r5 * in_s15) * fVar26;
      param_1[-1] = fVar29;
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r4 != pfVar5);
  }
  iVar22 = (int)unaff_r11[2];
  unaff_r7 = unaff_r7 + 1;
  pfVar5 = param_1;
  if (unaff_r7 < iVar22) goto LAB_0c69a8d8;
  do {
    do {
      uVar7 = (uint)*unaff_r11;
      param_3 = param_3 + 1;
      if ((int)uVar7 <= param_3) {
        do {
          iVar11 = in_stack_0000000c + 1;
          if (in_stack_00000038 == in_stack_0000000c) {
            return;
          }
          uVar8 = uVar7 & 0xfffffffc;
          in_r12 = iVar11 * unaff_r11[3] - (int)unaff_r11[4];
          if ((int)uVar8 < 1) {
            param_3 = 0;
          }
          else {
            iVar16 = 0;
            iVar4 = 0;
            pfVar1 = pfVar5;
            do {
              *pfVar1 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16);
              iVar12 = iVar22 * (iVar4 + 2);
              iVar13 = iVar22 * (iVar4 + 3);
              iVar14 = iVar4 * iVar22;
              iVar15 = iVar4 * iVar22 + iVar22;
              pfVar1[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16 + 4);
              pfVar1[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16 + 8);
              pfVar1[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16 + 0xc);
              iVar22 = (int)unaff_r11[2];
              if (0 < iVar22) {
                iVar21 = 0;
                do {
                  while ((iVar9 = iVar21 * unaff_r11[5] + in_r12, -1 < iVar9 &&
                         (iVar9 < in_stack_0000001c))) {
                    uVar7 = (uint)unaff_r11[1];
                    pfVar10 = (float *)(in_stack_00000034 + uVar7 * iVar9 * 4);
                    iVar22 = *(int *)(in_stack_00000030 + 8);
                    uVar23 = (uVar7 << 0xe) >> 0x10;
                    psVar17 = (short *)(iVar22 + uVar7 * (iVar14 + iVar21) * 2);
                    psVar24 = (short *)(iVar22 + uVar7 * (iVar15 + iVar21) * 2);
                    psVar25 = (short *)(iVar22 + uVar7 * (iVar12 + iVar21) * 2);
                    psVar20 = (short *)(iVar22 + uVar7 * (iVar13 + iVar21) * 2);
                    if (uVar23 != 0) {
                      fVar29 = *pfVar1;
                      fVar26 = pfVar1[1];
                      fVar27 = pfVar1[2];
                      fVar28 = pfVar1[3];
                      psVar6 = psVar17 + 4;
                      psVar18 = psVar20;
                      pfVar2 = pfVar10;
                      psVar19 = psVar25;
                      psVar3 = psVar24;
                      do {
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar6[-4] * in_s15) *
                                          *pfVar2;
                        *pfVar1 = fVar29;
                        fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)*psVar3 * in_s15) *
                                          *pfVar2;
                        pfVar1[1] = fVar26;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                          *pfVar2;
                        pfVar1[2] = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar18 * in_s15) *
                                          *pfVar2;
                        pfVar1[3] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar6[-3] * in_s15) *
                                          pfVar2[1];
                        *pfVar1 = fVar29;
                        fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)psVar3[1] * in_s15) *
                                          pfVar2[1];
                        pfVar1[1] = fVar26;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) *
                                          pfVar2[1];
                        pfVar1[2] = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar18[1] * in_s15) *
                                          pfVar2[1];
                        pfVar1[3] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar6[-2] * in_s15) *
                                          pfVar2[2];
                        *pfVar1 = fVar29;
                        fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)psVar3[2] * in_s15) *
                                          pfVar2[2];
                        pfVar1[1] = fVar26;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) *
                                          pfVar2[2];
                        pfVar1[2] = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar18[2] * in_s15) *
                                          pfVar2[2];
                        pfVar1[3] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar6[-1] * in_s15) *
                                          pfVar2[3];
                        *pfVar1 = fVar29;
                        fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)psVar3[3] * in_s15) *
                                          pfVar2[3];
                        pfVar1[1] = fVar26;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) *
                                          pfVar2[3];
                        pfVar1[2] = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar18[3] * in_s15) *
                                          pfVar2[3];
                        psVar6 = psVar6 + 4;
                        pfVar1[3] = fVar28;
                        psVar18 = psVar18 + 4;
                        pfVar2 = pfVar2 + 4;
                        psVar19 = psVar19 + 4;
                        psVar3 = psVar3 + 4;
                      } while (psVar17 + (uVar23 - 1 & 0xffff) * 4 + 8 != psVar6);
                      uVar7 = (uint)unaff_r11[1];
                      psVar17 = psVar17 + uVar23 * 4;
                      psVar25 = psVar25 + uVar23 * 4;
                      psVar24 = psVar24 + uVar23 * 4;
                      psVar20 = psVar20 + uVar23 * 4;
                      pfVar10 = pfVar10 + uVar23 * 4;
                    }
                    if ((uVar7 & 3) != 0) {
                      fVar29 = *pfVar1;
                      fVar26 = pfVar1[1];
                      fVar27 = pfVar1[2];
                      fVar28 = pfVar1[3];
                      psVar18 = psVar17;
                      do {
                        psVar19 = psVar18 + 1;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar18 * in_s15) *
                                          *pfVar10;
                        *pfVar1 = fVar29;
                        fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) *
                                          *pfVar10;
                        pfVar1[1] = fVar26;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)*psVar25 * in_s15) *
                                          *pfVar10;
                        pfVar1[2] = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar20 * in_s15) *
                                          *pfVar10;
                        pfVar1[3] = fVar28;
                        pfVar10 = pfVar10 + 1;
                        psVar18 = psVar19;
                        psVar20 = psVar20 + 1;
                        psVar24 = psVar24 + 1;
                        psVar25 = psVar25 + 1;
                      } while (psVar19 != psVar17 + (uVar7 & 3));
                    }
                    iVar21 = iVar21 + 1;
                    iVar22 = (int)unaff_r11[2];
                    if (iVar22 <= iVar21) goto LAB_0c69a86c;
                  }
                  iVar21 = iVar21 + 1;
                } while (iVar21 < iVar22);
              }
LAB_0c69a86c:
              iVar4 = iVar4 + 4;
              iVar16 = iVar16 + 0x10;
              pfVar1 = pfVar1 + 4;
            } while (iVar4 < (int)uVar8);
            param_3 = (uVar8 - 1 >> 2) + 1;
            uVar7 = (uint)*unaff_r11;
            pfVar5 = pfVar5 + param_3 * 4;
            param_3 = param_3 * 4;
          }
          unaff_r8 = in_stack_00000030;
          in_stack_0000000c = iVar11;
          in_lr = in_stack_0000001c;
        } while ((int)uVar7 <= param_3);
      }
      unaff_r10 = param_3 * iVar22;
      param_1 = pfVar5 + 1;
      *pfVar5 = *(float *)(*(int *)(unaff_r8 + 0xc) + param_3 * 4);
      iVar22 = (int)unaff_r11[2];
      pfVar5 = param_1;
    } while (iVar22 < 1);
    unaff_r7 = 0;
LAB_0c69a8d8:
    do {
      iVar11 = unaff_r7 * unaff_r11[5] + in_r12;
      if ((-1 < iVar11) && (iVar11 < in_lr)) {
        uVar7 = (uint)unaff_r11[1];
        unaff_r4 = (float *)(in_stack_00000034 + uVar7 * iVar11 * 4);
        unaff_r9 = (uVar7 << 0xe) >> 0x10;
        unaff_r5 = (short *)(*(int *)(unaff_r8 + 8) + uVar7 * (unaff_r7 + unaff_r10) * 2);
        if (unaff_r9 == 0) goto LAB_0c69a9c2;
        in_s13 = param_1[-1];
        unaff_r6 = unaff_r5 + (unaff_r9 - 1 & 0xffff) * 4 + 8;
        param_4 = unaff_r5 + 4;
        param_2 = unaff_r4 + 4;
        goto LAB_0c69a92a;
      }
      unaff_r7 = unaff_r7 + 1;
      pfVar5 = param_1;
    } while (unaff_r7 < iVar22);
  } while( true );
}


