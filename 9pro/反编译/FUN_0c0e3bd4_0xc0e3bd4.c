//  @ 0xc0e3bd4  (thumb)

void FUN_0c0e3bd4(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  uint uStack_360;
  uint uStack_35c;
  uint uStack_358;
  uint uStack_354;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != 0) {
    uStack_32c = 0;
    iVar7 = func_0x0c456478(auStack_228,&uStack_32c);
    if (-1 < iVar7) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_32c + 6);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_32c + 10);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_32c + 0xe);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_32c + 0x12);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_32c + 0x14);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x15);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_32c + 0x16);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x17);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_32c + 0x1c);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x1d);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x1f);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x23);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x27);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x2b);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x2f);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x33);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_32c + 0x49);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_32c + 0x4d);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x4e);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x52);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_32c + 0x57);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_32c + 0x58);
      *(undefined4 *)(param_3 + 0x79) = *(undefined4 *)(uStack_32c + 0x39);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_32c + 0x35);
      *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(uStack_32c + 0x35);
      *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(uStack_32c + 0x39);
      *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(uStack_32c + 0x3d);
      *(undefined4 *)(param_3 + 0xbc) = *(undefined4 *)(uStack_32c + 0x41);
      *(undefined4 *)(param_3 + 0xc0) = *(undefined4 *)(uStack_32c + 0x45);
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(uStack_32c + 0x59);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(uStack_32c + 0x5d);
      *(undefined2 *)(param_3 + 0xf2) = *(undefined2 *)(uStack_32c + 0x5f);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x1b);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x56);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x61);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 100);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x65);
      func_0x0c476a88();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar17 = 0;
    iStack_330 = 0;
    iVar8 = func_0x0c456478(auStack_328,&iStack_330);
    iVar7 = iStack_330;
    if (-1 < iVar8) {
      piVar15 = (int *)(iStack_330 + 3);
      iVar8 = iVar8 + -3;
      iVar9 = 0;
      piVar14 = piVar15;
      while (iVar17 < iVar8) {
        iVar9 = iVar9 + *piVar14;
        iVar17 = *piVar14 * 3 + 0xd + iVar17;
        if ((iVar17 < 0) || (iVar8 < iVar17)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c641177,iVar17);
          return;
        }
        piVar14 = (int *)((int)piVar15 + iVar17);
      }
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar9,&bStack_331,&uStack_32c);
      uVar16 = uStack_32c;
      bVar2 = false;
      uVar5 = 0xffff;
      bVar18 = 0xff;
      iVar17 = 0;
      uVar12 = 0;
      uVar21 = (uint)bStack_331;
      uStack_358 = 0;
      uStack_354 = 0;
      uVar4 = 0;
      uStack_360 = 0;
      uStack_35c = 0;
      bVar3 = 0;
      uVar11 = 0;
      while ((uVar20 = uVar11, iVar17 < iVar8 && (uVar12 < uVar21))) {
        uVar19 = 0;
        puVar10 = (uint *)((int)piVar15 + iVar17);
        iVar9 = iVar7 + iVar17;
        while( true ) {
          uVar11 = uVar19 + uVar20;
          iVar17 = (0xd - iVar7) + iVar9;
          if ((*puVar10 <= uVar19) || (uVar21 <= uVar12)) break;
          uVar6 = (ushort)*(byte *)(iVar9 + 0x12);
          *(ushort *)(param_2 + uVar12 * 2 + 0x72) = (ushort)*(byte *)(iVar9 + 0x12);
          if (uVar4 < uVar6) {
            uStack_354 = uVar11;
            uVar4 = uVar6;
          }
          bVar22 = uVar6 < uVar5;
          if (bVar22) {
            uVar5 = uVar6;
          }
          bVar1 = *(byte *)(iVar9 + 0x10);
          if (bVar22) {
            uStack_358 = uVar11;
          }
          param_2[uVar12 + 1] = bVar1;
          if (bVar3 < bVar1) {
            uStack_35c = uVar11;
            bVar3 = bVar1;
          }
          if ((bVar1 != 0) && (bVar1 < bVar18)) {
            uStack_360 = uVar11;
            bVar18 = bVar1;
          }
          if (((bVar2) || (uVar11 == uStack_32c * (uVar11 / uStack_32c))) &&
             (uVar12 = uVar12 + 1 & 0xff, uVar21 <= uVar12)) {
            bVar2 = true;
            uVar12 = uVar21 - 1 & 0xff;
          }
          uVar19 = uVar19 + 1;
          iVar9 = iVar9 + 3;
        }
      }
      if (bVar2) {
        uVar12 = uVar21;
      }
      *param_2 = (char)uVar12;
      param_2[0x70] = (char)uVar12;
      *(uint *)(param_2 + 0x68) = uVar20;
      *(uint *)(param_2 + 0x13c) = uVar20;
      param_2[0x6c] = bVar18;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640fb9,uVar12,uVar20,uStack_360,bVar18);
      uVar12 = uStack_35c / uVar16 & 0xff;
      if (uVar12 < 100) {
        puVar13 = param_2 + uVar12;
      }
      else {
        puVar13 = param_2 + 99;
      }
      puVar13[1] = bVar3;
      uVar12 = uStack_354 / uVar16 & 0xff;
      if (0x62 < uVar12) {
        uVar12 = 99;
      }
      *(ushort *)(param_2 + uVar12 * 2 + 0x72) = uVar4;
      uVar16 = uStack_358 / uVar16 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(ushort *)(param_2 + uVar16 * 2 + 0x72) = uVar5;
      func_0x0c476a88(iVar7);
    }
  }
  return;
}


