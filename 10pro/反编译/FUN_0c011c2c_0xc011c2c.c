// FUN_0c011c2c @ 0xc011c2c  (thumb)

int FUN_0c011c2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,byte param_6)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  float *pfVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  float afStack_e4 [27];
  undefined1 auStack_78 [88];
  
  uVar2 = *(ushort *)(param_1 + 0xf32);
  uVar11 = uVar2 + 1;
  *(ushort *)(param_1 + 0xf32) = uVar11;
  uVar7 = (ushort)param_6;
  *(byte *)(param_1 + (uint)uVar11 % 10 + 0x1798) = param_6;
  *(ushort *)(param_1 + 0xf30) = *(short *)(param_1 + 0xf30) + uVar7;
  if (uVar2 < 8) {
    if (uVar7 != 0) {
      FUN_0c010bac(param_1,param_5);
    }
    return 5;
  }
  if (uVar7 != 0) {
    FUN_0c010bac(param_1,param_5);
  }
  bVar1 = *(byte *)(param_1 + ((int)(*(ushort *)(param_1 + 0xf32) - 9) % 10 & 0xffU) + 0x1798);
  iVar16 = param_1 + 0xfc8;
  *(ushort *)(param_1 + 0xf30) = *(short *)(param_1 + 0xf30) - (ushort)bVar1;
  piVar13 = *(int **)(param_1 + 0x17a8);
  if (*piVar13 == 0) goto LAB_0c011cdc;
  iVar12 = (uint)bVar1 + *(int *)(param_1 + 0xf2c);
  iVar12 = iVar12 - piVar13[2] * (iVar12 / piVar13[2]);
  *(int *)(param_1 + 0xf2c) = iVar12;
  iVar8 = piVar13[1];
  if (iVar8 == piVar13[2]) {
    iVar6 = piVar13[3];
    if (iVar12 < iVar6) {
      iVar8 = iVar6 - iVar12;
      goto LAB_0c011cce;
    }
    if (iVar6 < iVar12) {
      func_0x0c02958c(iVar16,*piVar13 + iVar12 * 4,(iVar8 - iVar12) * 4);
      iVar8 = piVar13[3];
      if (iVar8 < 1) goto LAB_0c011cdc;
      iVar6 = *piVar13;
      iVar12 = iVar16 + (piVar13[2] - *(int *)(param_1 + 0xf2c)) * 4;
      goto LAB_0c011cd8;
    }
  }
  else {
    iVar8 = iVar8 - iVar12;
LAB_0c011cce:
    iVar6 = *piVar13 + iVar12 * 4;
    iVar12 = iVar16;
LAB_0c011cd8:
    func_0x0c02958c(iVar12,iVar6,iVar8 << 2);
  }
LAB_0c011cdc:
  if ((*(char *)(param_1 + 0x25) == '\x04') && (*(short *)(param_1 + 0xf30) != 0)) {
    fVar17 = (float)FUN_0c01429c(iVar16);
    *(float *)(param_1 + 0xf08) = 60.0 / fVar17;
    *(float *)(param_1 + 0xf0c) = *(float *)(param_1 + 0xf0c) + 1.0;
  }
  if ((*(char *)(param_1 + 0x26) != '\x01') || (*(byte *)(param_1 + 0x25) < 3)) {
    return 0;
  }
  uVar14 = (uint)*(ushort *)(param_1 + 0x77a);
  if (uVar14 != 0) {
    uVar5 = func_0x0c029344(param_3,param_4,1000,0);
    handle_add_world_clock_cb(param_1,uVar5,0);
  }
  uVar15 = (uint)*(ushort *)(param_1 + 0xf30);
  if (uVar15 < 100) {
    if (uVar15 - 1 < 99) {
      func_0x0c0295c4(2,0x200a09fa,0x200a0b69,(int)cRam2cd5489a,0x200a09fa,
                      *(undefined2 *)(param_1 + 0x77a),uVar15);
    }
    if (*(char *)(param_1 + 0x2b) != '\x01') {
      uVar2 = *(ushort *)(param_1 + 0x77a);
      if (uVar2 == 0) {
        *(undefined2 *)(param_1 + 0x77a) = 1;
        *(undefined1 *)(param_1 + 0x70) = 1;
      }
      else {
        *(ushort *)(param_1 + 0x77a) = uVar2 + 1;
        iVar16 = (uint)uVar2 + param_1;
        *(undefined1 *)(iVar16 + 0x70) = *(undefined1 *)(iVar16 + 0x6f);
      }
    }
  }
  else {
    FUN_0c002550(afStack_e4,0,0xc4);
    iVar8 = FUN_0c0110fc(iVar16,uVar15,afStack_e4);
    if ((iVar8 != 0) ||
       (iVar8 = FUN_0c014ed0(*(undefined2 *)(param_1 + 0x77a),uVar15,iVar16,auStack_78), iVar8 != 0)
       ) goto LAB_0c011d90;
    pfVar9 = afStack_e4;
    cVar10 = '\0';
    do {
      fVar17 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      if ((NAN(fVar17)) ||
         (fVar17 = ABS(fVar17), fVar17 != 3.4028235e+38 && fVar17 < 3.4028235e+38 == NAN(fVar17))) {
        bVar3 = true;
        goto LAB_0c011e52;
      }
      cVar10 = cVar10 + '\x01';
    } while (cVar10 != '1');
    bVar3 = false;
LAB_0c011e52:
    uVar15 = (uint)*(ushort *)(param_1 + 0x77a);
    if (bVar3) {
      func_0x0c0295c4(4,0x200a09fa,0x200a0b8c,(int)cRam2cd5489c,0x200a09fa,1,uVar15);
      uVar2 = *(ushort *)(param_1 + 0x77a);
      if (uVar2 == 0) {
        *(undefined2 *)(param_1 + 0x77a) = 1;
        *(undefined1 *)(param_1 + 0x70) = 1;
      }
      else {
        *(ushort *)(param_1 + 0x77a) = uVar2 + 1;
        iVar16 = (uint)uVar2 + param_1;
        *(undefined1 *)(iVar16 + 0x70) = *(undefined1 *)(iVar16 + 0x6f);
      }
    }
    else {
      *(ushort *)(param_1 + 0x77a) = *(ushort *)(param_1 + 0x77a) + 1;
      *(float *)(param_1 + 0xf08) = afStack_e4[1];
      Fhi(afStack_e4,param_1 + 0xd70,param_1 + 0xe34,uVar15);
      uVar4 = FUN_0c01563c(*(undefined4 *)(param_1 + 0x17d0),afStack_e4,param_1 + 0xef8,uVar15);
      *(undefined1 *)(param_1 + 0x70 + uVar15) = uVar4;
      *(float *)(param_1 + 0xf0c) = (float)uVar15;
    }
    func_0x0c02940c(param_1 + 0xd40,0,0x30);
    *(short *)(param_1 + 0x17a2) = *(short *)(param_1 + 0x17a2) + 1;
    uVar15 = (uint)*(ushort *)(param_1 + 0x77a);
    if (uVar15 % 10 == 0) {
      func_0x0c0295c4(2,0x200a09fa,0x200a0ba2,(int)cRam2cd5489a,0x200a09fa,uVar15,
                      *(undefined1 *)(param_1 + uVar15 + 0x6f),*(undefined4 *)(param_1 + 0xf14));
    }
    *(undefined4 *)(param_1 + 0xf14) = 0;
  }
  iVar8 = 0;
LAB_0c011d90:
  if (1 < (int)(*(ushort *)(param_1 + 0x77a) - uVar14)) {
    func_0x0c0295c4(4,0x200a09fa,0x200a0bcb,(int)cRam2cd5489c,0x200a09fa,
                    (uint)*(ushort *)(param_1 + 0x77a),uVar14);
  }
  return iVar8;
}


