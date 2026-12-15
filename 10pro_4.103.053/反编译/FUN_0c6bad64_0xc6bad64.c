// FUN_0c6bad64 @ 0xc6bad64  (thumb)

void FUN_0c6bad64(ushort *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
    return;
  }
  uVar2 = func_0x0c596bc8();
  uVar23 = (uint)*param_1;
  if (uVar23 != 0) {
    iVar20 = 0;
    uVar19 = 0;
    uVar21 = 0;
    do {
      while (((uint)(byte)param_1[uVar19 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
        puVar24 = (undefined4 *)((int)param_1 + iVar20 + 4);
        uVar14 = uVar19 & 0xffff;
        uVar22 = uVar14 - uVar21 & 0xffff;
        if (uVar21 != uVar14) {
          uVar3 = *puVar24;
          uVar7 = puVar24[1];
          uVar11 = puVar24[2];
          uVar15 = puVar24[3];
          uVar4 = puVar24[4];
          uVar8 = puVar24[5];
          uVar12 = puVar24[6];
          uVar16 = puVar24[7];
          uVar5 = puVar24[8];
          uVar9 = puVar24[9];
          uVar13 = puVar24[10];
          uVar17 = puVar24[0xb];
          uVar18 = puVar24[0xc];
          if (uVar21 < uVar14) {
            iVar10 = (uVar22 - 1 & 0xffff) * -0x34;
            func_0x0c595c58(iVar20 + 4 + iVar10 + (int)param_1,
                            iVar20 + -0x30 + iVar10 + (int)param_1,uVar22 * 0x34);
          }
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 2) = uVar3;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 4) = uVar7;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 6) = uVar11;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 8) = uVar15;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 10) = uVar4;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0xc) = uVar8;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0xe) = uVar12;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x10) = uVar16;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x12) = uVar5;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x14) = uVar9;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x16) = uVar13;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x18) = uVar17;
          *(undefined4 *)(param_1 + uVar21 * 0x1a + 0x1a) = uVar18;
        }
        uVar19 = uVar19 + 1;
        uVar21 = uVar21 + 1 & 0xffff;
        iVar20 = iVar20 + 0x34;
        if (uVar19 == uVar23) goto LAB_0c6bacf6;
      }
      uVar19 = uVar19 + 1;
      iVar20 = iVar20 + 0x34;
    } while (uVar19 != uVar23);
LAB_0c6bacf6:
    uVar19 = 0;
    iVar20 = 0;
    puVar6 = param_1;
    do {
      pcVar1 = (char *)((int)puVar6 + 5);
      puVar6 = puVar6 + 0x1a;
      if ((*pcVar1 == '\x10') && ((int)((uint)(byte)param_1[uVar19 * 0x1a + 0x1a] << 0x1e) < 0)) {
        iVar20 = iVar20 + 1;
      }
      if (iVar20 == 3) {
        *(byte *)(param_1 + uVar19 * 0x1a + 0x1a) = (byte)param_1[uVar19 * 0x1a + 0x1a] & 0xfd;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar23);
  }
  uVar2 = func_0x0c596b50(uVar2);
  FUN_0ca4ef40(6,0,0x2cc6a928,0x2cbd1080,0x2cdd0e84,uVar2);
  return;
}


