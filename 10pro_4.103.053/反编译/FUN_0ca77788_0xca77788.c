// FUN_0ca77788 @ 0xca77788  (thumb)

int FUN_0ca77788(int param_1,uint param_2,int param_3,uint *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  byte *pbStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (1 < *(int *)(param_1 + 0xe0) - 1U) {
    return -0x54;
  }
  if (*(int *)(param_1 + 0xe0) == 1) {
    *(undefined4 *)(param_1 + 0xe0) = 2;
    uVar6 = *(uint *)(param_1 + 0xd0) & 0xf;
    if (uVar6 != 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = uStack_1c & 0xff000000;
      iVar7 = FUN_0ca87fa0(param_1 + 0x84,&uStack_28,0x10 - uVar6);
      if (iVar7 != 0) {
        return iVar7;
      }
    }
  }
  uVar6 = *(uint *)(param_1 + 0xd8);
  *(uint *)(param_1 + 0xd8) = uVar6 + param_2;
  *(uint *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + (uint)CARRY4(uVar6,param_2);
  if (*(char *)(param_1 + 0xe4) != '\0') {
    iVar7 = FUN_0ca87fa0(param_1 + 0x84,param_3,param_2);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (param_2 == 0) {
      return 0;
    }
    uVar6 = *(uint *)(param_1 + 0x80);
    pbVar4 = (byte *)(param_3 + -1);
    uStack_44 = 0;
    pbVar16 = (byte *)((int)param_4 + -1);
    while (uVar6 < 0x40) {
      pbVar4 = pbVar4 + 1;
      uStack_44 = uStack_44 + 1;
      pbVar16 = pbVar16 + 1;
      *pbVar16 = *pbVar4 ^ *(byte *)(param_1 + uVar6 + 0x40);
      uVar6 = *(int *)(param_1 + 0x80) + 1;
      *(uint *)(param_1 + 0x80) = uVar6;
      if (param_2 == uStack_44) {
        return 0;
      }
    }
    pbStack_4c = (byte *)(param_2 - uStack_44);
    if ((byte *)0x3f < pbStack_4c) {
      iStack_2c = uStack_44 + 0xc;
      uVar6 = ((uint)(pbStack_4c + -0x40) & 0xffffffc0) + uStack_44 + 0x40;
      iStack_30 = uStack_44 + 0x18;
      iVar7 = uStack_44 + 0x14;
      iVar9 = uStack_44 + 0x24;
      iVar22 = uStack_44 + 0x10;
      iVar31 = uStack_44 + 0x1c;
      iVar30 = uStack_44 + 0x20;
      uStack_40 = uStack_44 + 0x40;
      while( true ) {
        FUN_0ca76f2c(param_1,param_1 + 0x40);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        *(uint *)((int)param_4 + uStack_44) =
             *(uint *)(param_3 + uStack_44) ^ *(uint *)(param_1 + 0x40);
        iVar12 = uStack_44 + param_3;
        *(uint *)((int)param_4 + uStack_44 + 4) = *(uint *)(iVar12 + 4) ^ *(uint *)(param_1 + 0x44);
        *(uint *)((int)param_4 + uStack_44 + 8) = *(uint *)(iVar12 + 8) ^ *(uint *)(param_1 + 0x48);
        *(uint *)((int)param_4 + iStack_2c) =
             *(uint *)(param_3 + iStack_2c) ^ *(uint *)(param_1 + 0x4c);
        iStack_2c = iStack_2c + 0x40;
        *(uint *)((int)param_4 + iVar22) = *(uint *)(param_3 + iVar22) ^ *(uint *)(param_1 + 0x50);
        iVar22 = iVar22 + 0x40;
        *(uint *)((int)param_4 + iVar7) = *(uint *)(param_3 + iVar7) ^ *(uint *)(param_1 + 0x54);
        iVar7 = iVar7 + 0x40;
        *(uint *)((int)param_4 + iStack_30) =
             *(uint *)(param_3 + iStack_30) ^ *(uint *)(param_1 + 0x58);
        iStack_30 = iStack_30 + 0x40;
        *(uint *)((int)param_4 + iVar31) = *(uint *)(param_3 + iVar31) ^ *(uint *)(param_1 + 0x5c);
        *(uint *)(iVar30 + (int)param_4) = *(uint *)(iVar30 + param_3) ^ *(uint *)(param_1 + 0x60);
        iVar31 = iVar31 + 0x40;
        *(uint *)(iVar9 + (int)param_4) = *(uint *)(iVar9 + param_3) ^ *(uint *)(param_1 + 100);
        iVar30 = iVar30 + 0x40;
        *(uint *)((int)param_4 + uStack_44 + 0x28) =
             *(uint *)(iVar12 + 0x28) ^ *(uint *)(param_1 + 0x68);
        iVar9 = iVar9 + 0x40;
        *(uint *)((int)param_4 + uStack_44 + 0x2c) =
             *(uint *)(iVar12 + 0x2c) ^ *(uint *)(param_1 + 0x6c);
        *(uint *)((int)param_4 + uStack_44 + 0x30) =
             *(uint *)(iVar12 + 0x30) ^ *(uint *)(param_1 + 0x70);
        *(uint *)((int)param_4 + uStack_44 + 0x34) =
             *(uint *)(iVar12 + 0x34) ^ *(uint *)(param_1 + 0x74);
        *(uint *)((int)param_4 + uStack_44 + 0x38) =
             *(uint *)(iVar12 + 0x38) ^ *(uint *)(param_1 + 0x78);
        *(uint *)((int)param_4 + uStack_44 + 0x3c) =
             *(uint *)(iVar12 + 0x3c) ^ *(uint *)(param_1 + 0x7c);
        if (uStack_40 == uVar6) break;
        uStack_44 = uStack_40;
        uStack_40 = uStack_40 + 0x40;
      }
      pbStack_4c = (byte *)((uint)pbStack_4c & 0x3f);
      uStack_44 = uVar6;
      if (pbStack_4c == (byte *)0x0) {
        return 0;
      }
    }
    iStack_48 = param_1 + 0x40;
    FUN_0ca76f2c(param_1,iStack_48);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    iVar7 = param_3 + uStack_44;
    if (pbStack_4c < (byte *)0x4) {
      pbVar4 = (byte *)0x0;
    }
    else {
      pbVar16 = (byte *)0x4;
      do {
        pbVar4 = pbVar16;
        *(uint *)((int)param_4 + (int)(pbVar4 + (uStack_44 - 4))) =
             *(uint *)(pbVar4 + iVar7 + -4) ^ *(uint *)(pbVar4 + param_1 + 0x3c);
        pbVar16 = pbVar4 + 4;
      } while (pbVar4 + 4 <= pbStack_4c);
      if ((((uint)pbStack_4c & 3) == 0) || (pbStack_4c <= pbVar4)) goto LAB_0ca776cc;
      uVar6 = (int)pbStack_4c - (int)pbVar4;
      if ((3 < uVar6 - 1) &&
         (((pbVar4 + 1 <= pbStack_4c &&
           (pbVar16 = pbVar4 + uStack_44,
           2 < (uint)((int)param_4 + ((int)pbVar16 - (int)(pbVar4 + param_1 + 0x41))))) &&
          (2 < (uint)((int)param_4 + (-1 - param_3)))))) {
        *(uint *)((int)param_4 + (int)pbVar16) =
             *(uint *)(pbVar4 + param_1 + 0x40) ^ *(uint *)(pbVar16 + param_3);
        uVar10 = uVar6 >> 2;
        if (((((uVar10 != 1) &&
              (*(uint *)((int)param_4 + (int)(pbVar16 + 4)) =
                    *(uint *)(pbVar4 + param_1 + 0x44) ^ *(uint *)(pbVar16 + param_3 + 4),
              uVar10 != 2)) &&
             (*(uint *)((int)param_4 + (int)(pbVar16 + 8)) =
                   *(uint *)(pbVar16 + param_3 + 8) ^ *(uint *)(pbVar4 + param_1 + 0x48),
             uVar10 != 3)) &&
            (((*(uint *)((int)param_4 + (int)(pbVar16 + 0xc)) =
                    *(uint *)(pbVar16 + param_3 + 0xc) ^ *(uint *)(pbVar4 + param_1 + 0x4c),
              uVar10 != 4 &&
              (*(uint *)((int)param_4 + (int)(pbVar16 + 0x10)) =
                    *(uint *)(pbVar16 + param_3 + 0x10) ^ *(uint *)(pbVar4 + param_1 + 0x50),
              uVar10 != 5)) &&
             (((*(uint *)((int)param_4 + (int)(pbVar16 + 0x14)) =
                     *(uint *)(pbVar16 + param_3 + 0x14) ^ *(uint *)(pbVar4 + param_1 + 0x54),
               uVar10 != 6 &&
               ((((*(uint *)((int)param_4 + (int)(pbVar16 + 0x18)) =
                        *(uint *)(pbVar16 + param_3 + 0x18) ^ *(uint *)(pbVar4 + param_1 + 0x58),
                  uVar10 != 7 &&
                  (*(uint *)((int)param_4 + (int)(pbVar16 + 0x1c)) =
                        *(uint *)(pbVar16 + param_3 + 0x1c) ^ *(uint *)(pbVar4 + param_1 + 0x5c),
                  uVar10 != 8)) &&
                 (*(uint *)((int)param_4 + (int)(pbVar16 + 0x20)) =
                       *(uint *)(pbVar16 + param_3 + 0x20) ^ *(uint *)(pbVar4 + param_1 + 0x60),
                 uVar10 != 9)) &&
                ((*(uint *)((int)param_4 + (int)(pbVar16 + 0x24)) =
                       *(uint *)(pbVar16 + param_3 + 0x24) ^ *(uint *)(pbVar4 + param_1 + 100),
                 uVar10 != 10 &&
                 (*(uint *)((int)param_4 + (int)(pbVar16 + 0x28)) =
                       *(uint *)(pbVar16 + param_3 + 0x28) ^ *(uint *)(pbVar4 + param_1 + 0x68),
                 uVar10 != 0xb)))))) &&
              (*(uint *)((int)param_4 + (int)(pbVar16 + 0x2c)) =
                    *(uint *)(pbVar16 + param_3 + 0x2c) ^ *(uint *)(pbVar4 + param_1 + 0x6c),
              uVar10 != 0xc)))))) &&
           ((*(uint *)((int)param_4 + (int)(pbVar16 + 0x30)) =
                  *(uint *)(pbVar16 + param_3 + 0x30) ^ *(uint *)(pbVar4 + param_1 + 0x70),
            uVar10 != 0xd &&
            (*(uint *)((int)param_4 + (int)(pbVar16 + 0x34)) =
                  *(uint *)(pbVar16 + param_3 + 0x34) ^ *(uint *)(pbVar4 + param_1 + 0x74),
            uVar10 != 0xe)))) {
          *(uint *)((int)param_4 + (int)(pbVar16 + 0x38)) =
               *(uint *)(pbVar16 + param_3 + 0x38) ^ *(uint *)(pbVar4 + param_1 + 0x78);
        }
        if ((uVar6 & 3) != 0) {
          uVar6 = uVar6 & 0xfffffffc;
          *(byte *)((int)param_4 + (int)(pbVar4 + uStack_44 + uVar6)) =
               pbVar4[iVar7 + uVar6] ^ pbVar4[iStack_48 + uVar6];
          pbVar16 = pbVar4 + uVar6 + 1;
          if (pbVar16 < pbStack_4c) {
            pbVar4 = pbVar4 + uVar6 + 2;
            *(byte *)((int)param_4 + (int)(pbVar16 + uStack_44)) =
                 pbVar16[iStack_48] ^ pbVar16[iVar7];
            if (pbVar4 < pbStack_4c) {
              *(byte *)((int)param_4 + (int)(pbVar4 + uStack_44)) =
                   pbVar4[iVar7] ^ pbVar4[iStack_48];
            }
          }
        }
        goto LAB_0ca776cc;
      }
    }
    pbVar17 = (byte *)((int)param_4 + (int)(pbVar4 + (uStack_44 - 1)));
    pbVar16 = pbVar4 + param_1 + 0x3f;
    pbVar4 = pbVar4 + iVar7 + -1;
    do {
      pbVar16 = pbVar16 + 1;
      pbVar5 = pbVar4 + (2 - iVar7);
      pbVar17 = pbVar17 + 1;
      *pbVar17 = *pbVar16 ^ pbVar4[1];
      pbVar4 = pbVar4 + 1;
    } while (pbVar5 < pbStack_4c);
LAB_0ca776cc:
    *(byte **)(param_1 + 0x80) = pbStack_4c;
    return 0;
  }
  iVar7 = FUN_0ca772ec(param_1,param_2,param_3,param_4);
  if (iVar7 != 0) {
    return iVar7;
  }
  puVar8 = (uint *)(param_1 + 0x84);
  if (param_2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 200);
  if (iVar7 == 0) {
    if (param_2 < 0x10) goto LAB_0ca87fe8;
    uVar6 = 0;
    puVar26 = param_4;
LAB_0ca88030:
    uVar23 = *(uint *)(param_1 + 0x88);
    uVar18 = *puVar8;
    uVar29 = uVar23 + (uVar23 >> 2);
    uVar19 = *(uint *)(param_1 + 0x8c);
    uVar13 = *(uint *)(param_1 + 0x90);
    puVar8 = (uint *)((param_2 & 0xfffffff0) + (int)puVar26);
    uVar14 = *(uint *)(param_1 + 0xac);
    uVar32 = uVar19 + (uVar19 >> 2);
    uVar10 = *(uint *)(param_1 + 0xa4);
    uVar20 = *(uint *)(param_1 + 0xa8);
    uVar15 = *(uint *)(param_1 + 0xb0);
    iVar7 = *(int *)(param_1 + 0xb4);
    uVar24 = uVar13 + (uVar13 >> 2);
    do {
      uVar11 = uVar10 + *puVar26;
      uVar10 = (uint)CARRY4(uVar10,*puVar26);
      uVar28 = puVar26[1] + uVar10;
      uVar21 = uVar20 + uVar28;
      uVar10 = (uint)CARRY4(puVar26[1],uVar10) + (uint)CARRY4(uVar20,uVar28);
      uVar20 = puVar26[2] + uVar10;
      uVar28 = uVar14 + uVar20;
      uVar10 = (uint)CARRY4(puVar26[2],uVar10) + (uint)CARRY4(uVar14,uVar20);
      uVar14 = puVar26[3] + uVar10;
      uVar20 = uVar15 + uVar14;
      uVar27 = CARRY4(puVar26[3],uVar10) + 1 + (uint)CARRY4(uVar15,uVar14) + iVar7;
      puVar26 = puVar26 + 4;
      uVar2 = (ulonglong)uVar11 * (ulonglong)uVar18 + (ulonglong)uVar21 * (ulonglong)uVar24 +
              (ulonglong)uVar28 * (ulonglong)uVar32 + (ulonglong)uVar20 * (ulonglong)uVar29;
      uVar14 = (uint)uVar2;
      lVar1 = (ulonglong)uVar27 * (ulonglong)uVar24 +
              (ulonglong)uVar11 * (ulonglong)uVar13 + (ulonglong)uVar21 * (ulonglong)uVar19 +
              (ulonglong)uVar28 * (ulonglong)uVar23 + (ulonglong)uVar20 * (ulonglong)uVar18;
      uVar10 = (uint)lVar1;
      uVar2 = (ulonglong)uVar27 * (ulonglong)uVar29 +
              (ulonglong)uVar28 * (ulonglong)uVar24 +
              (ulonglong)uVar11 * (ulonglong)uVar23 + (ulonglong)uVar21 * (ulonglong)uVar18 +
              (ulonglong)uVar20 * (ulonglong)uVar32 + (uVar2 >> 0x20);
      uVar25 = (uint)uVar2;
      lVar3 = (ulonglong)uVar27 * (ulonglong)uVar32 +
              (ulonglong)uVar11 * (ulonglong)uVar19 + (ulonglong)uVar21 * (ulonglong)uVar23 +
              (ulonglong)uVar28 * (ulonglong)uVar18 + (ulonglong)uVar20 * (ulonglong)uVar24 +
              (uVar2 >> 0x20);
      uVar11 = (uint)lVar3;
      uVar15 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar21 = uVar15 + uVar10;
      uVar28 = uVar27 * uVar18 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar15,uVar10);
      uVar15 = (uVar28 >> 2) + (uVar28 & 0xfffffffc);
      uVar10 = uVar15 + uVar14;
      uVar14 = (uint)CARRY4(uVar28 >> 2,uVar28 & 0xfffffffc) + (uint)CARRY4(uVar15,uVar14);
      uVar20 = uVar25 + uVar14;
      uVar15 = (uint)CARRY4(uVar25,uVar14);
      uVar14 = uVar11 + uVar15;
      uVar11 = (uint)CARRY4(uVar11,uVar15);
      uVar15 = uVar21 + uVar11;
      iVar7 = (uVar28 & 3) + (uint)CARRY4(uVar21,uVar11);
    } while (puVar8 != puVar26);
    *(uint *)(param_1 + 0xac) = uVar14;
    *(uint *)(param_1 + 0xb0) = uVar15;
    *(int *)(param_1 + 0xb4) = iVar7;
    *(uint *)(param_1 + 0xa4) = uVar10;
    *(uint *)(param_1 + 0xa8) = uVar20;
    uVar6 = (param_2 & 0xfffffff0) + uVar6;
    param_2 = param_2 & 0xf;
  }
  else {
    uVar6 = 0x10 - iVar7;
    iVar9 = iVar7 + 0x34 + (int)puVar8;
    if (param_2 < uVar6) {
      func_0x0cbbb388(iVar9);
      *(uint *)(param_1 + 200) = *(int *)(param_1 + 200) + param_2;
      return 0;
    }
    func_0x0cbbb388(iVar9,param_4,uVar6);
    *(undefined4 *)(param_1 + 200) = 0;
    FUN_0ca87d80(puVar8,param_1 + 0xb8,1);
    param_2 = param_2 + iVar7 + -0x10;
    if (0xf < param_2) {
      puVar26 = (uint *)(uVar6 + (int)param_4);
      goto LAB_0ca88030;
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  param_4 = (uint *)((int)param_4 + uVar6);
LAB_0ca87fe8:
  *(uint *)(param_1 + 200) = param_2;
  func_0x0cbbb388(param_1 + 0xb8,param_4,param_2);
  return 0;
}


