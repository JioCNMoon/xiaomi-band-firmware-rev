// FUN_0c403932 @ 0xc403932  (thumb)

undefined1
FUN_0c403932(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
            int param_11,undefined4 param_12,undefined4 param_13,int param_14,int param_15,
            int param_16,uint param_17,int param_18)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar7;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float unaff_s16;
  ushort in_stack_00000078;
  
  do {
    if ((!(bool)in_ZR && in_NG == in_OV) &&
       (param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1), param_6 != 0)) {
      param_6 = *(uint *)(unaff_r4 + 0x9a4);
    }
    do {
      while( true ) {
        while( true ) {
          iVar3 = unaff_r8;
          unaff_r8 = iVar3 + 1;
          if (*(int *)(*(int *)(unaff_r4 + 0x70) + 4) <= unaff_r8) {
            iVar3 = gattc_publish_miwear_event_disconnect();
            if (iVar3 != 0) {
              return 0;
            }
            if ((int)param_6 <= param_15) {
              return 0;
            }
            if (((unaff_r11 <= param_16) || (unaff_r9 <= (int)(uint)in_stack_00000078)) &&
               (unaff_r11 == param_16 * 2 ||
                unaff_r11 + param_16 * -2 < 0 != SBORROW4(unaff_r11,param_16 * 2))) {
              return 0;
            }
            if (*(char *)(unaff_r4 + 0xa6b) == '\x01') {
              return 1;
            }
            if (*(char *)(unaff_r4 + 0xd74) != '\0') {
              uVar4 = *(uint *)(unaff_r4 + 0x978);
              uVar5 = (uint)((ulonglong)uVar4 * 0xf8475800);
              uVar6 = (param_18 -
                      (*(int *)(unaff_r4 + 0x97c) * -0x7b8a800 + uVar4 * 0xd +
                      (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20))) - (uint)(param_17 < uVar5);
              if (((0x9d1 < uVar6 && (uint)(param_17 - uVar5 < 0x9229e000) <= 0x9d2 - uVar6) ||
                  (*(int *)(unaff_r4 + 0x97c) == 0 && uVar4 == 0)) &&
                 ((*(uint *)(unaff_r4 + 0x9a4) < 0x385 &&
                  (uVar1 = *(ushort *)(unaff_r4 + 0xac8), uVar1 < 6)))) {
                uVar5 = param_17 - *(uint *)(unaff_r4 + 0xab8);
                uVar4 = (param_18 - *(int *)(unaff_r4 + 0xabc)) -
                        (uint)(param_17 < *(uint *)(unaff_r4 + 0xab8));
                if (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(uVar5 < 0xb2c97000)) {
                  return 0;
                }
                if (uVar1 < 3) {
                  if (uVar4 < 0x118 && (uint)(0x6592dfff < uVar5) <= uVar4 - 0x117) {
                    return 0;
                  }
                  if (uVar1 != 2) {
                    return 0;
                  }
                }
              }
            }
            return 1;
          }
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),unaff_r8);
          iVar9 = (int)fVar8;
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),unaff_r8);
          param_9._0_1_ = (char)(int)fVar8;
          if ('\0' < (char)param_9) break;
          if (7 < iVar9) {
            param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1);
            if (param_6 != 0) {
              param_6 = *(uint *)(unaff_r4 + 0x9a4);
            }
            if ((10 < iVar9) && (param_11 < 0x708)) {
              iVar3 = gattc_publish_miwear_event_disconnect();
              if (iVar3 != 0) {
                return 0;
              }
              param_3 = 0;
              unaff_r5 = 0;
              unaff_r6 = 0;
              param_7 = 0;
              param_8 = 0;
              param_14 = 0;
            }
          }
        }
        fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad8),unaff_r8);
        iVar10 = (int)fVar8;
        fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab4),unaff_r8);
        if (((fVar8 != unaff_s16 && fVar8 < unaff_s16 == (NAN(fVar8) || NAN(unaff_s16))) ||
            (fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab0),unaff_r8),
            fVar8 != 20.0 && fVar8 < 20.0 == NAN(fVar8))) || (0x78 < iVar10)) break;
        iVar11 = unaff_r11;
        iVar12 = iVar9;
        if ((iVar9 <= unaff_r11) && (iVar11 = unaff_r9, iVar12 = unaff_r11, unaff_r9 < iVar9)) {
          iVar11 = iVar9;
        }
        param_6 = param_6 + iVar9;
        unaff_r9 = iVar11;
        unaff_r11 = iVar12;
        if (((char)param_9 == '\x02') && (param_11 < 0x708)) {
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xacc),unaff_r8);
          iVar11 = (int)fVar8;
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad0),unaff_r8);
          iVar12 = (int)fVar8;
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad4),unaff_r8);
          iVar13 = (int)fVar8;
          if ((unaff_r5 == 0 && param_7 == 0) && param_8 == 0) {
            if ((iVar11 == 0 && iVar12 == 0) && iVar13 == 0) {
              unaff_r5 = 0;
              param_7 = 0;
              param_8 = 0;
            }
            else {
              unaff_r6 = iVar3 + 2;
              param_3 = iVar9;
              unaff_r5 = iVar11;
              param_7 = iVar12;
              param_8 = iVar13;
              param_14 = iVar10;
            }
          }
          else if ((iVar11 != 0 || iVar12 != 0) || iVar13 != 0) {
            uVar4 = iVar11 - unaff_r5 >> 0x1f;
            param_7 = iVar12 - param_7;
            iVar7 = (iVar11 - unaff_r5 ^ uVar4) - uVar4;
            param_8 = iVar13 - param_8;
            if (param_7 < 0) {
              param_7 = -param_7;
            }
            if (param_8 < 0) {
              param_8 = -param_8;
            }
            if (iVar7 < 0xb) {
              if (10 < param_7) goto LAB_0c40397e;
              bVar2 = false;
            }
            else if (param_7 < 0xb) {
LAB_0c40397e:
              if (param_8 < 0xb) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
            }
            else {
              bVar2 = true;
            }
            if ((((unaff_r6 < 1) || (3 < unaff_r8 - unaff_r6)) || (!bVar2)) ||
               ((0xd0 < (iVar7 + param_7 + param_8) - 0x1fU || (param_14 + iVar10 < 0x1e)))) {
              param_3 = iVar9;
              if ((param_11 < 900) && (iVar7 = gattc_publish_miwear_event_disconnect(), iVar7 != 0))
              {
                return 0;
              }
            }
            else if (param_3 < iVar9) {
              param_3 = iVar9;
            }
            unaff_r6 = iVar3 + 2;
            unaff_r5 = iVar11;
            param_7 = iVar12;
            param_8 = iVar13;
            param_14 = iVar10;
          }
        }
      }
    } while (iVar10 < 0xa1);
    in_OV = SBORROW4(iVar9,0x1e);
    in_NG = iVar9 + -0x1e < 0;
    in_ZR = iVar9 == 0x1e;
  } while( true );
}


