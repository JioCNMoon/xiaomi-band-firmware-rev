// FUN_0c350f44 @ 0xc350f44  (thumb)

void FUN_0c350f44(uint param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;
  bool bVar15;
  int *piStack_104;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [184];
  
  uVar10 = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  puVar13 = &uStack_fe;
  uStack_fc = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_e0 = 0;
  do {
    iVar4 = basketball(4);
    iVar5 = dodgeball(0xe,uVar10 & 0xff);
    uVar10 = uVar10 + 1;
    puVar13 = puVar13 + 1;
    *puVar13 = (short)((32000 / (ulonglong)(iVar4 + 1)) / (ulonglong)(iVar5 + 1));
  } while (uVar10 != 8);
  piVar9 = (int *)0x2cd0b430;
  uVar10 = 0;
  do {
    while( true ) {
      piVar9 = piVar9 + 1;
      puVar8 = (undefined4 *)*piVar9;
      if ((puVar8 != (undefined4 *)0x0) && ((int)((param_1 >> (uVar10 & 0xff)) << 0x1f) < 0)) break;
LAB_0c350fa4:
      uVar10 = uVar10 + 1;
      if (piVar9 == (int *)0x2cd0b480) goto LAB_0c35106e;
    }
    puVar7 = (ushort *)puVar8[1];
    uVar14 = (uint)puVar7[1];
    if (uVar14 == 0) {
      uVar14 = (uint)*puVar7;
    }
    bVar2 = *(byte *)((int)puVar7 + 9);
    uVar11 = (uint)bVar2;
    func_0x0c4c8980(auStack_dc,0,0xb4);
    FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e6e0,*puVar8,uVar11,uVar14);
    electronic(auStack_dc);
    uVar3 = (undefined2)uVar14;
    if (((int)(uVar11 << 0x1f) < 0) && ((uStack_ec & 0xffff) < uVar14)) {
      uStack_ec = CONCAT22(uStack_ec._2_2_,uVar3);
    }
    if (((int)(uVar11 << 0x1e) < 0) && (uStack_ec >> 0x10 < uVar14)) {
      uStack_ec = CONCAT22(uVar3,(undefined2)uStack_ec);
    }
    if (((int)(uVar11 << 0x1d) < 0) && ((uStack_e8 & 0xffff) < uVar14)) {
      uStack_e8 = CONCAT22(uStack_e8._2_2_,uVar3);
    }
    if (((int)(uVar11 << 0x1c) < 0) && (uStack_e8 >> 0x10 < uVar14)) {
      uStack_e8 = CONCAT22(uVar3,(undefined2)uStack_e8);
    }
    if (((int)(uVar11 << 0x1b) < 0) && ((uStack_e4 & 0xffff) < uVar14)) {
      uStack_e4 = CONCAT22(uStack_e4._2_2_,uVar3);
    }
    if (((int)(uVar11 << 0x1a) < 0) && (uStack_e4 >> 0x10 < uVar14)) {
      uStack_e4 = CONCAT22(uVar3,(undefined2)uStack_e4);
    }
    if (((int)(uVar11 << 0x19) < 0) && ((uStack_e0 & 0xffff) < uVar14)) {
      uStack_e0 = CONCAT22(uStack_e0._2_2_,uVar3);
    }
    if (-1 < (char)bVar2) goto LAB_0c350fa4;
    uVar10 = uVar10 + 1;
    if (uStack_e0 >> 0x10 < uVar14) {
      uStack_e0 = CONCAT22(uVar3,(undefined2)uStack_e0);
    }
  } while (piVar9 != (int *)0x2cd0b480);
LAB_0c35106e:
  bVar15 = false;
  piStack_104 = (int *)0x2cd0b434;
  uVar14 = 0;
  uVar10 = 0;
  do {
    uVar11 = (uint)*(ushort *)((int)&uStack_ec + uVar14 * 2);
    uVar12 = (uint)*(ushort *)((int)&uStack_fc + uVar14 * 2);
    if ((uVar11 != uVar12) && (uVar11 != 0)) {
      if (!bVar15) {
        uVar10 = basketball(0);
        FUN_0c34eb64(0,uVar10 & 0xfffe);
      }
      gateball(0xe,uVar14 & 0xff,1000 / uVar11 - 1 & 0xffff);
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e73c,uVar14,uVar12,uVar11);
      electronic(auStack_dc);
      bVar15 = true;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 8);
  if (bVar15) {
    FUN_0c34eb64(0,uVar10);
  }
  uVar10 = 0;
  puVar8 = (undefined4 *)0x2cd0b484;
  while( true ) {
    if ((puVar8 != (undefined4 *)0x0) && ((int)((param_1 >> (uVar10 & 0xff)) << 0x1f) < 0)) {
      puVar7 = (ushort *)puVar8[1];
      pbVar1 = (byte *)((int)puVar7 + 9);
      uVar14 = (uint)*pbVar1;
      if (puVar7[1] != 0) {
        *puVar7 = puVar7[1];
        puVar7 = (ushort *)puVar8[1];
      }
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar11 = uStack_ec & 0xffff;
      }
      else {
        uVar11 = 0xffff;
      }
      if (((int)(uVar14 << 0x1e) < 0) && (uStack_ec >> 0x10 <= uVar11)) {
        uVar11 = uStack_ec >> 0x10;
      }
      if (((int)(uVar14 << 0x1d) < 0) && ((uStack_e8 & 0xffff) <= uVar11)) {
        uVar11 = uStack_e8 & 0xffff;
      }
      if (((int)(uVar14 << 0x1c) < 0) && (uStack_e8 >> 0x10 <= uVar11)) {
        uVar11 = uStack_e8 >> 0x10;
      }
      if (((int)(uVar14 << 0x1b) < 0) && ((uStack_e4 & 0xffff) <= uVar11)) {
        uVar11 = uStack_e4 & 0xffff;
      }
      if (((int)(uVar14 << 0x1a) < 0) && (uStack_e4 >> 0x10 <= uVar11)) {
        uVar11 = uStack_e4 >> 0x10;
      }
      if (((int)(uVar14 << 0x19) < 0) && ((uStack_e0 & 0xffff) <= uVar11)) {
        uVar11 = uStack_e0 & 0xffff;
      }
      if (((char)*pbVar1 < '\0') && (uStack_e0 >> 0x10 <= uVar11)) {
        uVar11 = uStack_e0 >> 0x10;
      }
      uVar14 = (uint)*puVar7;
      bVar15 = uVar14 < uVar11;
      if (bVar15) {
        uVar14 = uVar11 / uVar14;
      }
      if (bVar15) {
        cVar6 = (char)uVar14 + -1;
      }
      else {
        cVar6 = '\0';
      }
      *(char *)puVar8[2] = cVar6;
      *(undefined1 *)(puVar8[2] + 1) = 0;
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e798,*puVar8,uVar11,*(undefined1 *)puVar8[2]);
      electronic(auStack_dc);
    }
    if (piStack_104 == (int *)0x2cd0b480) break;
    uVar10 = uVar10 + 1;
    piStack_104 = piStack_104 + 1;
    puVar8 = (undefined4 *)*piStack_104;
  }
  return;
}


