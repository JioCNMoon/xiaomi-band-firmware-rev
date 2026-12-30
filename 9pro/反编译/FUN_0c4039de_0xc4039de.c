// FUN_0c4039de @ 0xc4039de  (thumb)

undefined1
FUN_0c4039de(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,uint param_6,
            undefined4 param_7,undefined4 param_8,int param_9,int param_10,int param_11,int param_12
            ,int param_13,int param_14,int param_15,int param_16,uint param_17,int param_18)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  int iVar9;
  int unaff_r11;
  int in_lr;
  float fVar10;
  int iVar11;
  float unaff_s16;
  ushort in_stack_00000078;
  
  do {
    bVar2 = true;
    while( true ) {
      while( true ) {
        if ((((unaff_r6 < 1) || (3 < unaff_r8 - unaff_r6)) || (!bVar2)) ||
           ((0xd0 < (in_lr + param_1 + param_2) - 0x1fU || (param_14 + param_9 < 0x1e)))) {
          param_3 = unaff_r7;
          if ((param_11 < 900) && (iVar3 = gattc_publish_miwear_event_disconnect(), iVar3 != 0)) {
            return 0;
          }
        }
        else if (param_3 < unaff_r7) {
          param_3 = unaff_r7;
        }
        unaff_r6 = unaff_r8 + 1;
        iVar3 = param_12;
        iVar8 = unaff_r9;
        iVar9 = unaff_r11;
        param_7 = param_13;
        param_8 = param_10;
        param_14 = param_9;
        do {
          while( true ) {
            do {
              while( true ) {
                while( true ) {
                  iVar7 = unaff_r8;
                  unaff_r8 = iVar7 + 1;
                  if (*(int *)(*(int *)(unaff_r4 + 0x70) + 4) <= unaff_r8) {
                    iVar3 = gattc_publish_miwear_event_disconnect();
                    if (iVar3 != 0) {
                      return 0;
                    }
                    if ((int)param_6 <= param_15) {
                      return 0;
                    }
                    if (((iVar9 <= param_16) || (iVar8 <= (int)(uint)in_stack_00000078)) &&
                       (iVar9 == param_16 * 2 ||
                        iVar9 + param_16 * -2 < 0 != SBORROW4(iVar9,param_16 * 2))) {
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
                              (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20))) -
                              (uint)(param_17 < uVar5);
                      if ((((0x9d1 < uVar6 && (uint)(param_17 - uVar5 < 0x9229e000) <= 0x9d2 - uVar6
                            ) || (*(int *)(unaff_r4 + 0x97c) == 0 && uVar4 == 0)) &&
                          (*(uint *)(unaff_r4 + 0x9a4) < 0x385)) &&
                         (uVar1 = *(ushort *)(unaff_r4 + 0xac8), uVar1 < 6)) {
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
                  fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),unaff_r8);
                  unaff_r7 = (int)fVar10;
                  fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),unaff_r8);
                  param_9._0_1_ = (char)(int)fVar10;
                  if ('\0' < (char)param_9) break;
                  if (7 < unaff_r7) {
                    param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1);
                    if (param_6 != 0) {
                      param_6 = *(uint *)(unaff_r4 + 0x9a4);
                    }
                    if ((10 < unaff_r7) && (param_11 < 0x708)) {
                      iVar3 = gattc_publish_miwear_event_disconnect();
                      if (iVar3 != 0) {
                        return 0;
                      }
                      param_3 = 0;
                      iVar3 = 0;
                      unaff_r6 = 0;
                      param_7 = 0;
                      param_8 = 0;
                      param_14 = 0;
                    }
                  }
                }
                fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad8),unaff_r8);
                iVar11 = (int)fVar10;
                fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab4),unaff_r8);
                if (((fVar10 == unaff_s16 || fVar10 < unaff_s16 != (NAN(fVar10) || NAN(unaff_s16)))
                    && (fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab0),unaff_r8),
                       fVar10 == 20.0 || fVar10 < 20.0 != NAN(fVar10))) && (iVar11 < 0x79)) break;
                if (((0xa0 < iVar11) && (0x1e < unaff_r7)) &&
                   (param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1), param_6 != 0)) {
                  param_6 = *(uint *)(unaff_r4 + 0x9a4);
                }
              }
              unaff_r9 = iVar9;
              unaff_r11 = unaff_r7;
              if ((unaff_r7 <= iVar9) && (unaff_r9 = iVar8, unaff_r11 = iVar9, iVar8 < unaff_r7)) {
                unaff_r9 = unaff_r7;
              }
              param_6 = param_6 + unaff_r7;
              iVar8 = unaff_r9;
              iVar9 = unaff_r11;
            } while (((char)param_9 != '\x02') || (0x707 < param_11));
            fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xacc),unaff_r8);
            param_12 = (int)fVar10;
            fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad0),unaff_r8);
            param_13 = (int)fVar10;
            fVar10 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad4),unaff_r8);
            param_10 = (int)fVar10;
            if ((iVar3 != 0 || param_7 != 0) || param_8 != 0) break;
            if ((param_12 == 0 && param_13 == 0) && param_10 == 0) {
              iVar3 = 0;
              param_7 = 0;
              param_8 = 0;
            }
            else {
              unaff_r6 = iVar7 + 2;
              param_3 = unaff_r7;
              iVar3 = param_12;
              param_7 = param_13;
              param_8 = param_10;
              param_14 = iVar11;
            }
          }
        } while ((param_12 == 0 && param_13 == 0) && param_10 == 0);
        uVar4 = param_12 - iVar3 >> 0x1f;
        param_1 = param_13 - param_7;
        in_lr = (param_12 - iVar3 ^ uVar4) - uVar4;
        param_2 = param_10 - param_8;
        if (param_1 < 0) {
          param_1 = -param_1;
        }
        if (param_2 < 0) {
          param_2 = -param_2;
        }
        param_9 = iVar11;
        if (10 < in_lr) break;
        if (10 < param_1) goto LAB_0c40397e;
        bVar2 = false;
      }
      if (10 < param_1) break;
LAB_0c40397e:
      if (param_2 < 0xb) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
  } while( true );
}


