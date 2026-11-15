//  @ 0xc0e2478  (thumb)

void FUN_0c0e2478(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uStack_350;
  uint uStack_33c;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != 0) {
    uStack_32c = 0;
    iVar4 = func_0x0c456478(auStack_228,&uStack_32c);
    if (-1 < iVar4) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_32c + 5);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_32c + 9);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_32c + 0xd);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_32c + 0x11);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(uStack_32c + 0x13);
      *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)(uStack_32c + 0x19);
      *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(uStack_32c + 0x17);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_32c + 0x1b);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x1c);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_32c + 0x1d);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x1e);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_32c + 0x23);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x24);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x26);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x2a);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x2e);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x32);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x36);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x3a);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x3c);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x40);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_32c + 0x45);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_32c + 0x46);
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(uStack_32c + 0x47);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(uStack_32c + 0x4b);
      *(undefined2 *)(param_3 + 0xee) = *(undefined2 *)(uStack_32c + 0x4d);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x22);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x44);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x4f);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x52);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x53);
      func_0x0c476a88();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar11 = 0;
    iStack_330 = 0;
    iVar5 = func_0x0c456478(auStack_328,&iStack_330);
    iVar4 = iStack_330;
    if (-1 < iVar5) {
      piVar9 = (int *)(iStack_330 + 3);
      iVar5 = iVar5 + -3;
      iVar6 = 0;
      piVar7 = piVar9;
      while (iVar11 < iVar5) {
        iVar6 = iVar6 + *piVar7;
        iVar11 = *piVar7 * 3 + 9 + iVar11;
        if ((iVar11 < 0) || (iVar5 < iVar11)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6410d8,iVar11);
          return;
        }
        piVar7 = (int *)((int)piVar9 + iVar11);
      }
      uVar13 = 0;
      bStack_331 = 0;
      uStack_32c = 0;
      func_0x0c453bdc(iVar6,&bStack_331,&uStack_32c);
      uVar10 = uStack_32c;
      bVar16 = 0xff;
      bVar2 = false;
      iVar11 = 0;
      uVar12 = 0;
      uVar14 = (uint)bStack_331;
      uStack_350 = 0;
      bVar3 = 0;
      uVar15 = 0;
      while ((iVar11 < iVar5 && (uVar12 < uVar14))) {
        func_0x0c45c9c4();
        iVar6 = iVar4 + iVar11;
        uStack_33c = 0;
        while( true ) {
          uVar8 = uStack_33c + uVar15;
          if ((*(uint *)((int)piVar9 + iVar11) <= uStack_33c) || (uVar14 <= uVar12)) break;
          *(ushort *)(param_2 + uVar12 * 2 + 0x72) = (ushort)*(byte *)(iVar6 + 0xe);
          bVar1 = *(byte *)(iVar6 + 0xd);
          if (bVar3 < bVar1) {
            uStack_350 = uVar8;
            bVar3 = bVar1;
          }
          param_2[uVar12 + 1] = bVar1;
          if ((bVar1 != 0) && (bVar1 < bVar16)) {
            uVar13 = uVar8;
            bVar16 = bVar1;
          }
          if (((bVar2) || (uVar8 == uVar10 * (uVar8 / uVar10))) &&
             (uVar12 = uVar12 + 1 & 0xff, uVar14 <= uVar12)) {
            bVar2 = true;
            uVar12 = uVar14 - 1 & 0xff;
          }
          iVar6 = iVar6 + 3;
          uStack_33c = uStack_33c + 1;
        }
        iVar11 = *(uint *)((int)piVar9 + iVar11) * 3 + iVar11 + 9;
        uVar15 = uVar8;
      }
      if (bVar2) {
        uVar12 = uVar14;
      }
      *(uint *)(param_2 + 0x68) = uVar15;
      param_2[0x70] = (char)uVar12;
      *param_2 = (char)uVar12;
      *(uint *)(param_2 + 0x13c) = uVar15;
      param_2[0x6c] = bVar16;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f42,uVar12,uVar15,uVar13,bVar16);
      uVar10 = uStack_350 / uVar10 & 0xff;
      if (uVar10 < 100) {
        param_2 = param_2 + uVar10;
      }
      else {
        param_2 = param_2 + 99;
      }
      param_2[1] = bVar3;
      func_0x0c476a88(iVar4);
    }
  }
  return;
}


