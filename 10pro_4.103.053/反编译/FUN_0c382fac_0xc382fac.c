// FUN_0c382fac @ 0xc382fac  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c382fac(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *******pppppppuVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *******pppppppuVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *******pppppppuVar8;
  undefined4 *******unaff_r5;
  undefined4 *******pppppppuVar9;
  uint uVar10;
  undefined4 ******ppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined8 uVar13;
  undefined4 ******ppppppuStack_48;
  undefined4 uStack_44;
  undefined4 *******pppppppuStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined4 *******pppppppuStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  undefined4 *******pppppppuStack_28;
  undefined4 uStack_24;
  undefined4 *******pppppppuStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  pppppppuVar9 = (undefined4 *******)0x2cc3c42c;
  pcVar7 = (char *)0x2cc3c42c;
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  uVar10 = (uint)*(ushort *)((int)param_1 + 0xe);
  ppppppuStack_48 = (undefined4 ******)(pcVar6 + -0x2cc3c42b);
  uStack_3c = 0;
  pppppppuStack_40 = (undefined4 *******)0x2cc3c42c;
  uStack_3a = 0x405;
  uStack_44 = 0;
  if (uVar10 != 3) goto LAB_0c383088;
  pppppppuVar4 = (undefined4 *******)param_1[2];
  iVar3 = *param_1;
  unaff_r5 = pppppppuVar4;
  do {
    while( true ) {
      if (unaff_r5 == pppppppuVar4 + iVar3 * 8) goto LAB_0c383096;
      if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c383070;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c38307c;
      if ((uStack_3a & 0x1000) == 0) break;
      ppppppuVar11 = (undefined4 ******)(0xd - (uint)uStack_3c._1_1_);
      if (-1 < (int)((uint)uVar1 << 0x13)) {
        pppppppuVar12 = &ppppppuStack_48;
        if (ppppppuVar11 != *unaff_r5) goto LAB_0c383016;
        goto LAB_0c383022;
      }
LAB_0c38300c:
      pppppppuVar2 = (undefined4 *******)(uStack_3a & 0x1000);
      pppppppuVar8 = unaff_r5;
      if (ppppppuVar11 != (undefined4 ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)))
      goto LAB_0c383016;
LAB_0c383068:
      pppppppuVar12 = &ppppppuStack_48;
      unaff_r5 = pppppppuVar8;
      if (pppppppuVar2 == (undefined4 *******)0x0) {
        pppppppuVar12 = pppppppuStack_40;
      }
LAB_0c383024:
      if (pppppppuVar8 == pppppppuVar12) goto LAB_0c383096;
      pppppppuVar4 = (undefined4 *******)FUN_0ca4ed90(pppppppuVar12,pppppppuVar8,ppppppuVar11);
      uVar10 = (uint)*(ushort *)((int)param_1 + 0xe);
      if (pppppppuVar4 == (undefined4 *******)0x0) {
        if (uVar10 == 3) goto LAB_0c383092;
        pppppppuVar12 = (undefined4 *******)0xc3831d1;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        iVar3 = extraout_r1_00;
LAB_0c3831d0:
        pppppppuVar2 = &pppppppuStack_38;
        pppppppuVar8 = unaff_r5;
LAB_0c383186:
        if (pppppppuVar8 == pppppppuVar2) goto LAB_0c383106;
        iVar3 = FUN_0ca4ed90(pppppppuVar2,pppppppuVar8,pppppppuVar12);
        uVar10 = (uint)*(ushort *)((int)param_1 + 0xe);
        if (iVar3 == 0) goto LAB_0c3831ea;
        unaff_r5 = unaff_r5 + 8;
        if (uVar10 == 3) {
          pppppppuVar4 = (undefined4 *******)param_1[2];
          iVar3 = *param_1;
LAB_0c3830fc:
          if (unaff_r5 != pppppppuVar4 + iVar3 * 8) goto LAB_0c3830d4;
LAB_0c383106:
          do {
            if (unaff_r5 != pppppppuVar4 + iVar3 * 8) {
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1b)) {
                return 0;
              }
              pcVar7 = (char *)0x2cc3c42c;
              do {
                pcVar7 = pcVar7 + 1;
              } while (*pcVar7 != '\0');
              pppppppuVar8 = (undefined4 *******)(pcVar7 + -(int)pppppppuVar9);
              uStack_1c = 0;
              uStack_1a = 0x405;
              uStack_24 = 0;
              pppppppuStack_28 = pppppppuVar8;
              pppppppuStack_20 = pppppppuVar9;
LAB_0c383130:
              unaff_r5 = pppppppuVar4;
              if (uVar10 != 3) break;
              iVar3 = *param_1;
              uVar5 = param_1[2];
              pppppppuVar8 = (undefined4 *******)(uVar5 + iVar3 * 0x20);
              if (pppppppuVar4 == pppppppuVar8) goto LAB_0c38322c;
              if (-1 < (int)((uint)uStack_1a << 0x15)) goto LAB_0c383070;
              uVar1 = *(ushort *)((int)pppppppuVar4 + 0xe);
              pppppppuVar9 = (undefined4 *******)((uint)uVar1 << 0x15);
              if ((int)pppppppuVar9 < 0) {
                pppppppuVar8 = pppppppuStack_28;
                if ((uStack_1a & 0x1000) != 0) {
                  pppppppuVar8 = (undefined4 *******)(0xd - (uint)uStack_1c._1_1_);
                }
                pppppppuVar9 = (undefined4 *******)(uVar1 & 0x1000);
                if ((uVar1 & 0x1000) == 0) {
                  pppppppuVar12 = (undefined4 *******)*pppppppuVar4;
                }
                else {
                  pppppppuVar12 =
                       (undefined4 *******)(0xd - (uint)*(byte *)((int)pppppppuVar4 + 0xd));
                }
                if (pppppppuVar8 == pppppppuVar12) {
                  pppppppuVar12 = pppppppuStack_20;
                  if ((uStack_1a & 0x1000) != 0) {
                    pppppppuVar12 = &pppppppuStack_28;
                  }
                  uVar13 = CONCAT44(iVar3,pppppppuVar12);
                  pppppppuVar9 = pppppppuVar4;
                  if ((uVar1 & 0x1000) == 0) {
                    pppppppuVar9 = (undefined4 *******)pppppppuVar4[2];
                    uVar13 = CONCAT44(iVar3,pppppppuVar12);
                  }
                  do {
                    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
                    if ((undefined4 *******)uVar13 != pppppppuVar9) {
                      iVar3 = FUN_0ca4ed90((undefined4 *******)uVar13,pppppppuVar9,pppppppuVar8);
                      if (iVar3 != 0) goto code_r0x0c383212;
                      pppppppuVar8 = (undefined4 *******)(uint)*(ushort *)((int)param_1 + 0xe);
                      if (pppppppuVar8 != (undefined4 *******)0x3) goto LAB_0c38305c;
                      uVar5 = param_1[2];
                      iVar3 = *param_1;
                    }
LAB_0c38322c:
                    if (pppppppuVar4 == (undefined4 *******)(uVar5 + iVar3 * 0x20))
                    goto LAB_0c3831de;
                    pppppppuVar8 = (undefined4 *******)(uint)*(ushort *)((int)pppppppuVar4 + 0x1e);
                    uVar5 = (uint)pppppppuVar8 & 0x80;
                    if ((*(ushort *)((int)pppppppuVar4 + 0x1e) & 0x80) != 0) {
                      ppppppuVar11 = pppppppuVar4[5];
                      *param_2 = pppppppuVar4[4];
                      param_2[1] = ppppppuVar11;
                      return 1;
                    }
                    uVar13 = FUN_0ca3dfe4(0x2cc09220,0x670);
                    pppppppuVar9 = pppppppuVar4;
                  } while( true );
                }
                goto LAB_0c383170;
              }
              goto LAB_0c38307c;
            }
LAB_0c3831de:
            FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c3831ea:
            if (uVar10 != 3) break;
            pppppppuVar4 = (undefined4 *******)param_1[2];
            iVar3 = *param_1;
          } while( true );
        }
        goto LAB_0c38305c;
      }
      unaff_r5 = unaff_r5 + 8;
      if (uVar10 != 3) goto LAB_0c38305c;
      pppppppuVar4 = (undefined4 *******)param_1[2];
      iVar3 = *param_1;
    }
    ppppppuVar11 = ppppppuStack_48;
    if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c38300c;
    pppppppuVar12 = pppppppuStack_40;
    if (ppppppuStack_48 == *unaff_r5) {
LAB_0c383022:
      pppppppuVar8 = (undefined4 *******)unaff_r5[2];
      goto LAB_0c383024;
    }
LAB_0c383016:
    unaff_r5 = unaff_r5 + 8;
  } while( true );
code_r0x0c383212:
  uVar10 = (uint)*(ushort *)((int)param_1 + 0xe);
LAB_0c383170:
  pppppppuVar4 = pppppppuVar4 + 8;
  goto LAB_0c383130;
LAB_0c38307c:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c383088:
  FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c383092:
  pppppppuVar4 = (undefined4 *******)param_1[2];
  iVar3 = *param_1;
LAB_0c383096:
  if (unaff_r5 == pppppppuVar4 + iVar3 * 8) {
    return 0;
  }
  pcVar7 = (char *)0x2cc3c42c;
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  pppppppuStack_38 = (undefined4 *******)(pcVar7 + -(int)pppppppuVar9);
  pppppppuVar8 = (undefined4 *******)0x405;
  uStack_2c = 0;
  uStack_2a = 0x405;
  uStack_34 = 0;
  unaff_r5 = pppppppuVar4;
  pppppppuStack_30 = pppppppuVar9;
  if (pppppppuVar4 != pppppppuVar4 + iVar3 * 8) {
LAB_0c3830d4:
    if ((int)((uint)uStack_2a << 0x15) < 0) {
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) != 0) {
        pppppppuVar8 = (undefined4 *******)(uStack_2a & 0x1000);
        pppppppuVar2 = pppppppuStack_30;
        if ((uStack_2a & 0x1000) == 0) {
          pppppppuVar12 = pppppppuStack_38;
          if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c3831aa;
          pppppppuVar8 = (undefined4 *******)*unaff_r5;
          if (pppppppuStack_38 == pppppppuVar8) goto LAB_0c383184;
        }
        else {
          pppppppuVar12 = (undefined4 *******)(0xd - (uint)uStack_2c._1_1_);
          if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c3831aa:
            if ((undefined4 *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)) == pppppppuVar12) {
              pppppppuVar8 = unaff_r5;
              if ((uStack_2a & 0x1000) == 0) goto LAB_0c383186;
              goto LAB_0c3831d0;
            }
          }
          else {
            pppppppuVar8 = (undefined4 *******)*unaff_r5;
            if (pppppppuVar8 == pppppppuVar12) {
              pppppppuVar2 = &pppppppuStack_38;
LAB_0c383184:
              pppppppuVar8 = (undefined4 *******)unaff_r5[2];
              goto LAB_0c383186;
            }
          }
        }
        unaff_r5 = unaff_r5 + 8;
        goto LAB_0c3830fc;
      }
    }
    else {
LAB_0c383070:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
    }
    goto LAB_0c38307c;
  }
  goto LAB_0c383106;
LAB_0c38305c:
  pppppppuVar4 = (undefined4 *******)0x0;
  ppppppuVar11 = (undefined4 ******)0xc383069;
  FUN_0ca3dfe4(0x2cc09220,0x43d);
  iVar3 = extraout_r1;
  pppppppuVar2 = pppppppuVar8;
  pppppppuVar8 = unaff_r5;
  goto LAB_0c383068;
}


