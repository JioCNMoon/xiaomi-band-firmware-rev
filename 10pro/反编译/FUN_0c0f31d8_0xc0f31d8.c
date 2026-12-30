// FUN_0c0f31d8 @ 0xc0f31d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0f31d8(undefined4 *param_1,uint param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined8 uVar15;
  
  pcVar9 = (char *)*param_1;
  if ((1 < param_2) && (uVar7 = *(uint *)(pcVar9 + 0x20), param_2 < uVar7)) {
    uVar14 = param_2;
    uVar10 = param_2;
    pcVar13 = pcVar9;
    if ((param_3 != 0) && ((*pcVar9 != '\x04' || (*(char *)((int)param_1 + 7) != '\x02')))) {
      if (param_3 == 1) {
        return 2;
      }
      if (uVar7 <= param_3) {
        return 2;
      }
      uVar15 = FUN_0c0f1cd0(pcVar9,param_3,0xffffffff);
      if ((int)uVar15 != 0) {
        return (int)uVar15;
      }
      uVar7 = *(uint *)((char *)*param_1 + 0x20);
      uVar14 = (uint)((ulonglong)uVar15 >> 0x20);
      pcVar13 = (char *)*param_1;
    }
    do {
      if (uVar7 <= param_2) {
        return 2;
      }
      switch(*pcVar13) {
      case '\x01':
        uVar7 = param_2 + (param_2 >> 1);
        iVar5 = FUN_0c0f1c24(pcVar13,uVar14,
                             uVar7 / *(ushort *)(pcVar13 + 0xc) + *(uint *)(pcVar13 + 0x30),
                             *(int *)(pcVar13 + 0x34) +
                             (uint)CARRY4(uVar7 / *(ushort *)(pcVar13 + 0xc),
                                          *(uint *)(pcVar13 + 0x30)));
        if (iVar5 != 0) {
          return 1;
        }
        uVar12 = (uint)*(ushort *)(pcVar13 + 0xc);
        uVar14 = uVar7 + 1;
        cVar1 = pcVar13[(uVar7 - uVar12 * (uVar7 / uVar12)) + 0x60];
        iVar5 = FUN_0c0f1c24(pcVar13,uVar14,uVar14 / uVar12 + *(uint *)(pcVar13 + 0x30),
                             *(int *)(pcVar13 + 0x34) +
                             (uint)CARRY4(uVar14 / uVar12,*(uint *)(pcVar13 + 0x30)));
        if (iVar5 != 0) {
          return 1;
        }
        uVar4 = CONCAT11(pcVar13[(uVar14 - (uint)*(ushort *)(pcVar13 + 0xc) *
                                           (uVar14 / *(ushort *)(pcVar13 + 0xc))) + 0x60],cVar1);
        if ((int)(param_2 << 0x1f) < 0) {
          uVar12 = (uint)(uVar4 >> 4);
          break;
        }
        uVar12 = uVar4 & 0xfff;
        if ((uVar4 & 0xfff) == 0) goto code_r0x0c0f3370;
        goto code_r0x0c0f32de;
      case '\x02':
        uVar7 = param_2 / (*(ushort *)(pcVar13 + 0xc) >> 1);
        iVar5 = FUN_0c0f1c24(pcVar13,uVar14,uVar7 + *(uint *)(pcVar13 + 0x30),
                             *(int *)(pcVar13 + 0x34) +
                             (uint)CARRY4(uVar7,*(uint *)(pcVar13 + 0x30)));
        if (iVar5 != 0) {
          return 1;
        }
        uVar12 = (uint)*(ushort *)
                        (pcVar13 +
                        (param_2 * 2 -
                        (uint)*(ushort *)(pcVar13 + 0xc) *
                        ((param_2 * 2) / (uint)*(ushort *)(pcVar13 + 0xc))) + 0x60);
        break;
      case '\x03':
        uVar7 = param_2 / (*(ushort *)(pcVar13 + 0xc) >> 2);
        iVar5 = FUN_0c0f1c24(pcVar13,uVar14,uVar7 + *(uint *)(pcVar13 + 0x30),
                             *(int *)(pcVar13 + 0x34) +
                             (uint)CARRY4(uVar7,*(uint *)(pcVar13 + 0x30)));
        if (iVar5 != 0) {
          return 1;
        }
        uVar12 = *(uint *)(pcVar13 +
                          (param_2 * 4 -
                          (uint)*(ushort *)(pcVar13 + 0xc) *
                          ((param_2 * 4) / (uint)*(ushort *)(pcVar13 + 0xc))) + 0x60) & 0xfffffff;
        break;
      case '\x04':
        iVar8 = param_1[4];
        iVar5 = param_1[5];
        cVar1 = *(char *)((int)param_1 + 7);
        if ((iVar8 == 0 && iVar5 == 0) || (param_1[2] == 0)) {
          if (cVar1 != '\0') {
            return 2;
          }
          uVar14 = (uint)*(ushort *)(pcVar13 + 0xc);
code_r0x0c0f3408:
          if (param_1[7] == 0) {
            uVar7 = param_2 / (uVar14 >> 2);
            iVar5 = FUN_0c0f1c24(pcVar13,iVar5,uVar7 + *(uint *)(pcVar13 + 0x30),
                                 *(int *)(pcVar13 + 0x34) +
                                 (uint)CARRY4(uVar7,*(uint *)(pcVar13 + 0x30)));
            if (iVar5 != 0) {
              return 1;
            }
            uVar12 = *(uint *)(pcVar13 +
                              (param_2 * 4 -
                              (uint)*(ushort *)(pcVar13 + 0xc) *
                              ((param_2 * 4) / (uint)*(ushort *)(pcVar13 + 0xc))) + 0x60) &
                     0x7fffffff;
            break;
          }
code_r0x0c0f34c6:
          uVar12 = 0x7fffffff;
        }
        else {
          uVar7 = param_2 - param_1[2];
          uVar3 = *(undefined2 *)(pcVar13 + 10);
          uVar14 = (uint)*(ushort *)(pcVar13 + 0xc);
          if (cVar1 != '\x02') {
            if ((cVar1 == '\x03') && (uVar7 < (uint)param_1[6])) goto code_r0x0c0f328e;
            goto code_r0x0c0f3408;
          }
          uVar15 = FUN_0c67e7f8(iVar8 + -1,iVar5 - (uint)(iVar8 == 0),uVar14,0);
          uVar14 = FUN_0c67e7f8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,0);
          if (uVar14 < uVar7) {
            return 2;
          }
          if (uVar7 == uVar14) goto code_r0x0c0f34c6;
code_r0x0c0f328e:
          uVar12 = param_2 + 1;
          if (uVar12 == 0xffffffff) {
            return 1;
          }
        }
        goto code_r0x0c0f32e4;
      default:
        goto LAB_0c0f3222;
      }
      if (uVar12 == 0) {
code_r0x0c0f3370:
        if (*pcVar9 != '\x04') {
          return 0;
        }
        if (param_3 == 0) {
          *(undefined1 *)((int)param_1 + 7) = 0;
          return 0;
        }
        if (*(char *)((int)param_1 + 7) == '\0') {
          uVar7 = param_1[2];
          while (uVar7 != param_3) {
            uVar14 = FUN_0c0f1e08(param_1,uVar7);
            uVar7 = uVar7 + 1;
            if (uVar14 < 2) {
              return 2;
            }
            if (uVar14 == 0xffffffff) {
              return 1;
            }
            if (uVar7 != uVar14) {
              return 0;
            }
          }
        }
        else {
          if (*(char *)((int)param_1 + 7) != '\x03') {
            return 0;
          }
          if (param_3 < (uint)param_1[2]) {
            return 0;
          }
          if ((uint)(param_1[2] + param_1[6]) < param_3) {
            return 0;
          }
        }
        *(undefined1 *)((int)param_1 + 7) = 2;
        return 0;
      }
code_r0x0c0f32de:
      if (uVar12 == 1) {
        return 2;
      }
code_r0x0c0f32e4:
      uVar7 = *(uint *)(pcVar9 + 0x20);
      if (*pcVar9 != '\x04') {
        if (uVar7 <= param_2) {
          return 2;
        }
        iVar5 = FUN_0c0f1cd0(pcVar9,param_2,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar7 = *(uint *)(pcVar9 + 0x20);
      }
      uVar14 = uVar7 - 2;
      if (*(uint *)(pcVar9 + 0x1c) < uVar14) {
        *(uint *)(pcVar9 + 0x1c) = *(uint *)(pcVar9 + 0x1c) + 1;
        pcVar9[4] = pcVar9[4] | 1;
      }
      uVar11 = uVar10;
      if ((param_2 + 1 != uVar12) && (uVar11 = uVar12, *pcVar9 == '\x04')) {
        uVar14 = uVar10 - 2 >> 3;
        bVar2 = *(byte *)(*(int *)(pcVar9 + 0x54) + uVar14);
        uVar6 = 1 << (uVar10 - 2 & 7);
        uVar7 = uVar6 & 0xff;
        if ((uVar6 & bVar2) == 0) {
          return 2;
        }
        *(byte *)(*(int *)(pcVar9 + 0x54) + uVar14) = bVar2 ^ (byte)uVar6;
        pcVar9[0x50] = '\x01';
        for (iVar5 = param_2 - uVar10; iVar5 != 0; iVar5 = iVar5 + -1) {
          uVar10 = uVar7 & 0x7f;
          uVar7 = uVar10 << 1;
          if (uVar10 == 0) {
            uVar7 = 1;
            uVar14 = uVar14 + 1;
          }
          bVar2 = *(byte *)(*(int *)(pcVar9 + 0x54) + uVar14);
          if ((uVar7 & bVar2) == 0) {
            return 2;
          }
          *(byte *)(*(int *)(pcVar9 + 0x54) + uVar14) = bVar2 ^ (byte)uVar7;
          pcVar9[0x50] = '\x01';
        }
        uVar7 = *(uint *)(pcVar9 + 0x20);
      }
      if (uVar7 <= uVar12) goto code_r0x0c0f3370;
      uVar7 = *(uint *)((char *)*param_1 + 0x20);
      param_2 = uVar12;
      uVar10 = uVar11;
      pcVar13 = (char *)*param_1;
    } while( true );
  }
LAB_0c0f3222:
  return 2;
}


