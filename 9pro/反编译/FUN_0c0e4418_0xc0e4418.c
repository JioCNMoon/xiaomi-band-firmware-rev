//  @ 0xc0e4418  (thumb)

void FUN_0c0e4418(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_364;
  uint uStack_360;
  uint uStack_35c;
  uint uStack_358;
  uint uStack_33c;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != 0) {
    uStack_32c = 0;
    iVar8 = func_0x0c456478(auStack_228,&uStack_32c);
    uVar14 = uStack_32c;
    if (-1 < iVar8) {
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
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_32c + 0x41);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_32c + 0x59);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x5a);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x5e);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_32c + 99);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_32c + 100);
      *(undefined4 *)(param_3 + 0x79) = *(undefined4 *)(uStack_32c + 0x39);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_32c + 0x35);
      *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(uStack_32c + 0x35);
      *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(uStack_32c + 0x39);
      *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(uStack_32c + 0x3d);
      *(undefined4 *)(param_3 + 0xbc) = *(undefined4 *)(uStack_32c + 0x45);
      *(undefined4 *)(param_3 + 0xc0) = *(undefined4 *)(uStack_32c + 0x49);
      *(undefined4 *)(param_3 + 0xc4) = *(undefined4 *)(uStack_32c + 0x4d);
      *(undefined4 *)(param_3 + 200) = *(undefined4 *)(uStack_32c + 0x51);
      *(undefined4 *)(param_3 + 0xcc) = *(undefined4 *)(uStack_32c + 0x55);
      *(undefined2 *)(param_3 + 0xd0) = *(undefined2 *)(uStack_32c + 0x6d);
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(uStack_32c + 0x65);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(uStack_32c + 0x69);
      *(undefined2 *)(param_3 + 0xf0) = *(undefined2 *)(uStack_32c + 0x6b);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x1b);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x62);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x6f);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x72);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x73);
      func_0x0c06b0e8(6,0x2c63fa54,0x2c63f466,0x2c6413d6,*(undefined4 *)(uStack_32c + 0x3d));
      func_0x0c476a88(uVar14);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar17 = 0;
    iStack_330 = 0;
    iVar9 = func_0x0c456478(auStack_328,&iStack_330);
    iVar8 = iStack_330;
    if (-1 < iVar9) {
      piVar13 = (int *)(iStack_330 + 4);
      iVar9 = iVar9 + -4;
      iVar10 = 0;
      piVar12 = piVar13;
      while (iVar17 < iVar9) {
        iVar17 = *piVar12 * 6 + iVar17 + 0xd;
        iVar10 = iVar10 + *piVar12;
        if ((iVar17 < 0) || (iVar9 < iVar17)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6411a5,iVar17);
          return;
        }
        piVar12 = (int *)((int)piVar13 + iVar17);
      }
      bVar3 = false;
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar10,&bStack_331,&uStack_32c);
      uVar14 = uStack_32c;
      uVar7 = 0xffff;
      iVar17 = 0;
      uVar18 = 0;
      uVar20 = (uint)bStack_331;
      bVar4 = 0xff;
      uStack_35c = 0;
      uStack_358 = 0;
      uVar6 = 0;
      uStack_364 = 0;
      uStack_360 = 0;
      bVar5 = 0;
      uVar16 = 0;
      while ((uVar19 = uVar16, iVar17 < iVar9 && (uVar18 < uVar20))) {
        puVar15 = (uint *)((int)piVar13 + iVar17);
        func_0x0c45c9c4();
        uStack_33c = 0;
        iVar10 = iVar17 + 0x11;
        while( true ) {
          uVar16 = uStack_33c + uVar19;
          iVar17 = iVar10 + -4;
          if ((*puVar15 <= uStack_33c) || (uVar20 <= uVar18)) break;
          uVar2 = *(ushort *)(iVar8 + iVar10 + 2);
          *(ushort *)(param_2 + uVar18 * 2 + 0x72) = uVar2;
          if (uVar6 < uVar2) {
            uStack_358 = uVar16;
            uVar6 = uVar2;
          }
          bVar21 = uVar2 < uVar7;
          if (bVar21) {
            uVar7 = uVar2;
          }
          bVar1 = *(byte *)(iVar8 + iVar10);
          if (bVar21) {
            uStack_35c = uVar16;
          }
          param_2[uVar18 + 1] = bVar1;
          if (bVar5 < bVar1) {
            uStack_360 = uVar16;
            bVar5 = bVar1;
          }
          if ((bVar1 != 0) && (bVar1 < bVar4)) {
            uStack_364 = uVar16;
            bVar4 = bVar1;
          }
          if (((bVar3) || (uVar16 == uVar14 * (uVar16 / uVar14))) &&
             (uVar18 = uVar18 + 1 & 0xff, uVar20 <= uVar18)) {
            bVar3 = true;
            uVar18 = uVar20 - 1 & 0xff;
          }
          iVar10 = iVar10 + 6;
          uStack_33c = uStack_33c + 1;
        }
      }
      if (bVar3) {
        uVar18 = uVar20;
      }
      *param_2 = (char)uVar18;
      param_2[0x70] = (char)uVar18;
      *(uint *)(param_2 + 0x68) = uVar19;
      *(uint *)(param_2 + 0x13c) = uVar19;
      param_2[0x6c] = bVar4;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640fd1,uVar18,uVar19,uStack_364,bVar4);
      uVar18 = uStack_360 / uVar14 & 0xff;
      if (uVar18 < 100) {
        puVar11 = param_2 + uVar18;
      }
      else {
        puVar11 = param_2 + 99;
      }
      puVar11[1] = bVar5;
      uVar18 = uStack_358 / uVar14 & 0xff;
      if (0x62 < uVar18) {
        uVar18 = 99;
      }
      *(ushort *)(param_2 + uVar18 * 2 + 0x72) = uVar6;
      uVar14 = uStack_35c / uVar14 & 0xff;
      if (0x62 < uVar14) {
        uVar14 = 99;
      }
      *(ushort *)(param_2 + uVar14 * 2 + 0x72) = uVar7;
      func_0x0c476a88(iVar8);
    }
  }
  return;
}


