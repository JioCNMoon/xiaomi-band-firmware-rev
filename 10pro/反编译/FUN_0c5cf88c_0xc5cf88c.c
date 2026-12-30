// FUN_0c5cf88c @ 0xc5cf88c  (thumb)

void FUN_0c5cf88c(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r10;
  undefined1 *unaff_r11;
  undefined4 *puVar17;
  
LAB_0c5cf88e:
  iVar11 = param_4 + param_1;
  param_1 = param_3 + param_4 & 0xff;
  if (0x19 < iVar11) {
    *unaff_r11 = 0;
    unaff_r6 = *(int *)(unaff_r4 + 8);
    *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r5;
    goto LAB_0c5cf4a6;
  }
  if (param_1 < 0x1a) goto LAB_0c5cf474;
LAB_0c5cf4a4:
  *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r5;
LAB_0c5cf4a6:
  iVar11 = *(int *)(unaff_r7 + 0x2c) + 6;
  FUN_0c12a8bc(iVar11,0x20,0x2cb417c4,unaff_r6);
  if (*(char *)(unaff_r4 + 0x13) != '\0') {
    FUN_0c130a40(iVar11,0x2cb6519c,0x20);
  }
  iVar9 = unaff_r10 * *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x24);
  puVar13 = (ushort *)**(undefined4 **)(unaff_r7 + 0x14);
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  *(byte *)(iVar9 + 0x34) =
       *(byte *)(iVar9 + 0x34) & 0xe3 | (byte)((*(byte *)(unaff_r4 + 0x11) & 7) << 2);
  *(char *)(iVar11 + -1) = (char)*(undefined4 *)(unaff_r4 + 0xc);
  if ((*(int *)(unaff_r4 + 0xc) - 0x11U & 0xff) < 2) {
    uVar8 = 2;
  }
  else {
    uVar8 = 1;
  }
  *(undefined1 *)(iVar11 + -2) = uVar8;
  bVar4 = *(byte *)(iVar9 + 0x34);
  bVar1 = *(byte *)(unaff_r4 + 0x10);
  *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar11 + -2);
  *(byte *)(iVar9 + 0x34) = bVar4 & 0xfd | (byte)((bVar1 & 1) << 1);
  if (puVar13 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
    iVar11 = *(int *)(unaff_r7 + 0x2c);
  }
  else {
    uVar3 = *puVar13;
    if (uVar3 != 0) {
      uVar15 = 0;
      do {
        iVar9 = FUN_0c130b48((int)(short)unaff_r10 * (int)(short)uVar15 + 6 + (int)puVar13,iVar11,6)
        ;
        if (iVar9 == 0) {
          iVar9 = *(int *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar11 + 0x26) = *(undefined4 *)(puVar13 + uVar15 * 0x1a + 0x16);
          bVar4 = *(byte *)(iVar9 + 0x30);
          bVar1 = (byte)((((uint)(byte)puVar13[uVar15 * 0x1a + 0x1a] << 0x1a) >> 0x1f) << 5);
          *(byte *)(iVar9 + 0x30) = bVar4 & 0xdf | bVar1;
          *(byte *)(iVar9 + 0x30) =
               bVar4 & 0x9f | bVar1 |
               (byte)((((uint)(byte)puVar13[uVar15 * 0x1a + 0x1a] << 0x19) >> 0x1f) << 6);
          bVar4 = (byte)puVar13[uVar15 * 0x1a + 0x1a];
          *(int *)(unaff_r7 + 0x2c) = iVar11;
          if ((bVar4 & 0x1c) == 0xc) {
            *(byte *)(iVar9 + 0x30) =
                 *(byte *)(iVar9 + 0x30) & 0xe3 | (byte)((((uint)bVar4 << 0x1b) >> 0x1d) << 2);
            bVar4 = (byte)puVar13[uVar15 * 0x1a + 0x1a];
          }
          iVar11 = *(int *)(unaff_r7 + 0x20);
          *(byte *)(iVar11 + 0x30) = *(byte *)(iVar11 + 0x30) & 0x7f | bVar4 & 0x80;
          iVar9 = *(int *)(puVar13 + uVar15 * 0x1a + 0x18);
          *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x2a) = iVar9;
          if (iVar9 != 0) {
            FUN_0c21df84(iVar9,iVar11);
          }
          goto LAB_0c5cf5f2;
        }
        uVar15 = uVar15 + 1 & 0xff;
      } while (uVar15 < uVar3);
      *(int *)(unaff_r7 + 0x2c) = iVar11;
    }
  }
  iVar9 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(iVar11 + 0x26) = 0xffffffff;
  *(byte *)(iVar9 + 0x30) = *(byte *)(iVar9 + 0x30) & 0x1f;
  *(undefined4 *)(iVar11 + 0x2a) = 0;
LAB_0c5cf5f2:
  func_0x0c4c8980(0x20121fb4,0,0x20);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(unaff_r4 + 5),*(undefined1 *)(unaff_r4 + 4));
  FUN_0c130d20(6,0x2cbf4c04,0x2cbb23e4,0x2cd414ac);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x34;
  iVar11 = *(int *)(unaff_r7 + 0x28) + 1;
  *(int *)(unaff_r7 + 0x28) = iVar11;
  if (*(int *)(unaff_r7 + 0x10) != iVar11) {
    iVar11 = *(int *)(unaff_r7 + 0x28);
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x94);
    unaff_r5 = *(undefined4 **)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x18) = iVar9;
    unaff_r4 = iVar9 + iVar11 * 0x14;
    *unaff_r5 = *(undefined4 *)(iVar9 + iVar11 * 0x14);
    uVar2 = *(undefined2 *)(unaff_r4 + 4);
    *(int *)(unaff_r7 + 0x1c) = iVar11 * 5;
    *(undefined2 *)(unaff_r5 + 1) = uVar2;
    unaff_r6 = *(int *)(unaff_r4 + 8);
    bVar4 = func_0x0c4c85b0(unaff_r6);
    if (0x19 < bVar4) goto code_r0x0c5cf470;
    goto LAB_0c5cf4a6;
  }
  puVar13 = *(ushort **)(unaff_r7 + 0x24);
  uVar3 = *puVar13;
  **(undefined4 **)(unaff_r7 + 0x14) = puVar13;
  if (uVar3 == 0) goto LAB_0c5cf862;
  uVar5 = func_0x0c4c8dc0();
  uVar15 = (uint)*puVar13;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  if (uVar15 == 0) goto LAB_0c5cf84c;
  iVar11 = 0;
  uVar12 = 0;
  uVar16 = 0;
  puVar13 = *(ushort **)(unaff_r7 + 0x24);
  do {
    if (((uint)(byte)puVar13[uVar12 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
      uVar14 = uVar12 & 0xffff;
      if (uVar16 != uVar14) {
        puVar17 = (undefined4 *)((int)puVar13 + iVar11 + 4);
        uVar5 = *puVar17;
        uVar6 = puVar17[1];
        uVar7 = puVar17[2];
        uVar10 = puVar17[3];
        *(undefined4 **)(unaff_r7 + 0x2c) = (undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar10;
        uVar5 = puVar17[5];
        uVar6 = puVar17[6];
        uVar7 = puVar17[7];
        *(undefined4 *)(unaff_r7 + 0x40) = puVar17[4];
        *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
        uVar5 = puVar17[9];
        uVar6 = puVar17[10];
        uVar7 = puVar17[0xb];
        *(undefined4 *)(unaff_r7 + 0x50) = puVar17[8];
        *(undefined4 *)(unaff_r7 + 0x54) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x58) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x5c) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x60) = puVar17[0xc];
        FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
        if (uVar16 < uVar14) {
          uVar15 = uVar14 - uVar16 & 0xffff;
          iVar9 = (uVar15 - 1 & 0xffff) * -0x34;
          func_0x0c4c7d80(iVar11 + 4 + iVar9 + (int)puVar13,iVar11 + -0x30 + iVar9 + (int)puVar13,
                          uVar15 * 0x34);
        }
        puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar5 = puVar17[1];
        uVar6 = puVar17[2];
        uVar7 = puVar17[3];
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 2) = *puVar17;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 4) = uVar5;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 6) = uVar6;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 8) = uVar7;
        uVar5 = puVar17[5];
        uVar6 = puVar17[6];
        uVar7 = puVar17[7];
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 10) = puVar17[4];
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0xc) = uVar5;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0xe) = uVar6;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x10) = uVar7;
        uVar5 = puVar17[9];
        uVar6 = puVar17[10];
        uVar7 = puVar17[0xb];
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x12) = puVar17[8];
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x14) = uVar5;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x16) = uVar6;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x18) = uVar7;
        *(undefined4 *)(puVar13 + uVar16 * 0x1a + 0x1a) = puVar17[0xc];
        FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
        uVar15 = (uint)*puVar13;
      }
      uVar16 = uVar16 + 1 & 0xffff;
    }
    uVar12 = uVar12 + 1;
    iVar11 = iVar11 + 0x34;
  } while ((uVar12 & 0xffff) < uVar15);
  if (uVar15 == 0) goto LAB_0c5cf84c;
  iVar9 = 0;
  iVar11 = *(int *)(unaff_r7 + 0x24) + 0xc;
  uVar15 = 0;
  do {
    while( true ) {
      func_0x0c4c8980(0x20121fb4,0,0x20);
      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar11 + -1),*(undefined1 *)(iVar11 + -2));
      *(uint *)(unaff_r7 + 0x2c) = uVar15 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
      FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
      if ((*(char *)(iVar11 + -7) == '\x10') &&
         ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
        iVar9 = iVar9 + 1;
      }
      if (iVar9 == 3) break;
      uVar15 = uVar15 + 1;
      iVar11 = iVar11 + 0x34;
      if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (uVar15 & 0xffff)) goto LAB_0c5cf84c;
    }
    puVar13 = *(ushort **)(unaff_r7 + 0x24);
    iVar11 = iVar11 + 0x34;
    uVar12 = uVar15 + 1;
    *(byte *)(puVar13 + uVar15 * 0x1a + 0x1a) = (byte)puVar13[uVar15 * 0x1a + 0x1a] & 0xfd;
    uVar15 = uVar12;
  } while ((uVar12 & 0xffff) < (uint)*puVar13);
LAB_0c5cf84c:
  func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
LAB_0c5cf862:
  FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c981584(0x430004,0,1);
  func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
  FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
  return;
code_r0x0c5cf470:
  param_1 = 0;
LAB_0c5cf474:
  bVar4 = *(byte *)(unaff_r6 + param_1);
  unaff_r11 = (undefined1 *)(unaff_r6 + param_1);
  param_3 = param_1;
  if (-1 < *(char *)(unaff_r6 + param_1)) {
    param_4 = 1;
    goto LAB_0c5cf88e;
  }
  if ((bVar4 & 0xe0) == 0xc0) {
    param_4 = 2;
    goto LAB_0c5cf88e;
  }
  if ((bVar4 & 0xf0) == 0xe0) {
    param_4 = 3;
    goto LAB_0c5cf88e;
  }
  if ((bVar4 & 0xf8) == 0xf0) goto LAB_0c5cfcf8;
  goto LAB_0c5cf4a4;
LAB_0c5cfcf8:
  param_4 = 4;
  goto LAB_0c5cf88e;
}


