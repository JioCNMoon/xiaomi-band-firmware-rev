// FUN_0c4038e8 @ 0xc4038e8  (thumb)

undefined1 FUN_0c4038e8(float param_1)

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
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r11;
  float fVar8;
  float unaff_s16;
  uint in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  char cStack00000010;
  int iStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000034;
  int in_stack_0000003c;
  ushort in_stack_00000078;
  
  do {
    iStack00000014 = (int)param_1;
    if ((unaff_r5 == 0 && in_stack_00000008 == 0) && in_stack_0000000c == 0) {
      if ((in_stack_0000001c == 0 && in_stack_00000020 == 0) && iStack00000014 == 0) {
        in_stack_00000008 = 0;
        in_stack_0000000c = 0;
        unaff_r5 = 0;
      }
      else {
        in_stack_00000024 = _cStack00000010;
        in_stack_00000008 = in_stack_00000020;
        unaff_r6 = unaff_r8 + 1;
        in_stack_0000003c = unaff_r7;
        unaff_r5 = in_stack_0000001c;
        in_stack_0000000c = iStack00000014;
      }
    }
    else if ((in_stack_0000001c != 0 || in_stack_00000020 != 0) || iStack00000014 != 0) {
      uVar4 = in_stack_0000001c - unaff_r5 >> 0x1f;
      in_stack_00000008 = in_stack_00000020 - in_stack_00000008;
      iVar3 = (in_stack_0000001c - unaff_r5 ^ uVar4) - uVar4;
      in_stack_0000000c = iStack00000014 - in_stack_0000000c;
      if (in_stack_00000008 < 0) {
        in_stack_00000008 = -in_stack_00000008;
      }
      if (in_stack_0000000c < 0) {
        in_stack_0000000c = -in_stack_0000000c;
      }
      if (iVar3 < 0xb) {
        if (10 < in_stack_00000008) goto LAB_0c40397e;
        bVar2 = false;
      }
      else if (in_stack_00000008 < 0xb) {
LAB_0c40397e:
        if (in_stack_0000000c < 0xb) {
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
         ((0xd0 < (iVar3 + in_stack_00000008 + in_stack_0000000c) - 0x1fU ||
          (in_stack_00000024 + _cStack00000010 < 0x1e)))) {
        in_stack_0000003c = unaff_r7;
        if ((in_stack_00000018 < 900) &&
           (iVar3 = gattc_publish_miwear_event_disconnect(), iVar3 != 0)) {
          return 0;
        }
      }
      else if (in_stack_0000003c < unaff_r7) {
        in_stack_0000003c = unaff_r7;
      }
      in_stack_00000024 = _cStack00000010;
      in_stack_0000000c = iStack00000014;
      unaff_r6 = unaff_r8 + 1;
      in_stack_00000008 = in_stack_00000020;
      unaff_r5 = in_stack_0000001c;
    }
    do {
      while( true ) {
        while( true ) {
          unaff_r8 = unaff_r8 + 1;
          if (*(int *)(*(int *)(unaff_r4 + 0x70) + 4) <= unaff_r8) {
            iVar3 = gattc_publish_miwear_event_disconnect();
            if (iVar3 != 0) {
              return 0;
            }
            if ((int)in_stack_00000004 <= in_stack_00000028) {
              return 0;
            }
            if (((unaff_r11 <= in_stack_0000002c) || (unaff_r9 <= (int)(uint)in_stack_00000078)) &&
               (unaff_r11 == in_stack_0000002c * 2 ||
                unaff_r11 + in_stack_0000002c * -2 < 0 != SBORROW4(unaff_r11,in_stack_0000002c * 2))
               ) {
              return 0;
            }
            if (*(char *)(unaff_r4 + 0xa6b) == '\x01') {
              return 1;
            }
            if (*(char *)(unaff_r4 + 0xd74) != '\0') {
              uVar4 = *(uint *)(unaff_r4 + 0x978);
              uVar5 = (uint)((ulonglong)uVar4 * 0xf8475800);
              uVar6 = (in_stack_00000034 -
                      (*(int *)(unaff_r4 + 0x97c) * -0x7b8a800 + uVar4 * 0xd +
                      (int)((ulonglong)uVar4 * 0xf8475800 >> 0x20))) -
                      (uint)(in_stack_00000030 < uVar5);
              if ((((0x9d1 < uVar6 &&
                     (uint)(in_stack_00000030 - uVar5 < 0x9229e000) <= 0x9d2 - uVar6) ||
                   (*(int *)(unaff_r4 + 0x97c) == 0 && uVar4 == 0)) &&
                  (*(uint *)(unaff_r4 + 0x9a4) < 0x385)) &&
                 (uVar1 = *(ushort *)(unaff_r4 + 0xac8), uVar1 < 6)) {
                uVar5 = in_stack_00000030 - *(uint *)(unaff_r4 + 0xab8);
                uVar4 = (in_stack_00000034 - *(int *)(unaff_r4 + 0xabc)) -
                        (uint)(in_stack_00000030 < *(uint *)(unaff_r4 + 0xab8));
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
          unaff_r7 = (int)fVar8;
          fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),unaff_r8);
          cStack00000010 = (char)(int)fVar8;
          iStack00000014 = (int)cStack00000010;
          if (0 < iStack00000014) break;
          if (7 < unaff_r7) {
            in_stack_00000004 = (uint)*(byte *)(unaff_r4 + 0x9a1);
            if (in_stack_00000004 != 0) {
              in_stack_00000004 = *(uint *)(unaff_r4 + 0x9a4);
            }
            if ((10 < unaff_r7) && (in_stack_00000018 < 0x708)) {
              iVar3 = gattc_publish_miwear_event_disconnect();
              if (iVar3 != 0) {
                return 0;
              }
              in_stack_0000003c = 0;
              unaff_r6 = 0;
              in_stack_00000008 = 0;
              in_stack_0000000c = 0;
              in_stack_00000024 = 0;
              unaff_r5 = 0;
            }
          }
        }
        fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad8),unaff_r8);
        _cStack00000010 = (int)fVar8;
        fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab4),unaff_r8);
        if (((fVar8 == unaff_s16 || fVar8 < unaff_s16 != (NAN(fVar8) || NAN(unaff_s16))) &&
            (fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xab0),unaff_r8),
            fVar8 == 20.0 || fVar8 < 20.0 != NAN(fVar8))) && (_cStack00000010 < 0x79)) break;
        if (((0xa0 < _cStack00000010) && (0x1e < unaff_r7)) &&
           (in_stack_00000004 = (uint)*(byte *)(unaff_r4 + 0x9a1), in_stack_00000004 != 0)) {
          in_stack_00000004 = *(uint *)(unaff_r4 + 0x9a4);
        }
      }
      iVar3 = unaff_r11;
      iVar7 = unaff_r7;
      if ((unaff_r7 <= unaff_r11) && (iVar3 = unaff_r9, iVar7 = unaff_r11, unaff_r9 < unaff_r7)) {
        iVar3 = unaff_r7;
      }
      in_stack_00000004 = in_stack_00000004 + unaff_r7;
      unaff_r9 = iVar3;
      unaff_r11 = iVar7;
    } while ((iStack00000014 != 2) || (0x707 < in_stack_00000018));
    fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xacc),unaff_r8);
    in_stack_0000001c = (int)fVar8;
    fVar8 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad0),unaff_r8);
    in_stack_00000020 = (int)fVar8;
    param_1 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0xad4),unaff_r8);
  } while( true );
}


