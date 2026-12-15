// FUN_0c8cda1c @ 0xc8cda1c  (thumb)

uint * FUN_0c8cda1c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  iVar2 = FUN_0c8ccddc();
  if (iVar2 < 0) {
    return (uint *)0x0;
  }
  if (param_2 < 0) {
    iVar2 = FUN_0c8fd198(0xc0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cccb200,0x2cc66bd0,0x2cdff5d4);
      return (uint *)0x0;
    }
    func_0x0c596e18(iVar2,0,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8cdd9a);
    (*pcVar1)();
  }
  uVar13 = 0;
  puVar14 = (uint *)0x0;
  iVar16 = 0;
  while( true ) {
    if (puVar14 != (uint *)0x0) {
      FUN_0ca57f88(puVar14);
    }
    if (uVar13 != 0) {
      FUN_0ca57f88(uVar13);
    }
    puVar3 = (uint *)FUN_0c8cccdc(param_1,iVar2,0x68);
    if (puVar3 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccb1b0,0x2cc66bd0,0x2cdff5d4);
      return (uint *)0x0;
    }
    if (*puVar3 >> 0x1c == 8) {
      puVar14 = (uint *)FUN_0c8cccdc(param_1,iVar2 + 0x68,0x48);
      if (puVar14 == (uint *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccb1b0,0x2cc66bd0,0x2cdff5d4);
        FUN_0ca57f88(puVar3);
        return (uint *)0x0;
      }
      uVar15 = (ushort)puVar14[0x11] & 0x3fc;
      if (((ushort)puVar14[0x11] & 0x3fc) == 0) {
        iVar10 = 0xb0;
        uVar13 = uVar15;
      }
      else {
        uVar13 = FUN_0c8cccdc(param_1,iVar2 + 0xb0,uVar15);
        if (uVar13 == 0) {
          FUN_0ca4ef40(3,0,0x2cccb1d8,0x2cc66bd0,0x2cdff5d4);
          FUN_0ca57f88(puVar3);
          FUN_0ca57f88(puVar14);
          return (uint *)0x0;
        }
        iVar10 = uVar15 + 0xb0;
      }
    }
    else {
      uVar13 = 0;
      iVar10 = 0x68;
      puVar14 = (uint *)0x0;
    }
    if (param_2 < iVar16 + 1) break;
    iVar16 = iVar16 + 1;
    iVar2 = iVar2 + iVar10;
    FUN_0ca57f88(puVar3);
  }
  puVar4 = (uint *)FUN_0c8fd198(0xc0);
  if (puVar4 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccb200,0x2cc66bd0,0x2cdff5d4);
    FUN_0ca57f88(puVar3);
    if (puVar14 != (uint *)0x0) {
      FUN_0ca57f88(puVar14);
    }
    if (uVar13 == 0) {
      return (uint *)0x0;
    }
    FUN_0ca57f88(uVar13);
    return (uint *)0x0;
  }
  func_0x0c596e18(puVar4,0,0xc0);
  *puVar4 = *puVar3;
  puVar4[1] = puVar3[1];
  iVar2 = 0;
  puVar4[2] = puVar3[2];
  puVar12 = puVar4;
  puVar11 = puVar3;
  do {
    uVar17 = puVar11[2];
    uVar15 = puVar11[3];
    if (uVar17 < 0x801) {
      if (uVar17 == 0) {
        puVar12[4] = 0;
      }
      else {
        puVar5 = (undefined4 *)FUN_0c8fd198(uVar17 * 0xc);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cccb254,0x2cc66bd0,0x2cdff5ac);
          puVar12[4] = 0;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c8cccdc(param_1,uVar15,uVar17 * 0x10);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_0ca57f88(puVar5);
            FUN_0ca4ef40(3,0,0x2cccb278,0x2cc66bd0,0x2cdff5ac);
            puVar12[4] = 0;
          }
          else {
            puVar7 = puVar5;
            puVar8 = puVar6;
            do {
              puVar9 = puVar8 + 4;
              *puVar7 = *puVar8;
              puVar7[1] = puVar8[2];
              puVar7[2] = puVar8[3];
              puVar7 = puVar7 + 3;
              puVar8 = puVar9;
            } while (puVar6 + uVar17 * 4 != puVar9);
            FUN_0ca57f88(puVar6);
            puVar12[3] = uVar17;
            puVar12[4] = (uint)puVar5;
          }
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cccb228,0x2cc66bd0,0x2cdff5d4,iVar2,uVar17);
    }
    iVar2 = iVar2 + 1;
    puVar11 = puVar11 + 2;
    puVar12 = puVar12 + 2;
  } while (iVar2 != 0xc);
  iVar2 = FUN_0c8cd8f0(param_1,puVar4 + 3,0);
  if (iVar2 != 0) {
    puVar4[0x1b] = *(uint *)(iVar2 + 8);
    FUN_0ca57f88();
  }
  if (puVar14 == (uint *)0x0) {
    FUN_0ca57f88(puVar3);
  }
  else {
    puVar11 = puVar4 + 0x1c;
    puVar12 = puVar14;
    do {
      uVar19 = *puVar12;
      uVar18 = puVar12[1];
      uVar15 = puVar12[2];
      uVar17 = puVar12[3];
      puVar12 = puVar12 + 4;
      *puVar11 = uVar19;
      puVar11[1] = uVar18;
      puVar11[2] = uVar15;
      puVar11[3] = uVar17;
      puVar11 = puVar11 + 4;
    } while (puVar12 != puVar14 + 0x10);
    puVar4[0x2c] = puVar14[0x10];
    puVar4[0x2d] = (byte)puVar14[0x11] & 3;
    uVar15 = ((uint)(ushort)puVar14[0x11] << 0x16) >> 0x18;
    puVar4[0x2e] = uVar15;
    if (uVar15 != 0) {
      uVar15 = FUN_0c8fd198((ushort)puVar14[0x11] & 0x3fc);
      if (uVar15 == 0) {
        FUN_0ca4ef40(3,0,0x2cccb2a8,0x2cc66bd0,0x2cdff5d4);
        FUN_0ca57f88(puVar3);
        FUN_0ca57f88(puVar14);
        if (uVar13 != 0) {
          FUN_0ca57f88(uVar13);
        }
        puVar14 = puVar4;
        do {
          if (puVar14[4] != 0) {
            FUN_0ca57f88();
            puVar14[4] = 0;
          }
          puVar14 = puVar14 + 2;
        } while (puVar4 + 0x18 != puVar14);
        if (puVar4[0x2f] != 0) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(puVar4);
        return (uint *)0x0;
      }
      func_0x0c595e30(uVar15,uVar13,(ushort)puVar14[0x11] & 0x3fc);
      puVar4[0x2f] = uVar15;
      FUN_0ca57f88(puVar3);
      FUN_0ca57f88(puVar14);
      goto LAB_0c8cdbec;
    }
    FUN_0ca57f88(puVar3);
    FUN_0ca57f88(puVar14);
  }
  if (uVar13 == 0) {
    return puVar4;
  }
LAB_0c8cdbec:
  FUN_0ca57f88(uVar13);
  return puVar4;
}


