// FUN_0c40391e @ 0xc40391e  (thumb)

undefined1
FUN_0c40391e(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int unaff_r8;
  int iVar12;
  int unaff_r9;
  int iVar13;
  int unaff_r11;
  int iVar14;
  float fVar15;
  int in_s15;
  float unaff_s16;
  int iStack00000008;
  int iStack0000000c;
  char cStack00000010;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000034;
  ushort in_stack_00000078;
  
  iVar3 = in_stack_00000024;
  do {
    in_stack_00000024 = iVar3;
    iVar8 = param_3;
    iVar10 = unaff_r8 + 1;
    iVar6 = in_stack_0000001c;
    iVar12 = unaff_r9;
    iVar13 = unaff_r11;
    iStack00000008 = param_2;
    iStack0000000c = in_s15;
LAB_0c403738:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            iVar11 = unaff_r8;
            unaff_r8 = iVar11 + 1;
            if (*(int *)(*(int *)(unaff_r4 + 0x70) + 4) <= unaff_r8) {
              iVar3 = gattc_publish_miwear_event_disconnect();
              if (iVar3 != 0) {
                return 0;
              }
              if ((int)param_6 <= in_stack_00000028) {
                return 0;
              }
              if (((iVar13 <= in_stack_0000002c) || (iVar12 <= (int)(uint)in_stack_00000078)) &&
                 (iVar13 == in_stack_0000002c * 2 ||
                  iVar13 + in_stack_0000002c * -2 < 0 != SBORROW4(iVar13,in_stack_0000002c * 2))) {
                return 0;
              }
              if (*(char *)(unaff_r4 + 0xa6b) == '\x01') {
                return 1;
              }
              if (*(char *)(unaff_r4 + 0xd74) != '\0') {
                uVar5 = *(uint *)(unaff_r4 + 0x978);
                uVar7 = (uint)((ulonglong)uVar5 * 0xf8475800);
                uVar9 = (in_stack_00000034 -
                        (*(int *)(unaff_r4 + 0x97c) * -0x7b8a800 + uVar5 * 0xd +
                        (int)((ulonglong)uVar5 * 0xf8475800 >> 0x20))) -
                        (uint)(in_stack_00000030 < uVar7);
                if (((0x9d1 < uVar9 &&
                      (uint)(in_stack_00000030 - uVar7 < 0x9229e000) <= 0x9d2 - uVar9) ||
                    (*(int *)(unaff_r4 + 0x97c) == 0 && uVar5 == 0)) &&
                   ((*(uint *)(unaff_r4 + 0x9a4) < 0x385 &&
                    (uVar1 = *(ushort *)(unaff_r4 + 0xac8), uVar1 < 6)))) {
                  uVar7 = in_stack_00000030 - *(uint *)(unaff_r4 + 0xab8);
                  uVar5 = (in_stack_00000034 - *(int *)(unaff_r4 + 0xabc)) -
                          (uint)(in_stack_00000030 < *(uint *)(unaff_r4 + 0xab8));
                  if (uVar5 < 0x8b || 0x8b - uVar5 < (uint)(uVar7 < 0xb2c97000)) {
                    return 0;
                  }
                  if (uVar1 < 3) {
                    if (uVar5 < 0x118 && (uint)(0x6592dfff < uVar7) <= uVar5 - 0x117) {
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
            fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),unaff_r8);
            param_3 = (int)fVar15;
            fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),unaff_r8);
            cStack00000010 = (char)(int)fVar15;
            if ('\0' < cStack00000010) break;
            if (7 < param_3) {
              param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1);
              if (param_6 != 0) {
                param_6 = *(uint *)(unaff_r4 + 0x9a4);
              }
              if ((10 < param_3) && (in_stack_00000018 < 0x708)) {
                iVar3 = gattc_publish_miwear_event_disconnect();
                if (iVar3 != 0) {
                  return 0;
                }
                iVar8 = 0;
                iVar6 = 0;
                iVar10 = 0;
                iStack00000008 = 0;
                iStack0000000c = 0;
                in_stack_00000024 = 0;
              }
            }
          }
          fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad8),unaff_r8);
          iVar3 = (int)fVar15;
          fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab4),unaff_r8);
          if (((fVar15 == unaff_s16 || fVar15 < unaff_s16 != (NAN(fVar15) || NAN(unaff_s16))) &&
              (fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab0),unaff_r8),
              fVar15 == 20.0 || fVar15 < 20.0 != NAN(fVar15))) && (iVar3 < 0x79)) break;
          if (((0xa0 < iVar3) && (0x1e < param_3)) &&
             (param_6 = (uint)*(byte *)(unaff_r4 + 0x9a1), param_6 != 0)) {
            param_6 = *(uint *)(unaff_r4 + 0x9a4);
          }
        }
        unaff_r9 = iVar13;
        unaff_r11 = param_3;
        if ((param_3 <= iVar13) && (unaff_r9 = iVar12, unaff_r11 = iVar13, iVar12 < param_3)) {
          unaff_r9 = param_3;
        }
        param_6 = param_6 + param_3;
        iVar12 = unaff_r9;
        iVar13 = unaff_r11;
      } while ((cStack00000010 != '\x02') || (0x707 < in_stack_00000018));
      fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xacc),unaff_r8);
      in_stack_0000001c = (int)fVar15;
      fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad0),unaff_r8);
      param_2 = (int)fVar15;
      fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad4),unaff_r8);
      in_s15 = (int)fVar15;
      if ((iVar6 == 0 && iStack00000008 == 0) && iStack0000000c == 0) break;
      if ((in_stack_0000001c != 0 || param_2 != 0) || in_s15 != 0) {
        uVar5 = in_stack_0000001c - iVar6 >> 0x1f;
        iVar4 = param_2 - iStack00000008;
        iVar14 = (in_stack_0000001c - iVar6 ^ uVar5) - uVar5;
        iVar6 = in_s15 - iStack0000000c;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar14 < 0xb) {
          if (10 < iVar4) goto LAB_0c40397e;
          bVar2 = false;
        }
        else if (iVar4 < 0xb) {
LAB_0c40397e:
          if (iVar6 < 0xb) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
        if ((((iVar10 < 1) || (3 < unaff_r8 - iVar10)) || (!bVar2)) ||
           ((0xd0 < (iVar14 + iVar4 + iVar6) - 0x1fU || (in_stack_00000024 + iVar3 < 0x1e)))) {
          iVar8 = param_3;
          if ((in_stack_00000018 < 900) &&
             (iVar6 = gattc_publish_miwear_event_disconnect(), iVar6 != 0)) {
            return 0;
          }
        }
        else if (iVar8 < param_3) {
          iVar8 = param_3;
        }
        iVar10 = iVar11 + 2;
        iVar6 = in_stack_0000001c;
        iStack00000008 = param_2;
        iStack0000000c = in_s15;
        in_stack_00000024 = iVar3;
      }
    }
  } while ((in_stack_0000001c != 0 || param_2 != 0) || in_s15 != 0);
  iStack00000008 = 0;
  iStack0000000c = 0;
  iVar6 = 0;
  goto LAB_0c403738;
}


