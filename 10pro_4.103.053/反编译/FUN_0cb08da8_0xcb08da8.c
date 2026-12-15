// FUN_0cb08da8 @ 0xcb08da8  (thumb)

uint FUN_0cb08da8(float *param_1,uint param_2,uint param_3,uint *param_4,byte param_5)

{
  uint *puVar1;
  float *pfVar3;
  ushort uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 *puStack_50;
  uint *puVar2;
  
  uVar12 = (uint)param_5;
  uVar7 = uVar12;
  if (uVar12 == 0) goto LAB_0cb08e90;
  if ((int)param_2 < 1) {
    iVar11 = 0;
LAB_0cb08dca:
    iVar5 = uVar12 - iVar11;
    if ((int)uVar12 <= iVar11) {
      iVar5 = 1;
    }
    func_0x0cbbb510((undefined1 *)((int)param_4 + iVar11),0,iVar5);
  }
  else {
    uVar10 = param_3 & 0xffff;
    uVar7 = param_2;
    if ((int)uVar12 <= (int)param_2) {
      uVar7 = uVar12;
    }
    iVar11 = 0;
    uVar9 = uVar10;
    if (0x18 < uVar10) {
      uVar9 = 0x19;
    }
    puStack_50 = (undefined1 *)((int)param_4 + -1);
    do {
      puStack_50 = puStack_50 + 1;
      *puStack_50 = 0;
      if (uVar10 < 2) {
        if (3 < (int)param_2) {
          fVar14 = *param_1;
          if (uVar10 == 1) {
            fVar17 = 0.0;
            goto LAB_0cb08fae;
          }
LAB_0cb08ffa:
          uVar6 = 0;
          goto LAB_0cb08ff4;
        }
      }
      else {
        fVar17 = 0.0;
        uVar13 = 1;
        pfVar3 = param_1;
        do {
          fVar14 = (float)FUN_0c56156c(pfVar3[1] - *pfVar3);
          uVar13 = uVar13 + 1;
          uVar8 = (uint)uVar13;
          fVar17 = fVar17 + fVar14;
          pfVar3 = pfVar3 + 1;
        } while (uVar8 < uVar9);
        if (fVar17 != 25.0 && fVar17 < 25.0 == NAN(fVar17)) {
          uVar8 = 1;
        }
        uVar6 = (undefined1)uVar8;
        if (fVar17 == 25.0 || fVar17 < 25.0 != NAN(fVar17)) {
          uVar6 = 0;
        }
        *puStack_50 = uVar6;
        if (3 < (int)param_2) {
          uVar8 = 1;
          fVar14 = *param_1;
          pfVar3 = param_1;
          do {
            pfVar3 = pfVar3 + 1;
            fVar14 = *pfVar3 * 0.08 + fVar14 * 0.92;
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar10);
LAB_0cb08fae:
          uVar13 = 0;
          iVar5 = 0;
          pfVar3 = param_1;
          do {
            fVar16 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            fVar15 = fVar16 - fVar14;
            iVar5 = iVar5 + 1;
            if ((fVar15 != 4e+06 && fVar15 < 4e+06 == NAN(fVar15)) ||
               (fVar16 != 1.6e+07 && fVar16 < 1.6e+07 == NAN(fVar16))) {
              uVar13 = uVar13 + 1;
            }
          } while (iVar5 < (int)uVar10);
          if (fVar17 == 25.0 || fVar17 < 25.0 != NAN(fVar17)) goto LAB_0cb08ffa;
          uVar4 = uVar13;
          if (0x1d < uVar13) {
            uVar4 = 0;
          }
          uVar6 = (undefined1)uVar4;
          if (uVar13 < 0x1e) {
            uVar6 = 1;
          }
LAB_0cb08ff4:
          *puStack_50 = uVar6;
        }
      }
      iVar11 = iVar11 + 1;
      param_1 = param_1 + param_3;
    } while (iVar11 < (int)uVar7);
    if (iVar11 < (int)uVar12) goto LAB_0cb08dca;
  }
  if (uVar12 - 1 < 7) {
    uVar7 = 0;
    uVar10 = 0;
LAB_0cb08e28:
    if (*(char *)((int)param_4 + uVar10) != '\0') {
      uVar7 = uVar7 + 1 & 0xff;
    }
    if (uVar10 + 1 < uVar12) {
      if (*(char *)((int)param_4 + uVar10 + 1) != '\0') {
        uVar7 = uVar7 + 1 & 0xff;
      }
      if (uVar10 + 2 < uVar12) {
        if (*(char *)((int)param_4 + uVar10 + 2) != '\0') {
          uVar7 = uVar7 + 1 & 0xff;
        }
        if (uVar10 + 3 < uVar12) {
          if (*(char *)((int)param_4 + uVar10 + 3) != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          if (uVar10 + 4 < uVar12) {
            if (*(char *)((int)param_4 + uVar10 + 4) != '\0') {
              uVar7 = uVar7 + 1 & 0xff;
            }
            if (uVar10 + 5 < uVar12) {
              if (*(char *)((int)param_4 + uVar10 + 5) != '\0') {
                uVar7 = uVar7 + 1 & 0xff;
              }
              if ((uVar10 + 6 < uVar12) && (*(char *)((int)param_4 + uVar10 + 6) != '\0')) {
                uVar7 = uVar7 + 1 & 0xff;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar7 = 0;
    uVar10 = uVar12 & 0xfc;
    puVar1 = param_4;
    do {
      puVar2 = puVar1 + 1;
      uVar7 = (uVar7 ^ *puVar1) & 0x80808080 ^ (*puVar1 & 0x7f7f7f7f) + (uVar7 & 0x7f7f7f7f);
      puVar1 = puVar2;
    } while (puVar2 != (uint *)((int)param_4 + uVar10));
    uVar7 = ((uVar7 << 0x10) >> 0x18) + uVar7 + ((uVar7 << 8) >> 0x18) + (uVar7 >> 0x18) & 0xff;
    if (uVar12 != uVar10) goto LAB_0cb08e28;
  }
  if (uVar7 == 0) {
    func_0x0cbbb510(param_4,1,uVar12);
    uVar7 = uVar12;
  }
LAB_0cb08e90:
  if (bRam20145310 != uVar7) {
    FUN_0c561638(2,0x2cd11210,0x2cd111f0,(int)cRam2ce47c6a,0x2cd11210,(uint)bRam20145310,uVar7,
                 (char)*param_4,*(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
                 *(undefined1 *)((int)param_4 + 3));
    bRam20145310 = (byte)uVar7;
  }
  return uVar7;
}


