// FUN_0c5ce89c @ 0xc5ce89c  (thumb)

void FUN_0c5ce89c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short *unaff_r4;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 *unaff_r7;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  if (*unaff_r4 == 0) {
    return;
  }
  uVar12 = 1;
  puVar6 = (ushort *)(unaff_r4 + 2);
  do {
    uVar2 = 0x110U >> ((byte)puVar6[0x18] & 0x1c) & 1;
    unaff_r7[1] = uVar2;
    if (uVar2 == 0) {
      func_0x0c4c8980(0x20121fb4,0,0x20);
      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar6 + 7),(char)puVar6[3]);
      FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
      uVar2 = uVar12;
    }
    else {
      iVar9 = 0;
      FUN_0c5cde48(puVar6);
      uVar2 = uRam201220f4 & 0xffffffe3;
      FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
      uRam201220f4 = uVar2;
      FUN_0c981584(0x430001,puVar6,1);
      puVar6 = puRam201220f0;
      if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
        uVar1 = func_0x0c4c8dc0();
        uVar2 = (uint)*puVar6;
        *unaff_r7 = uVar1;
        if (uVar2 != 0) {
          uVar7 = 0;
          uVar10 = 0;
          do {
            while (((uint)(byte)puVar6[uVar7 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
              uVar11 = uVar7 & 0xffff;
              puVar13 = (undefined4 *)((int)puVar6 + iVar9 + 4);
              if (uVar10 != uVar11) {
                uVar1 = puVar13[1];
                uVar3 = puVar13[2];
                uVar4 = puVar13[3];
                unaff_r7[3] = *puVar13;
                unaff_r7[4] = uVar1;
                unaff_r7[5] = uVar3;
                unaff_r7[6] = uVar4;
                uVar1 = puVar13[5];
                uVar3 = puVar13[6];
                uVar4 = puVar13[7];
                unaff_r7[7] = puVar13[4];
                unaff_r7[8] = uVar1;
                unaff_r7[9] = uVar3;
                unaff_r7[10] = uVar4;
                uVar1 = puVar13[9];
                uVar3 = puVar13[10];
                uVar4 = puVar13[0xb];
                unaff_r7[0xb] = puVar13[8];
                unaff_r7[0xc] = uVar1;
                unaff_r7[0xd] = uVar3;
                unaff_r7[0xe] = uVar4;
                unaff_r7[0xf] = puVar13[0xc];
                FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
                if (uVar10 < uVar11) {
                  uVar2 = uVar11 - uVar10 & 0xffff;
                  iVar5 = (uVar2 - 1 & 0xffff) * -0x34;
                  func_0x0c4c7d80(iVar9 + 4 + iVar5 + (int)puVar6,
                                  iVar9 + -0x30 + iVar5 + (int)puVar6,uVar2 * 0x34);
                }
                uVar1 = unaff_r7[4];
                uVar3 = unaff_r7[5];
                uVar4 = unaff_r7[6];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 2) = unaff_r7[3];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 4) = uVar1;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 6) = uVar3;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 8) = uVar4;
                uVar1 = unaff_r7[8];
                uVar3 = unaff_r7[9];
                uVar4 = unaff_r7[10];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 10) = unaff_r7[7];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0xc) = uVar1;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0xe) = uVar3;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x10) = uVar4;
                uVar1 = unaff_r7[0xc];
                uVar3 = unaff_r7[0xd];
                uVar4 = unaff_r7[0xe];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x12) = unaff_r7[0xb];
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x14) = uVar1;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x16) = uVar3;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x18) = uVar4;
                *(undefined4 *)(puVar6 + uVar10 * 0x1a + 0x1a) = unaff_r7[0xf];
                FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
                uVar2 = (uint)*puVar6;
              }
              uVar7 = uVar7 + 1;
              uVar10 = uVar10 + 1 & 0xffff;
              iVar9 = iVar9 + 0x34;
              if (uVar2 <= (uVar7 & 0xffff)) goto LAB_0c5cea78;
            }
            uVar7 = uVar7 + 1;
            iVar9 = iVar9 + 0x34;
          } while ((uVar7 & 0xffff) < uVar2);
LAB_0c5cea78:
          if (uVar2 != 0) {
            iVar9 = 0;
            puVar8 = puVar6 + 6;
            unaff_r7[1] = uVar12;
            uVar12 = 0;
            do {
              while( true ) {
                func_0x0c4c8980(0x20121fb4,0,0x20);
                FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar8 + -1),(char)puVar8[-1]);
                FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
                if ((*(char *)((int)puVar8 + -7) == '\x10') &&
                   ((int)((uint)(byte)puVar6[uVar12 * 0x1a + 0x1a] << 0x1e) < 0)) {
                  iVar9 = iVar9 + 1;
                }
                if (iVar9 == 3) break;
                uVar12 = uVar12 + 1;
                puVar8 = puVar8 + 0x1a;
                if ((uint)*puVar6 <= (uVar12 & 0xffff)) {
                  uVar12 = unaff_r7[1];
                  goto LAB_0c5ceb30;
                }
              }
              puVar8 = puVar8 + 0x1a;
              uVar2 = uVar12 + 1;
              *(byte *)(puVar6 + uVar12 * 0x1a + 0x1a) = (byte)puVar6[uVar12 * 0x1a + 0x1a] & 0xfd;
              uVar12 = uVar2;
            } while ((uVar2 & 0xffff) < (uint)*puVar6);
            uVar12 = unaff_r7[1];
          }
        }
LAB_0c5ceb30:
        func_0x0c4c8558(*unaff_r7);
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
      }
      FUN_0c981584(0x430004,0);
      uVar2 = uVar12;
    }
    uVar12 = uVar2 + 1 & 0xff;
    if (puRam201220f0 == (ushort *)0x0) {
      return;
    }
    if (*puRam201220f0 <= uVar2) {
      return;
    }
    puVar6 = puRam201220f0 + uVar2 * 0x1a + 2;
  } while( true );
}


