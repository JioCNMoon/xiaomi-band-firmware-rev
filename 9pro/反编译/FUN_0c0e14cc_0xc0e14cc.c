//  @ 0xc0e14cc  (thumb)

void FUN_0c0e14cc(int param_1,undefined1 *param_2,int param_3)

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
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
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
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_32c + 5);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_32c + 9);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_32c + 0xd);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_32c + 0x11);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_32c + 0x13);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x14);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_32c + 0x15);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x16);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_32c + 0x1b);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x1c);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x1e);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x22);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x26);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x2a);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x2e);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x32);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_32c + 0x34);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_32c + 0x38);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_32c + 0x3c);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x3d);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x41);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_32c + 0x46);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_32c + 0x47);
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(uStack_32c + 0x48);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(uStack_32c + 0x4c);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x1a);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x45);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x4e);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x51);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x52);
      func_0x0c476a88();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar10 = 0;
    iStack_330 = 0;
    iVar4 = func_0x0c456478(auStack_328,&iStack_330);
    iVar3 = iStack_330;
    if (-1 < iVar4) {
      piVar12 = (int *)(iStack_330 + 2);
      iVar4 = iVar4 + -2;
      iVar5 = 0;
      piVar7 = piVar12;
      while (iVar10 < iVar4) {
        iVar10 = iVar10 + *piVar7 * 2 + 9;
        iVar5 = iVar5 + *piVar7;
        if ((iVar10 < 0) || (iVar4 < iVar10)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6410aa,iVar10);
          return;
        }
        piVar7 = (int *)((int)piVar12 + iVar10);
      }
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar5,&bStack_331,&uStack_32c);
      uVar9 = uStack_32c;
      bVar2 = false;
      uStack_34c = 0;
      bVar15 = 0;
      bVar13 = 0xff;
      iStack_33c = 0;
      uVar8 = 0;
      uVar11 = (uint)bStack_331;
      uStack_348 = 0;
      uVar17 = 0;
      while ((uVar18 = uVar17, iStack_33c < iVar4 && (uVar8 < uVar11))) {
        uVar14 = 0;
        puVar6 = (uint *)((int)piVar12 + iStack_33c);
        iStack_33c = iStack_33c + 9;
        while ((uVar17 = uVar14 + uVar18, uVar14 < *puVar6 && (uVar8 < uVar11))) {
          bVar1 = *(byte *)((int)piVar12 + iStack_33c);
          bVar16 = bVar15;
          if (bVar15 < bVar1) {
            bVar16 = bVar1;
          }
          param_2[uVar8 + 1] = bVar1;
          if (bVar15 < bVar1) {
            uStack_348 = uVar17;
          }
          if ((bVar1 != 0) && (bVar1 < bVar13)) {
            uStack_34c = uVar17;
            bVar13 = bVar1;
          }
          if (((bVar2) || (uVar17 == uStack_32c * (uVar17 / uStack_32c))) &&
             (uVar8 = uVar8 + 1 & 0xff, uVar11 <= uVar8)) {
            bVar2 = true;
            uVar8 = uVar11 - 1 & 0xff;
          }
          uVar14 = uVar14 + 1;
          iStack_33c = iStack_33c + 2;
          bVar15 = bVar16;
        }
      }
      if (bVar2) {
        uVar8 = uVar11;
      }
      *param_2 = (char)uVar8;
      *(uint *)(param_2 + 0x68) = uVar18;
      param_2[0x6c] = bVar13;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f2a,uVar8,uVar18,uStack_34c,bVar13);
      uVar9 = uStack_348 / uVar9 & 0xff;
      if (uVar9 < 100) {
        param_2 = param_2 + uVar9;
      }
      else {
        param_2 = param_2 + 99;
      }
      param_2[1] = bVar15;
      func_0x0c476a88(iVar3);
    }
  }
  return;
}


