// FUN_0c0e2a94 @ 0xc0e2a94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e2a94(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *unaff_r4;
  uint uVar8;
  int unaff_r5;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  char in_NG;
  bool bVar16;
  
  while ((in_NG == '\0' && (unaff_r5 <= *(int *)(unaff_r7 + 0x18)))) {
    piVar5 = (int *)(unaff_r8 + unaff_r5);
    if (*(int *)(unaff_r7 + 0x18) <= unaff_r5) {
      *(undefined1 *)(unaff_r7 + 0x27) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      FUN_0c453bdc(param_1,unaff_r7 + 0x27,unaff_r7 + 0x2c);
      bVar2 = false;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      bVar12 = 0;
      bVar10 = 0xff;
      iVar4 = 0;
      uVar6 = 0;
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x27);
      uVar9 = *(uint *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(uint *)(unaff_r7 + 4) = uVar8 - 1;
      uVar14 = 0;
      while ((uVar15 = uVar14, iVar4 < *(int *)(unaff_r7 + 0x18) && (uVar6 < uVar8))) {
        uVar11 = 0;
        *(int *)(unaff_r7 + 8) = unaff_r8 + iVar4;
        *(int *)(unaff_r7 + 0x1c) = iVar4 + 9;
        while( true ) {
          uVar14 = uVar11 + uVar15;
          iVar4 = *(int *)(unaff_r7 + 0x1c);
          if ((**(uint **)(unaff_r7 + 8) <= uVar11) || (uVar8 <= uVar6)) break;
          bVar1 = *(byte *)(unaff_r8 + iVar4);
          bVar13 = bVar12;
          if (bVar12 < bVar1) {
            bVar13 = bVar1;
          }
          unaff_r4[uVar6 + 1] = bVar1;
          if (bVar12 < bVar1) {
            *(uint *)(unaff_r7 + 0x10) = uVar14;
          }
          if (bVar1 != 0) {
            bVar16 = bVar1 < bVar10;
            if (bVar16) {
              bVar10 = bVar1;
            }
            if (bVar16) {
              *(uint *)(unaff_r7 + 0xc) = uVar14;
            }
          }
          if (((bVar2) || (uVar14 == uVar9 * (uVar14 / uVar9))) &&
             (uVar6 = uVar6 + 1 & 0xff, uVar8 <= uVar6)) {
            bVar2 = true;
            uVar6 = (uint)*(byte *)(unaff_r7 + 4);
          }
          uVar11 = uVar11 + 1;
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 4;
          bVar12 = bVar13;
        }
      }
      if (bVar2) {
        uVar6 = uVar8;
      }
      *unaff_r4 = (char)uVar6;
      *(uint *)(unaff_r4 + 0x68) = uVar15;
      unaff_r4[0x6c] = bVar10;
      FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f4e);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar6 = *(uint *)(unaff_r7 + 0x10) / uVar9 & 0xff;
      if (uVar6 < 100) {
        puVar7 = unaff_r4 + uVar6;
      }
      else {
        puVar7 = unaff_r4 + 99;
      }
      puVar7[1] = bVar12;
      FUN_0c476a88(uVar3);
      return;
    }
    unaff_r5 = unaff_r5 + *piVar5 * 4 + 9;
    in_NG = unaff_r5 < 0;
    param_1 = param_1 + *piVar5;
  }
  FUN_0c06b0e8(3,0x2c63f44c,_FUN_0c0e2b34,0x2c6410ef);
  return;
}


