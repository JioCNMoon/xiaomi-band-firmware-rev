// FUN_0ca0c8d0 @ 0xca0c8d0  (thumb)

uint FUN_0ca0c8d0(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf8644);
    return 9;
  }
  pcVar10 = (char *)*param_1;
  if (((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) ||
     (*(short *)(pcVar10 + 6) != (short)param_1[1])) {
    FUN_0ca4ef40(3,0,0x2ccf85fc,pcVar10,(short)param_1[1]);
    puVar9 = (undefined1 *)*param_1;
    if (puVar9 == (undefined1 *)0x0) {
      return 9;
    }
    FUN_0ca4ef40(3,0,0x2ccf8620,*puVar9,*(undefined2 *)(puVar9 + 6));
    return 9;
  }
  iVar5 = FUN_0ca07600(pcVar10[1]);
  if (iVar5 << 0x1f < 0) {
    return 9;
  }
  iVar5 = *param_1;
  if (param_2 != 0) {
    iVar6 = FUN_0ca07854(0x460);
    if (iVar6 != 0) {
      *(int *)(iVar5 + 0x10) = iVar6;
      *(int *)(iVar5 + 0x14) = iVar6 + 0x200;
      uVar7 = FUN_0ca09b70(param_1);
      if ((uVar7 & 0xfb) == 0) {
        FUN_0ca07e9c(param_1,param_2);
        uVar7 = FUN_0ca09870(param_1,0);
        if (uVar7 == 4) {
          uVar7 = 0;
        }
      }
      FUN_0ca07864(iVar6);
      return uVar7;
    }
    return 0x11;
  }
  pbVar12 = (byte *)*param_1;
  if (*pbVar12 == 4) {
    iVar5 = 0x10000000;
  }
  else {
    iVar5 = 0x200000;
  }
  if (iVar5 == 0) {
    return 2;
  }
  uVar8 = 0;
  uVar11 = param_1[2];
  param_1[0xc] = 0;
  uVar7 = uVar11;
  if (uVar11 == 0) {
    if (2 < *pbVar12) {
      uVar7 = *(uint *)(pbVar12 + 0x38);
      *(undefined1 *)((int)param_1 + 7) = 0;
      if (uVar7 != 0) goto LAB_0ca08a36;
    }
    if (*(short *)(pbVar12 + 8) == 0) {
      return 2;
    }
    lVar4 = *(longlong *)(pbVar12 + 0x38);
  }
  else {
LAB_0ca08a36:
    if ((uint)*(ushort *)(pbVar12 + 0xc) * (uint)*(ushort *)(pbVar12 + 10) == 0) {
      pbVar14 = pbVar12;
      if (uVar7 == 1) {
        return 2;
      }
      do {
        if (*(uint *)(pbVar14 + 0x20) <= uVar7) {
          return 2;
        }
        switch(*pbVar14) {
        case 1:
          uVar11 = uVar7 + (uVar7 >> 1);
          iVar5 = FUN_0ca07b30(pbVar14,uVar8,
                               uVar11 / *(ushort *)(pbVar14 + 0xc) + *(uint *)(pbVar14 + 0x30),
                               *(int *)(pbVar14 + 0x34) +
                               (uint)CARRY4(uVar11 / *(ushort *)(pbVar14 + 0xc),
                                            *(uint *)(pbVar14 + 0x30)));
          if (iVar5 != 0) {
            return 1;
          }
          uVar13 = (uint)*(ushort *)(pbVar14 + 0xc);
          uVar8 = uVar11 + 1;
          bVar2 = pbVar14[(uVar11 - uVar13 * (uVar11 / uVar13)) + 0x60];
          iVar5 = FUN_0ca07b30(pbVar14,uVar8,uVar8 / uVar13 + *(uint *)(pbVar14 + 0x30),
                               *(int *)(pbVar14 + 0x34) +
                               (uint)CARRY4(uVar8 / uVar13,*(uint *)(pbVar14 + 0x30)));
          if (iVar5 != 0) {
            return 1;
          }
          if ((int)(uVar7 << 0x1f) < 0) {
            uVar11 = (uint)(ushort)(CONCAT11(pbVar14[(uVar8 - (uint)*(ushort *)(pbVar14 + 0xc) *
                                                              (uVar8 / *(ushort *)(pbVar14 + 0xc)))
                                                     + 0x60],bVar2) >> 4);
          }
          else {
            uVar11 = CONCAT11(pbVar14[(uVar8 - (uint)*(ushort *)(pbVar14 + 0xc) *
                                               (uVar8 / *(ushort *)(pbVar14 + 0xc))) + 0x60],bVar2)
                     & 0xfff;
          }
          break;
        case 2:
          uVar11 = uVar7 / (*(ushort *)(pbVar14 + 0xc) >> 1);
          uVar15 = FUN_0ca07b30(pbVar14,uVar8,uVar11 + *(uint *)(pbVar14 + 0x30),
                                *(int *)(pbVar14 + 0x34) +
                                (uint)CARRY4(uVar11,*(uint *)(pbVar14 + 0x30)));
          uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 != 0) {
            return 1;
          }
          uVar11 = (uint)*(ushort *)
                          (pbVar14 +
                          (uVar7 * 2 -
                          (uint)*(ushort *)(pbVar14 + 0xc) *
                          ((uVar7 * 2) / (uint)*(ushort *)(pbVar14 + 0xc))) + 0x60);
          break;
        case 3:
          uVar11 = uVar7 / (*(ushort *)(pbVar14 + 0xc) >> 2);
          uVar15 = FUN_0ca07b30(pbVar14,uVar8,uVar11 + *(uint *)(pbVar14 + 0x30),
                                *(int *)(pbVar14 + 0x34) +
                                (uint)CARRY4(uVar11,*(uint *)(pbVar14 + 0x30)));
          uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 != 0) {
            return 1;
          }
          uVar11 = *(uint *)(pbVar14 +
                            (uVar7 * 4 -
                            (uint)*(ushort *)(pbVar14 + 0xc) *
                            ((uVar7 * 4) / (uint)*(ushort *)(pbVar14 + 0xc))) + 0x60) & 0xfffffff;
          break;
        case 4:
          iVar5 = param_1[4];
          uVar8 = param_1[5];
          cVar1 = *(char *)((int)param_1 + 7);
          if ((iVar5 == 0 && uVar8 == 0) || (param_1[2] == 0)) {
            if (cVar1 != '\0') {
              return 2;
            }
            uVar11 = (uint)*(ushort *)(pbVar14 + 0xc);
code_r0x0ca08c4a:
            if (param_1[7] == 0) {
              uVar11 = uVar7 / (uVar11 >> 2);
              uVar15 = FUN_0ca07b30(pbVar14,uVar8,uVar11 + *(uint *)(pbVar14 + 0x30),
                                    *(int *)(pbVar14 + 0x34) +
                                    (uint)CARRY4(uVar11,*(uint *)(pbVar14 + 0x30)));
              uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                return 1;
              }
              uVar11 = *(uint *)(pbVar14 +
                                (uVar7 * 4 -
                                (uint)*(ushort *)(pbVar14 + 0xc) *
                                ((uVar7 * 4) / (uint)*(ushort *)(pbVar14 + 0xc))) + 0x60) &
                       0x7fffffff;
              break;
            }
code_r0x0ca08c4e:
            uVar11 = 0x7fffffff;
          }
          else {
            uVar13 = uVar7 - param_1[2];
            uVar3 = *(undefined2 *)(pbVar14 + 10);
            uVar11 = (uint)*(ushort *)(pbVar14 + 0xc);
            if (cVar1 == '\x02') {
              uVar15 = FUN_0ca9dd58(iVar5 + -1,uVar8 - (iVar5 == 0),uVar11,0);
              uVar15 = FUN_0ca9dd58((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,0);
              uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
              if ((uint)uVar15 < uVar13) {
                return 2;
              }
              if (uVar13 == (uint)uVar15) goto code_r0x0ca08c4e;
            }
            else if ((cVar1 != '\x03') || ((uint)param_1[6] <= uVar13)) goto code_r0x0ca08c4a;
            uVar11 = uVar7 + 1;
            if (uVar7 == 0xfffffffe) {
              return 1;
            }
          }
          goto code_r0x0ca08b48;
        default:
          goto LAB_0ca08a72;
        }
        if (uVar11 < 2) {
          return 2;
        }
code_r0x0ca08b48:
        if (*(uint *)(pbVar12 + 0x20) <= uVar11) {
          return 2;
        }
        uVar7 = uVar11;
        pbVar14 = (byte *)*param_1;
      } while( true );
    }
    if (*(int *)(pbVar12 + 0x20) - 2U <= uVar7 - 2) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xd] = uVar7;
      return 2;
    }
    lVar4 = (ulonglong)(uVar7 - 2) * (ulonglong)*(ushort *)(pbVar12 + 10) +
            *(longlong *)(pbVar12 + 0x40);
    uVar11 = uVar7;
  }
  *(longlong *)(param_1 + 0xe) = lVar4;
  param_1[0xd] = uVar11;
  if (lVar4 != 0) {
    *(longlong *)(param_1 + 0xe) = lVar4;
    param_1[0x10] = (int)(pbVar12 + 0x60);
    return 0;
  }
LAB_0ca08a72:
  return 2;
}


