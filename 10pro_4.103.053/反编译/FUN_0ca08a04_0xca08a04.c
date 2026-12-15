// FUN_0ca08a04 @ 0xca08a04  (thumb)

undefined4 FUN_0ca08a04(undefined4 *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined8 uVar13;
  
  pbVar10 = (byte *)*param_1;
  if (*pbVar10 == 4) {
    uVar6 = 0x10000000;
  }
  else {
    uVar6 = 0x200000;
  }
  if (uVar6 <= param_2) {
    return 2;
  }
  if ((param_2 & 0x1f) != 0) {
    return 2;
  }
  uVar9 = param_1[2];
  param_1[0xc] = param_2;
  uVar6 = uVar9;
  if (uVar9 == 0) {
    if (2 < *pbVar10) {
      uVar6 = *(uint *)(pbVar10 + 0x38);
      *(undefined1 *)((int)param_1 + 7) = 0;
      if (uVar6 != 0) goto LAB_0ca08a36;
    }
    if ((uint)*(ushort *)(pbVar10 + 8) <= param_2 >> 5) {
      return 2;
    }
    lVar4 = *(longlong *)(pbVar10 + 0x38);
  }
  else {
LAB_0ca08a36:
    uVar9 = (uint)*(ushort *)(pbVar10 + 0xc) * (uint)*(ushort *)(pbVar10 + 10);
    if (uVar9 <= param_2) {
      if (uVar6 == 1) {
        return 2;
      }
      uVar5 = 0;
      uVar8 = uVar6;
      pbVar11 = pbVar10;
      do {
        if (*(uint *)(pbVar11 + 0x20) <= uVar8) {
          return 2;
        }
        switch(*pbVar11) {
        case 1:
          uVar6 = uVar8 + (uVar8 >> 1);
          iVar7 = FUN_0ca07b30(pbVar11,uVar5,
                               uVar6 / *(ushort *)(pbVar11 + 0xc) + *(uint *)(pbVar11 + 0x30),
                               *(int *)(pbVar11 + 0x34) +
                               (uint)CARRY4(uVar6 / *(ushort *)(pbVar11 + 0xc),
                                            *(uint *)(pbVar11 + 0x30)));
          if (iVar7 != 0) {
            return 1;
          }
          uVar12 = (uint)*(ushort *)(pbVar11 + 0xc);
          uVar5 = uVar6 + 1;
          bVar2 = pbVar11[(uVar6 - uVar12 * (uVar6 / uVar12)) + 0x60];
          iVar7 = FUN_0ca07b30(pbVar11,uVar5,uVar5 / uVar12 + *(uint *)(pbVar11 + 0x30),
                               *(int *)(pbVar11 + 0x34) +
                               (uint)CARRY4(uVar5 / uVar12,*(uint *)(pbVar11 + 0x30)));
          if (iVar7 != 0) {
            return 1;
          }
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar6 = (uint)(ushort)(CONCAT11(pbVar11[(uVar5 - (uint)*(ushort *)(pbVar11 + 0xc) *
                                                             (uVar5 / *(ushort *)(pbVar11 + 0xc))) +
                                                    0x60],bVar2) >> 4);
          }
          else {
            uVar6 = CONCAT11(pbVar11[(uVar5 - (uint)*(ushort *)(pbVar11 + 0xc) *
                                              (uVar5 / *(ushort *)(pbVar11 + 0xc))) + 0x60],bVar2) &
                    0xfff;
          }
          break;
        case 2:
          uVar6 = uVar8 / (*(ushort *)(pbVar11 + 0xc) >> 1);
          uVar13 = FUN_0ca07b30(pbVar11,uVar5,uVar6 + *(uint *)(pbVar11 + 0x30),
                                *(int *)(pbVar11 + 0x34) +
                                (uint)CARRY4(uVar6,*(uint *)(pbVar11 + 0x30)));
          uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            return 1;
          }
          uVar6 = (uint)*(ushort *)
                         (pbVar11 +
                         (uVar8 * 2 -
                         (uint)*(ushort *)(pbVar11 + 0xc) *
                         ((uVar8 * 2) / (uint)*(ushort *)(pbVar11 + 0xc))) + 0x60);
          break;
        case 3:
          uVar6 = uVar8 / (*(ushort *)(pbVar11 + 0xc) >> 2);
          uVar13 = FUN_0ca07b30(pbVar11,uVar5,uVar6 + *(uint *)(pbVar11 + 0x30),
                                *(int *)(pbVar11 + 0x34) +
                                (uint)CARRY4(uVar6,*(uint *)(pbVar11 + 0x30)));
          uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            return 1;
          }
          uVar6 = *(uint *)(pbVar11 +
                           (uVar8 * 4 -
                           (uint)*(ushort *)(pbVar11 + 0xc) *
                           ((uVar8 * 4) / (uint)*(ushort *)(pbVar11 + 0xc))) + 0x60) & 0xfffffff;
          break;
        case 4:
          iVar7 = param_1[4];
          uVar5 = param_1[5];
          cVar1 = *(char *)((int)param_1 + 7);
          if ((iVar7 == 0 && uVar5 == 0) || (param_1[2] == 0)) {
            if (cVar1 != '\0') {
              return 2;
            }
            uVar12 = (uint)*(ushort *)(pbVar11 + 0xc);
code_r0x0ca08c4a:
            if (param_1[7] == 0) {
              uVar6 = uVar8 / (uVar12 >> 2);
              uVar13 = FUN_0ca07b30(pbVar11,uVar5,uVar6 + *(uint *)(pbVar11 + 0x30),
                                    *(int *)(pbVar11 + 0x34) +
                                    (uint)CARRY4(uVar6,*(uint *)(pbVar11 + 0x30)));
              uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                return 1;
              }
              uVar6 = *(uint *)(pbVar11 +
                               (uVar8 * 4 -
                               (uint)*(ushort *)(pbVar11 + 0xc) *
                               ((uVar8 * 4) / (uint)*(ushort *)(pbVar11 + 0xc))) + 0x60) &
                      0x7fffffff;
              break;
            }
code_r0x0ca08c4e:
            uVar6 = 0x7fffffff;
          }
          else {
            uVar6 = uVar8 - param_1[2];
            uVar3 = *(undefined2 *)(pbVar11 + 10);
            uVar12 = (uint)*(ushort *)(pbVar11 + 0xc);
            if (cVar1 != '\x02') {
              if ((cVar1 == '\x03') && (uVar6 < (uint)param_1[6])) goto code_r0x0ca08ac4;
              goto code_r0x0ca08c4a;
            }
            uVar13 = FUN_0ca9dd58(iVar7 + -1,uVar5 - (iVar7 == 0),uVar12,0);
            uVar13 = FUN_0ca9dd58((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,0);
            uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
            if ((uint)uVar13 < uVar6) {
              return 2;
            }
            if (uVar6 == (uint)uVar13) goto code_r0x0ca08c4e;
code_r0x0ca08ac4:
            uVar6 = uVar8 + 1;
            if (uVar8 == 0xfffffffe) {
              return 1;
            }
          }
          goto code_r0x0ca08b48;
        default:
          goto LAB_0ca08a72;
        }
        if (uVar6 < 2) {
          return 2;
        }
code_r0x0ca08b48:
        uVar8 = *(uint *)(pbVar10 + 0x20);
        if (uVar8 <= uVar6) {
          return 2;
        }
        param_2 = param_2 - uVar9;
        if (param_2 <= uVar9 && uVar9 - param_2 != 0) goto code_r0x0ca08c58;
        pbVar11 = (byte *)*param_1;
        uVar8 = uVar6;
      } while( true );
    }
    uVar8 = *(uint *)(pbVar10 + 0x20);
code_r0x0ca08c58:
    if (uVar8 - 2 <= uVar6 - 2) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xd] = uVar6;
      return 2;
    }
    lVar4 = (ulonglong)(uVar6 - 2) * (ulonglong)*(ushort *)(pbVar10 + 10) +
            *(longlong *)(pbVar10 + 0x40);
    uVar9 = uVar6;
  }
  *(longlong *)(param_1 + 0xe) = lVar4;
  param_1[0xd] = uVar9;
  if (lVar4 != 0) {
    *(ulonglong *)(param_1 + 0xe) = lVar4 + (ulonglong)(param_2 / *(ushort *)(pbVar10 + 0xc));
    param_1[0x10] =
         pbVar10 + (param_2 -
                   (uint)*(ushort *)(pbVar10 + 0xc) * (param_2 / *(ushort *)(pbVar10 + 0xc))) + 0x60
    ;
    return 0;
  }
LAB_0ca08a72:
  return 2;
}


