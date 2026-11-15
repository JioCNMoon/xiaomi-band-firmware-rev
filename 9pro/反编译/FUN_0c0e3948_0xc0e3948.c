//  @ 0xc0e3948  (thumb)

void FUN_0c0e3948(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_34c;
  uint uStack_348;
  int iStack_33c;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != 0) {
    uStack_32c = 0;
    iVar3 = func_0x0c456478(auStack_228,&uStack_32c);
    if (-1 < iVar3) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_32c + 9);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_32c + 0xd);
      iVar3 = *(int *)(uStack_32c + 0x11);
      *(int *)(param_3 + 10) = iVar3;
      uVar8 = *(uint *)(uStack_32c + 0x15);
      *(uint *)(param_3 + 0xe) = uVar8;
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_32c + 0x19);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(uStack_32c + 0x1b);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_32c + 0x1f);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x20);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_32c + 0x21);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x22);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_32c + 0x27);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x28);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x2a);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x2e);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x32);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x36);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x3a);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x3e);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x40);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x44);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x40);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x44);
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(uStack_32c + 0x4b);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(uStack_32c + 0x4f);
      *(undefined1 *)(param_3 + 0x8d) = *(undefined1 *)(uStack_32c + 0x80);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x26);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x48);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x6f);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x82);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0xa3);
      if (uVar8 != 0) {
        uVar8 = (uint)(iVar3 * 1000) / uVar8;
      }
      *(uint *)(param_3 + 0x7d) = uVar8;
      func_0x0c476a88();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar12 = 0;
    iStack_330 = 0;
    iVar4 = func_0x0c456478(auStack_328,&iStack_330);
    iVar3 = iStack_330;
    if (-1 < iVar4) {
      iVar4 = iVar4 + -5;
      piVar16 = (int *)(iStack_330 + 5);
      iVar5 = 0;
      piVar7 = piVar16;
      while (iVar12 < iVar4) {
        iVar5 = iVar5 + *piVar7;
        iVar12 = *piVar7 * 9 + 0xd + iVar12;
        if ((iVar12 < 0) || (iVar4 < iVar12)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c64114b,iVar12);
          return;
        }
        piVar7 = (int *)((int)piVar16 + iVar12);
      }
      bVar10 = 0;
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar5,&bStack_331,&uStack_32c);
      uVar8 = uStack_32c;
      bVar2 = false;
      bVar14 = 0xff;
      iStack_33c = 0;
      uVar9 = 0;
      uVar17 = (uint)bStack_331;
      uStack_34c = 0;
      uStack_348 = 0;
      uVar18 = 0;
      while ((uVar13 = uVar18, iStack_33c < iVar4 && (uVar9 < uVar17))) {
        uVar15 = 0;
        puVar6 = (uint *)((int)piVar16 + iStack_33c);
        iStack_33c = iStack_33c + 0xd;
        while ((uVar18 = uVar15 + uVar13, uVar15 < *puVar6 && (uVar9 < uVar17))) {
          bVar1 = *(byte *)(iVar3 + 6 + iStack_33c);
          bVar11 = bVar10;
          if (bVar10 < bVar1) {
            bVar11 = bVar1;
          }
          param_2[uVar9 + 1] = bVar1;
          if (bVar10 < bVar1) {
            uStack_348 = uVar18;
          }
          if ((bVar1 != 0) && (bVar1 < bVar14)) {
            uStack_34c = uVar18;
            bVar14 = bVar1;
          }
          if (((bVar2) || (uVar18 == uStack_32c * (uVar18 / uStack_32c))) &&
             (uVar9 = uVar9 + 1 & 0xff, uVar17 <= uVar9)) {
            bVar2 = true;
            uVar9 = uVar17 - 1 & 0xff;
          }
          uVar15 = uVar15 + 1;
          iStack_33c = iStack_33c + 9;
          bVar10 = bVar11;
        }
      }
      if (bVar2) {
        uVar9 = uVar17;
      }
      *param_2 = (char)uVar9;
      *(uint *)(param_2 + 0x68) = uVar13;
      param_2[0x6c] = bVar14;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f9b,uVar9,uVar13,uStack_34c,bVar14);
      uVar8 = uStack_348 / uVar8 & 0xff;
      if (uVar8 < 100) {
        param_2 = param_2 + uVar8;
      }
      else {
        param_2 = param_2 + 99;
      }
      param_2[1] = bVar10;
      func_0x0c476a88(iVar3);
    }
  }
  return;
}


