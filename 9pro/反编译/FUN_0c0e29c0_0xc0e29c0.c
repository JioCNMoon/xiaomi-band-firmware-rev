// FUN_0c0e29c0 @ 0xc0e29c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e29c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *unaff_r4;
  int iVar9;
  uint uVar10;
  int unaff_r5;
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
  
  *(undefined4 *)(unaff_r5 + 6) = param_3;
  *(undefined4 *)(unaff_r5 + 10) = *(undefined4 *)(param_1 + 0xf);
  *(undefined2 *)(unaff_r5 + 0x12) = *(undefined2 *)(param_1 + 0x13);
  *(undefined1 *)(unaff_r5 + 0x2a) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(unaff_r5 + 0x2b) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)(unaff_r5 + 0x2c) = *(undefined1 *)(param_1 + 0x17);
  *(undefined4 *)(unaff_r5 + 0x85) = *(undefined4 *)(param_4 + 0x17);
  *(undefined1 *)(unaff_r5 + 0x8e) = *(undefined1 *)(param_1 + 0x23);
  *(undefined2 *)(unaff_r5 + 0x8f) = *(undefined2 *)(param_1 + 0x24);
  *(undefined4 *)(unaff_r5 + 0x41) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(unaff_r5 + 0x45) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)(unaff_r5 + 0x49) = *(undefined4 *)(param_1 + 0x2e);
  *(undefined4 *)(unaff_r5 + 0x4d) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)(unaff_r5 + 0x51) = *(undefined4 *)(param_1 + 0x36);
  *(undefined2 *)(unaff_r5 + 0x57) = *(undefined2 *)(param_1 + 0x3a);
  *(undefined4 *)(unaff_r5 + 0x61) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(unaff_r5 + 0x91) = *(undefined4 *)(param_4 + 0x39);
  *(undefined4 *)(unaff_r5 + 0xdc) = *(undefined4 *)(param_1 + 0x49);
  *(undefined2 *)(unaff_r5 + 0xe0) = *(undefined2 *)(param_1 + 0x4d);
  *(uint *)(unaff_r5 + 0x89) = (uint)*(byte *)(param_1 + 0x22);
  *(uint *)(unaff_r5 + 0x95) = (uint)*(byte *)(param_1 + 0x44);
  *(undefined2 *)(unaff_r5 + 0x99) = *(undefined2 *)(param_1 + 0x4f);
  *(uint *)(unaff_r5 + 0x9f) = (uint)*(byte *)(param_1 + 0x52);
  *(undefined1 *)(unaff_r5 + 0xa3) = *(undefined1 *)(param_1 + 0x68);
  *(undefined2 *)(unaff_r5 + 0xf4) = *(undefined2 *)(param_1 + 0x62);
  *(undefined2 *)(unaff_r5 + 0xf6) = *(undefined2 *)(param_1 + 100);
  *(undefined2 *)(unaff_r5 + 0xf8) = *(undefined2 *)(param_1 + 0x66);
  FUN_0c476a88();
  if (unaff_r4 != (undefined1 *)0x0) {
    iVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar3 = FUN_0c456478(unaff_r7 + 0x30,unaff_r7 + 0x28);
    if (-1 < iVar3) {
      piVar12 = (int *)(*(int *)(unaff_r7 + 0x28) + 3);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28);
      iVar4 = 0;
      *(int *)(unaff_r7 + 0x18) = iVar3 + -3;
      piVar6 = piVar12;
      while (iVar9 < *(int *)(unaff_r7 + 0x18)) {
        iVar9 = iVar9 + *piVar6 * 4 + 9;
        iVar4 = iVar4 + *piVar6;
        if ((iVar9 < 0) || (*(int *)(unaff_r7 + 0x18) < iVar9)) {
          FUN_0c06b0e8(3,0x2c63f44c,_FUN_0c0e2b34,0x2c6410ef);
          return;
        }
        piVar6 = (int *)((int)piVar12 + iVar9);
      }
      *(undefined1 *)(unaff_r7 + 0x27) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      FUN_0c453bdc(iVar4,unaff_r7 + 0x27,unaff_r7 + 0x2c);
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
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 4;
          bVar15 = bVar16;
        }
      }
      if (bVar2) {
        uVar7 = uVar10;
      }
      *unaff_r4 = (char)uVar7;
      *(uint *)(unaff_r4 + 0x68) = uVar18;
      unaff_r4[0x6c] = bVar13;
      FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f4e);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar7 = *(uint *)(unaff_r7 + 0x10) / uVar11 & 0xff;
      if (uVar7 < 100) {
        puVar8 = unaff_r4 + uVar7;
      }
      else {
        puVar8 = unaff_r4 + 99;
      }
      puVar8[1] = bVar15;
      FUN_0c476a88(uVar5);
    }
  }
  return;
}


