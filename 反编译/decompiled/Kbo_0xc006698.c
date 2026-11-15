/* Kbo @ 0xc006698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Kbo(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
        uint param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
        int param_11,int param_12,undefined4 param_13,undefined4 param_14,int param_15,int param_16,
        uint param_17,int param_18)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float unaff_s16;
  ushort in_stack_00000078;
  
  do {
    if (7 < unaff_r6) {
      param_6 = (uint)*(byte *)(unaff_r4 + 0x9c4);
      if (param_6 != 0) {
        param_6 = *(uint *)(unaff_r4 + 0x9c8);
      }
      if ((10 < unaff_r6) && (param_12 < 0x708)) {
        iVar3 = func_0x0c006328();
        if (iVar3 != 0) {
          return false;
        }
        param_4 = 0;
        param_3 = 0;
        unaff_r5 = 0;
        unaff_r9 = 0;
        param_8 = 0;
        param_11 = 0;
      }
    }
    while( true ) {
      iVar3 = unaff_r7;
      unaff_r7 = iVar3 + 1;
      if (*(int *)(*(int *)(unaff_r4 + 0x90) + 4) <= unaff_r7) {
        iVar3 = func_0x0c006328();
        if (iVar3 != 0) {
          return false;
        }
        if ((int)param_6 <= param_15) {
          return false;
        }
        if (((unaff_r11 <= param_16) || (unaff_r8 <= (int)(uint)in_stack_00000078)) &&
           (unaff_r11 == param_16 * 2 ||
            unaff_r11 + param_16 * -2 < 0 != SBORROW4(unaff_r11,param_16 * 2))) {
          return false;
        }
        if (*(char *)(unaff_r4 + 0xa9b) == '\x01') {
          return true;
        }
        if (*(char *)(unaff_r4 + 0xda5) != '\0') {
          uVar4 = *(uint *)(unaff_r4 + 0x998);
          uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)uRam0c00668c);
          uVar6 = (param_18 -
                  (uRam0c00668c * *(int *)(unaff_r4 + 0x99c) + uVar4 * 0xd +
                  (int)((ulonglong)uVar4 * (ulonglong)uRam0c00668c >> 0x20))) -
                  (uint)(param_17 < uVar5);
          if (((0x9d1 < uVar6 && (uint)(param_17 - uVar5 <= uRam0c006690) <= 0x9d2 - uVar6) ||
              (*(int *)(unaff_r4 + 0x99c) == 0 && uVar4 == 0)) &&
             ((*(uint *)(unaff_r4 + 0x9c8) < 0x385 &&
              (uVar1 = *(ushort *)(unaff_r4 + 0xaf8), uVar1 < 6)))) {
            uVar5 = param_17 - *(uint *)(unaff_r4 + 0xae8);
            uVar4 = (param_18 - *(int *)(unaff_r4 + 0xaec)) -
                    (uint)(param_17 < *(uint *)(unaff_r4 + 0xae8));
            if (uVar4 < 0x8b || 0x8b - uVar4 < (uint)(uVar5 <= uRam0c006694)) {
              return false;
            }
            if (uVar1 < 3) {
              if (uVar4 < 0x118 && (uint)(_Kbo <= uVar5) <= uVar4 - 0x117) {
                return false;
              }
              return uVar1 == 2;
            }
          }
        }
        return true;
      }
      fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0x8c),unaff_r7);
      unaff_r6 = (int)fVar9;
      fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0x90),unaff_r7);
      param_9._0_1_ = (char)(int)fVar9;
      if ((char)param_9 < '\x01') break;
      fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xb08),unaff_r7);
      iVar10 = (int)fVar9;
      fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xae4),unaff_r7);
      if (((fVar9 == unaff_s16 || fVar9 < unaff_s16 != (NAN(fVar9) || NAN(unaff_s16))) &&
          (fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xae0),unaff_r7),
          fVar9 == 20.0 || fVar9 < 20.0 != NAN(fVar9))) && (iVar10 < 0x79)) {
        iVar11 = unaff_r11;
        iVar12 = unaff_r6;
        if ((unaff_r6 <= unaff_r11) && (iVar11 = unaff_r8, iVar12 = unaff_r11, unaff_r8 < unaff_r6))
        {
          iVar11 = unaff_r6;
        }
        param_6 = param_6 + unaff_r6;
        unaff_r8 = iVar11;
        unaff_r11 = iVar12;
        if (((char)param_9 == '\x02') && (param_12 < 0x708)) {
          fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xafc),unaff_r7);
          iVar11 = (int)fVar9;
          fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xb00),unaff_r7);
          iVar12 = (int)fVar9;
          fVar9 = (float)func_0x0c029500(*(undefined4 *)(unaff_r4 + 0xb04),unaff_r7);
          iVar13 = (int)fVar9;
          if ((unaff_r5 == 0 && unaff_r9 == 0) && param_8 == 0) {
            if ((iVar11 == 0 && iVar12 == 0) && iVar13 == 0) {
              unaff_r5 = 0;
              unaff_r9 = 0;
              param_8 = 0;
            }
            else {
              param_4 = iVar3 + 2;
              param_3 = unaff_r6;
              unaff_r5 = iVar11;
              unaff_r9 = iVar12;
              param_8 = iVar13;
              param_11 = iVar10;
            }
          }
          else if ((iVar11 != 0 || iVar12 != 0) || iVar13 != 0) {
            iVar7 = iVar11 - unaff_r5;
            iVar8 = iVar12 - unaff_r9;
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            param_8 = iVar13 - param_8;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (param_8 < 0) {
              param_8 = -param_8;
            }
            if (iVar7 < 0xb) {
              if (10 < iVar8) goto code_r0x0c006610;
              bVar2 = false;
            }
            else if (iVar8 < 0xb) {
code_r0x0c006610:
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
            if ((((param_4 < 1) || (3 < unaff_r7 - param_4)) || (!bVar2)) ||
               ((0xd0 < (iVar7 + iVar8 + param_8) - 0x1fU || (param_11 + iVar10 < 0x1e)))) {
              param_3 = unaff_r6;
              if ((param_12 < 900) && (iVar7 = func_0x0c006328(), iVar7 != 0)) {
                return false;
              }
            }
            else if (param_3 < unaff_r6) {
              param_3 = unaff_r6;
            }
            param_4 = iVar3 + 2;
            unaff_r5 = iVar11;
            unaff_r9 = iVar12;
            param_8 = iVar13;
            param_11 = iVar10;
          }
        }
      }
      else if (((0xa0 < iVar10) && (0x1e < unaff_r6)) &&
              (param_6 = (uint)*(byte *)(unaff_r4 + 0x9c4), param_6 != 0)) {
        param_6 = *(uint *)(unaff_r4 + 0x9c8);
      }
    }
  } while( true );
}

