// FUN_0c5cf024 @ 0xc5cf024  (thumb)

void FUN_0c5cf024(int param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r4;
  ushort *puVar13;
  uint uVar14;
  int *unaff_r5;
  int unaff_r7;
  uint uVar15;
  int unaff_r10;
  uint uVar16;
  undefined1 *puVar17;
  int in_r12;
  undefined4 *puVar18;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = in_r12;
  param_1 = param_1 << 1;
LAB_0c5cf5e2:
  iVar5 = *(int *)(param_3 + 0x16);
  *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x2a) = iVar5;
  if (iVar5 != 0) {
    FUN_0c21df84(iVar5,param_1);
  }
  while( true ) {
    func_0x0c4c8980(0x20121fb4,0,0x20);
    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(unaff_r4 + 5),*(undefined1 *)(unaff_r4 + 4));
    FUN_0c130d20(6,0x2cbf4c04,0x2cbb23e4,0x2cd414ac);
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x34;
    iVar5 = *(int *)(unaff_r7 + 0x28) + 1;
    *(int *)(unaff_r7 + 0x28) = iVar5;
    if (*(int *)(unaff_r7 + 0x10) == iVar5) break;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x94);
    puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x18) = iVar12;
    unaff_r4 = iVar12 + iVar5 * 0x14;
    *puVar18 = *(undefined4 *)(iVar12 + iVar5 * 0x14);
    uVar2 = *(undefined2 *)(unaff_r4 + 4);
    *(int *)(unaff_r7 + 0x1c) = iVar5 * 5;
    *(undefined2 *)(puVar18 + 1) = uVar2;
    iVar5 = *(int *)(unaff_r4 + 8);
    bVar4 = func_0x0c4c85b0(iVar5);
    if (0x19 < bVar4) {
      uVar8 = 0;
      do {
        bVar4 = *(byte *)(iVar5 + uVar8);
        puVar17 = (undefined1 *)(iVar5 + uVar8);
        if (*(char *)(iVar5 + uVar8) < '\0') {
          if ((bVar4 & 0xe0) == 0xc0) {
            iVar12 = 2;
          }
          else if ((bVar4 & 0xf0) == 0xe0) {
            iVar12 = 3;
          }
          else {
            if ((bVar4 & 0xf8) != 0xf0) break;
            iVar12 = 4;
          }
        }
        else {
          iVar12 = 1;
        }
        uVar14 = iVar12 + uVar8;
        uVar8 = uVar8 + iVar12 & 0xff;
        if (0x19 < uVar14) {
          *puVar17 = 0;
          iVar5 = *(int *)(unaff_r4 + 8);
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar18;
          goto LAB_0c5cf4a6;
        }
      } while (uVar8 < 0x1a);
      *(undefined4 **)(unaff_r7 + 0x2c) = puVar18;
    }
LAB_0c5cf4a6:
    iVar12 = *(int *)(unaff_r7 + 0x2c) + 6;
    FUN_0c12a8bc(iVar12,0x20,0x2cb417c4,iVar5);
    if (*(char *)(unaff_r4 + 0x13) != '\0') {
      FUN_0c130a40(iVar12,0x2cb6519c,0x20);
    }
    iVar12 = unaff_r10 * *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x24);
    param_3 = (ushort *)**(undefined4 **)(unaff_r7 + 0x14);
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    *(byte *)(iVar12 + 0x34) =
         *(byte *)(iVar12 + 0x34) & 0xe3 | (byte)((*(byte *)(unaff_r4 + 0x11) & 7) << 2);
    *(char *)(iVar5 + -1) = (char)*(undefined4 *)(unaff_r4 + 0xc);
    if ((*(int *)(unaff_r4 + 0xc) - 0x11U & 0xff) < 2) {
      uVar10 = 2;
    }
    else {
      uVar10 = 1;
    }
    *(undefined1 *)(iVar5 + -2) = uVar10;
    bVar4 = *(byte *)(iVar12 + 0x34);
    bVar1 = *(byte *)(unaff_r4 + 0x10);
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar5 + -2);
    *(byte *)(iVar12 + 0x34) = bVar4 & 0xfd | (byte)((bVar1 & 1) << 1);
    if (param_3 == (ushort *)0x0) {
      FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
      iVar5 = *(int *)(unaff_r7 + 0x2c);
    }
    else {
      uVar3 = *param_3;
      if (uVar3 != 0) {
        uVar8 = 0;
        do {
          iVar12 = FUN_0c130b48((int)(short)unaff_r10 * (int)(short)uVar8 + 6 + (int)param_3,iVar5,6
                               );
          if (iVar12 == 0) {
            param_3 = param_3 + uVar8 * 0x1a + 2;
            iVar12 = *(int *)(unaff_r7 + 0x20);
            *(undefined4 *)(iVar5 + 0x26) = *(undefined4 *)(param_3 + 0x14);
            bVar4 = *(byte *)(iVar12 + 0x30);
            bVar1 = (byte)((((uint)(byte)param_3[0x18] << 0x1a) >> 0x1f) << 5);
            *(byte *)(iVar12 + 0x30) = bVar4 & 0xdf | bVar1;
            *(byte *)(iVar12 + 0x30) =
                 bVar4 & 0x9f | bVar1 | (byte)((((uint)(byte)param_3[0x18] << 0x19) >> 0x1f) << 6);
            bVar4 = (byte)param_3[0x18];
            *(int *)(unaff_r7 + 0x2c) = iVar5;
            if ((bVar4 & 0x1c) == 0xc) {
              *(byte *)(iVar12 + 0x30) =
                   *(byte *)(iVar12 + 0x30) & 0xe3 | (byte)((((uint)bVar4 << 0x1b) >> 0x1d) << 2);
              bVar4 = (byte)param_3[0x18];
            }
            param_1 = *(int *)(unaff_r7 + 0x20);
            *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0x7f | bVar4 & 0x80;
            goto LAB_0c5cf5e2;
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar8 < uVar3);
        *(int *)(unaff_r7 + 0x2c) = iVar5;
      }
    }
    iVar12 = *(int *)(unaff_r7 + 0x20);
    *(undefined4 *)(iVar5 + 0x26) = 0xffffffff;
    *(byte *)(iVar12 + 0x30) = *(byte *)(iVar12 + 0x30) & 0x1f;
    *(undefined4 *)(iVar5 + 0x2a) = 0;
  }
  puVar13 = *(ushort **)(unaff_r7 + 0x24);
  uVar3 = *puVar13;
  **(undefined4 **)(unaff_r7 + 0x14) = puVar13;
  if (uVar3 != 0) {
    uVar6 = func_0x0c4c8dc0();
    uVar8 = (uint)*puVar13;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    if (uVar8 != 0) {
      iVar5 = 0;
      uVar14 = 0;
      uVar16 = 0;
      puVar13 = *(ushort **)(unaff_r7 + 0x24);
      do {
        if (((uint)(byte)puVar13[uVar14 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
          uVar15 = uVar14 & 0xffff;
          if (uVar16 != uVar15) {
            puVar18 = (undefined4 *)((int)puVar13 + iVar5 + 4);
            uVar6 = *puVar18;
            uVar7 = puVar18[1];
            uVar9 = puVar18[2];
            uVar11 = puVar18[3];
            *(undefined4 **)(unaff_r7 + 0x2c) = (undefined4 *)(unaff_r7 + 0x30);
            *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar6 = puVar18[5];
            uVar7 = puVar18[6];
            uVar9 = puVar18[7];
            *(undefined4 *)(unaff_r7 + 0x40) = puVar18[4];
            *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x4c) = uVar9;
            uVar6 = puVar18[9];
            uVar7 = puVar18[10];
            uVar9 = puVar18[0xb];
            *(undefined4 *)(unaff_r7 + 0x50) = puVar18[8];
            *(undefined4 *)(unaff_r7 + 0x54) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x5c) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x60) = puVar18[0xc];
            FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
            if (uVar16 < uVar15) {
              uVar8 = uVar15 - uVar16 & 0xffff;
              iVar12 = (uVar8 - 1 & 0xffff) * -0x34;
              func_0x0c4c7d80(iVar5 + 4 + iVar12 + (int)puVar13,
                              iVar5 + -0x30 + iVar12 + (int)puVar13,uVar8 * 0x34);
            }
            puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
            uVar6 = puVar18[1];
            uVar7 = puVar18[2];
            uVar9 = puVar18[3];
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 2) = *puVar18;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 4) = uVar6;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 6) = uVar7;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 8) = uVar9;
            uVar6 = puVar18[5];
            uVar7 = puVar18[6];
            uVar9 = puVar18[7];
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 10) = puVar18[4];
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0xc) = uVar6;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0xe) = uVar7;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x10) = uVar9;
            uVar6 = puVar18[9];
            uVar7 = puVar18[10];
            uVar9 = puVar18[0xb];
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x12) = puVar18[8];
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x14) = uVar6;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x16) = uVar7;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x18) = uVar9;
            *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x1a) = puVar18[0xc];
            FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
            uVar8 = (uint)*puVar13;
          }
          uVar16 = uVar16 + 1 & 0xffff;
        }
        uVar14 = uVar14 + 1;
        iVar5 = iVar5 + 0x34;
      } while ((uVar14 & 0xffff) < uVar8);
      if (uVar8 != 0) {
        iVar12 = 0;
        iVar5 = *(int *)(unaff_r7 + 0x24) + 0xc;
        uVar8 = 0;
        do {
          while( true ) {
            func_0x0c4c8980(0x20121fb4,0,0x20);
            FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar5 + -1),*(undefined1 *)(iVar5 + -2));
            *(uint *)(unaff_r7 + 0x2c) = uVar8 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
            FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
            if ((*(char *)(iVar5 + -7) == '\x10') &&
               ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
              iVar12 = iVar12 + 1;
            }
            if (iVar12 == 3) break;
            uVar8 = uVar8 + 1;
            iVar5 = iVar5 + 0x34;
            if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (uVar8 & 0xffff)) goto LAB_0c5cf84c;
          }
          puVar13 = *(ushort **)(unaff_r7 + 0x24);
          iVar5 = iVar5 + 0x34;
          uVar14 = uVar8 + 1;
          *(byte *)(puVar13 + uVar8 * 0x1a + 0x1a) = (byte)puVar13[uVar8 * 0x1a + 0x1a] & 0xfd;
          uVar8 = uVar14;
        } while ((uVar14 & 0xffff) < (uint)*puVar13);
      }
    }
LAB_0c5cf84c:
    func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
    FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
  }
  FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c981584(0x430004,0,1);
  func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
  FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
  return;
}


