// motion_sensing_game @ 0xc0e1578  (thumb)

void motion_sensing_game(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  undefined1 *puVar8;
  int unaff_r5;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r7;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  
  *(undefined4 *)(unaff_r5 + 0x71) = param_4;
  *(uint *)(unaff_r5 + 0x69) = (uint)*(byte *)(param_1 + 0x3c);
  *(undefined4 *)(unaff_r5 + 0x61) = *(undefined4 *)(param_1 + 0x3d);
  *(undefined4 *)(unaff_r5 + 0x91) = *(undefined4 *)(param_1 + 0x41);
  *(undefined1 *)(unaff_r5 + 0x56) = *(undefined1 *)(param_1 + 0x46);
  *(undefined1 *)(unaff_r5 + 0x55) = *(undefined1 *)(param_1 + 0x47);
  *(undefined4 *)(unaff_r5 + 0xdc) = *(undefined4 *)(param_1 + 0x48);
  *(undefined2 *)(unaff_r5 + 0xe0) = *(undefined2 *)(param_1 + 0x4c);
  *(uint *)(unaff_r5 + 0x89) = (uint)*(byte *)(param_1 + 0x1a);
  *(uint *)(unaff_r5 + 0x95) = (uint)*(byte *)(param_1 + 0x45);
  *(undefined2 *)(unaff_r5 + 0x99) = *(undefined2 *)(param_1 + 0x4e);
  *(uint *)(unaff_r5 + 0x9f) = (uint)*(byte *)(param_1 + 0x51);
  *(undefined1 *)(unaff_r5 + 0xa3) = *(undefined1 *)(param_1 + 0x52);
  func_0x0c476a88();
  if (unaff_r4 != (undefined1 *)0x0) {
    iVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar3 = func_0x0c456478(unaff_r7 + 0x30,unaff_r7 + 0x28);
    if (-1 < iVar3) {
      piVar12 = (int *)(*(int *)(unaff_r7 + 0x28) + 2);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28);
      iVar4 = 0;
      *(int *)(unaff_r7 + 0x18) = iVar3 + -2;
      piVar6 = piVar12;
      while (iVar9 < *(int *)(unaff_r7 + 0x18)) {
        iVar9 = iVar9 + *piVar6 * 2 + 9;
        iVar4 = iVar4 + *piVar6;
        if ((iVar9 < 0) || (*(int *)(unaff_r7 + 0x18) < iVar9)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6410aa);
          return;
        }
        piVar6 = (int *)((int)piVar12 + iVar9);
      }
      *(undefined1 *)(unaff_r7 + 0x27) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      func_0x0c453bdc(iVar4,unaff_r7 + 0x27,unaff_r7 + 0x2c);
      bVar2 = false;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      bVar15 = 0;
      bVar13 = 0xff;
      iVar3 = 0;
      uVar7 = 0;
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x27);
      uVar11 = *(uint *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(uint *)(unaff_r7 + 4) = uVar10 - 1;
      uVar17 = 0;
      while ((uVar18 = uVar17, iVar3 < *(int *)(unaff_r7 + 0x18) && (uVar7 < uVar10))) {
        uVar14 = 0;
        *(int *)(unaff_r7 + 8) = (int)piVar12 + iVar3;
        *(int *)(unaff_r7 + 0x1c) = iVar3 + 9;
        while( true ) {
          uVar17 = uVar14 + uVar18;
          iVar3 = *(int *)(unaff_r7 + 0x1c);
          if ((**(uint **)(unaff_r7 + 8) <= uVar14) || (uVar10 <= uVar7)) break;
          bVar1 = *(byte *)((int)piVar12 + iVar3);
          bVar16 = bVar15;
          if (bVar15 < bVar1) {
            bVar16 = bVar1;
          }
          unaff_r4[uVar7 + 1] = bVar1;
          if (bVar15 < bVar1) {
            *(uint *)(unaff_r7 + 0x10) = uVar17;
          }
          if (bVar1 != 0) {
            bVar19 = bVar1 < bVar13;
            if (bVar19) {
              bVar13 = bVar1;
            }
            if (bVar19) {
              *(uint *)(unaff_r7 + 0xc) = uVar17;
            }
          }
          if (((bVar2) || (uVar17 == uVar11 * (uVar17 / uVar11))) &&
             (uVar7 = uVar7 + 1 & 0xff, uVar10 <= uVar7)) {
            bVar2 = true;
            uVar7 = (uint)*(byte *)(unaff_r7 + 4);
          }
          uVar14 = uVar14 + 1;
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 2;
          bVar15 = bVar16;
        }
      }
      if (bVar2) {
        uVar7 = uVar10;
      }
      *unaff_r4 = (char)uVar7;
      *(uint *)(unaff_r4 + 0x68) = uVar18;
      unaff_r4[0x6c] = bVar13;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f2a);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar7 = *(uint *)(unaff_r7 + 0x10) / uVar11 & 0xff;
      if (uVar7 < 100) {
        puVar8 = unaff_r4 + uVar7;
      }
      else {
        puVar8 = unaff_r4 + 99;
      }
      puVar8[1] = bVar15;
      func_0x0c476a88(uVar5);
    }
  }
  return;
}


