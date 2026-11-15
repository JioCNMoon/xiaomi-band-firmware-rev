//  @ 0xc0e2b3c  (thumb)

void FUN_0c0e2b3c(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  short sVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  uint uStack_35c;
  uint uStack_358;
  uint uStack_340;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != (undefined2 *)0x0) {
    uStack_32c = 0;
    iVar9 = func_0x0c456478(auStack_228,&uStack_32c);
    uVar18 = uStack_32c;
    if (-1 < iVar9) {
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_32c + 10);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_32c + 0xe);
      iVar12 = *(int *)(uStack_32c + 0x12);
      *(int *)(param_3 + 5) = iVar12;
      *(undefined4 *)(param_3 + 7) = *(undefined4 *)(uStack_32c + 0x16);
      param_3[9] = *(undefined2 *)(uStack_32c + 0x1a);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_32c + 0x20);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_32c + 0x24);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(uStack_32c + 0x28);
      param_3[0x12] = *(undefined2 *)(uStack_32c + 0x2c);
      param_3[0x13] = *(undefined2 *)(uStack_32c + 0x30);
      param_3[0x14] = *(undefined2 *)(uStack_32c + 0x2e);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_32c + 0x32);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x33);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_32c + 0x34);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x35);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_32c + 0x3a);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_32c + 0x3c);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x3d);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x3f);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x43);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x47);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x4b);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x4f);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x53);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x55);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x59);
      *param_3 = *(undefined2 *)(uStack_32c + 0x5e);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x60);
      *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uStack_32c + 0x61);
      iVar9 = *(int *)(uStack_32c + 0x76);
      *(int *)((int)param_3 + 0x65) = iVar9;
      if (*(uint *)(uStack_32c + 0x16) == 0) {
        fVar23 = 0.0;
      }
      else {
        fVar23 = (float)*(uint *)(uStack_32c + 0x76) / (float)*(uint *)(uStack_32c + 0x16);
      }
      if ((iVar9 != 0) && (*(int *)(param_3 + 7) = iVar9, fVar23 != 0.0)) {
        fVar24 = (float)*(uint *)(uStack_32c + 0x20) / fVar23;
        *(uint *)(param_3 + 10) = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = (float)*(ushort *)(uStack_32c + 0x2c) * fVar23;
        param_3[0x12] = (ushort)(0.0 < fVar24) * (short)(int)fVar24;
      }
      uVar21 = *(uint *)(param_3 + 7);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_32c + 0x62);
      param_3[0x70] = *(undefined2 *)(uStack_32c + 0x66);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_32c + 0x68);
      *(undefined4 *)(param_3 + 0x73) = *(undefined4 *)(uStack_32c + 0x6c);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_32c + 0x70);
      param_3[0x77] = *(undefined2 *)(uStack_32c + 0x74);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x39);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x5d);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x7a);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x8b);
      *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0xa8);
      if (uVar21 != 0) {
        uVar21 = (uint)(iVar12 * 1000) / uVar21;
      }
      uVar13 = (uint)(ushort)param_3[0x12];
      *(uint *)((int)param_3 + 0x7d) = uVar21;
      uVar14 = (uint)*(ushort *)(uStack_32c + 0x2c);
      uVar15 = *(undefined4 *)(param_3 + 10);
      uVar16 = *(undefined4 *)(uStack_32c + 0x20);
      uVar25 = func_0x0c486028(fVar23);
      func_0x0c06b0e8(6,0x2c63f6e7,0x2c63f466,0x2c641389,*(undefined2 *)(uVar18 + 0x30),uVar21,
                      *(undefined4 *)(uVar18 + 0x16),*(undefined4 *)(uVar18 + 0x76),uVar25,uVar16,
                      uVar15,uVar14,uVar13);
      func_0x0c476a88(uVar18);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar20 = 0;
    iStack_330 = 0;
    iVar12 = func_0x0c456478(auStack_328,&iStack_330);
    iVar9 = iStack_330;
    if (-1 < iVar12) {
      piVar17 = (int *)(iStack_330 + 5);
      iVar12 = iVar12 + -5;
      iVar10 = 0;
      piVar11 = piVar17;
      while (iVar20 < iVar12) {
        iVar20 = *piVar11 * 0xc + iVar20 + 0xd;
        iVar10 = iVar10 + *piVar11;
        if ((iVar20 < 0) || (iVar12 < iVar20)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c641106,iVar20);
          return;
        }
        piVar11 = (int *)((int)piVar17 + iVar20);
      }
      bVar6 = false;
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar10,&bStack_331,&uStack_32c);
      uVar18 = uStack_32c;
      iVar20 = 0;
      uVar21 = 0;
      bVar7 = 0xff;
      uStack_358 = 0;
      bVar8 = 0;
      uVar14 = (uint)bStack_331;
      uStack_35c = 0;
      uVar13 = 0;
      while ((uVar22 = uVar13, iVar20 < iVar12 && (uVar21 < uVar14))) {
        puVar19 = (uint *)((int)piVar17 + iVar20);
        func_0x0c45c9c4();
        func_0x0c45c9ac();
        iVar10 = iVar20 + 0x12 + iVar9;
        uStack_340 = 0;
        while( true ) {
          uVar13 = uStack_340 + uVar22;
          iVar20 = (-5 - iVar9) + iVar10;
          if ((*puVar19 <= uStack_340) || (uVar14 <= uVar21)) break;
          sVar3 = *(short *)(iVar10 + 10);
          sVar5 = (short)uVar21;
          *(short *)(param_2 + sVar5 * 2 + 2) = sVar3;
          bVar1 = *(byte *)(iVar10 + 9);
          *(ushort *)(param_2 + sVar5 * 2 + 0xd2) = (ushort)bVar1;
          bVar2 = *(byte *)(iVar10 + 1);
          param_2[uVar21 + 0x1a1] = bVar2;
          if (bVar8 < bVar2) {
            uStack_358 = uVar13;
            bVar8 = bVar2;
          }
          if ((bVar2 != 0) && (bVar2 < bVar7)) {
            uStack_35c = uVar13;
            bVar7 = bVar2;
          }
          if ((bVar6) || (uVar13 == uVar18 * (uVar13 / uVar18))) {
            if (0x708 < sVar3) {
              func_0x0c06b0e8(6,0x2c63f760,0x2c63f466,0x2c640f5a,uVar13,bVar2,(int)sVar3,bVar1);
              *(undefined2 *)(param_2 + sVar5 * 2 + 2) = 0;
            }
            uVar21 = uVar21 + 1 & 0xff;
            if (uVar14 <= uVar21) {
              bVar6 = true;
              uVar21 = uVar14 - 1 & 0xff;
            }
          }
          iVar10 = iVar10 + 0xc;
          uStack_340 = uStack_340 + 1;
        }
      }
      if (bVar6) {
        uVar21 = uVar14;
      }
      uVar4 = (undefined1)uVar21;
      param_2[0xd0] = uVar4;
      param_2[0x1a0] = uVar4;
      *param_2 = uVar4;
      *(uint *)(param_2 + 0x208) = uVar22;
      *(uint *)(param_2 + 0x19c) = uVar22;
      *(uint *)(param_2 + 0xcc) = uVar22;
      param_2[0x20c] = bVar7;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f5a,uVar21,uVar22,uStack_35c,bVar7);
      uVar18 = uStack_358 / uVar18 & 0xff;
      if (uVar18 < 100) {
        param_2 = param_2 + uVar18;
      }
      else {
        param_2 = param_2 + 99;
      }
      param_2[0x1a1] = bVar8;
      func_0x0c476a88(iVar9);
    }
  }
  return;
}


