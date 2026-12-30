// FUN_0c5ce90c @ 0xc5ce90c  (thumb)

void FUN_0c5ce90c(void)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *unaff_r4;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 *unaff_r7;
  uint uVar10;
  uint uVar11;
  uint unaff_r11;
  undefined4 *puVar12;
  
  do {
    uVar3 = 0x110U >> ((byte)unaff_r4[0x18] & 0x1c) & 1;
    unaff_r7[1] = uVar3;
    if (uVar3 == 0) {
      func_0x0c4c8980(0x20121fb4,0,0x20);
      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)unaff_r4 + 7),(char)unaff_r4[3]);
      FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
      uVar3 = unaff_r11;
    }
    else {
      iVar9 = 0;
      FUN_0c5cde48(unaff_r4);
      uVar3 = uRam201220f4 & 0xffffffe3;
      FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
      uRam201220f4 = uVar3;
      FUN_0c981584(0x430001,unaff_r4,1);
      puVar1 = puRam201220f0;
      if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
        uVar2 = func_0x0c4c8dc0();
        uVar3 = (uint)*puVar1;
        *unaff_r7 = uVar2;
        if (uVar3 != 0) {
          uVar7 = 0;
          uVar10 = 0;
          do {
            while (((uint)(byte)puVar1[uVar7 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2) {
              uVar7 = uVar7 + 1;
              iVar9 = iVar9 + 0x34;
              if (uVar3 <= (uVar7 & 0xffff)) goto LAB_0c5cea78;
            }
            uVar11 = uVar7 & 0xffff;
            puVar12 = (undefined4 *)((int)puVar1 + iVar9 + 4);
            if (uVar10 != uVar11) {
              uVar2 = puVar12[1];
              uVar4 = puVar12[2];
              uVar5 = puVar12[3];
              unaff_r7[3] = *puVar12;
              unaff_r7[4] = uVar2;
              unaff_r7[5] = uVar4;
              unaff_r7[6] = uVar5;
              uVar2 = puVar12[5];
              uVar4 = puVar12[6];
              uVar5 = puVar12[7];
              unaff_r7[7] = puVar12[4];
              unaff_r7[8] = uVar2;
              unaff_r7[9] = uVar4;
              unaff_r7[10] = uVar5;
              uVar2 = puVar12[9];
              uVar4 = puVar12[10];
              uVar5 = puVar12[0xb];
              unaff_r7[0xb] = puVar12[8];
              unaff_r7[0xc] = uVar2;
              unaff_r7[0xd] = uVar4;
              unaff_r7[0xe] = uVar5;
              unaff_r7[0xf] = puVar12[0xc];
              FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
              if (uVar10 < uVar11) {
                uVar3 = uVar11 - uVar10 & 0xffff;
                iVar6 = (uVar3 - 1 & 0xffff) * -0x34;
                func_0x0c4c7d80(iVar9 + 4 + iVar6 + (int)puVar1,iVar9 + -0x30 + iVar6 + (int)puVar1,
                                uVar3 * 0x34);
              }
              uVar2 = unaff_r7[4];
              uVar4 = unaff_r7[5];
              uVar5 = unaff_r7[6];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 2) = unaff_r7[3];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 4) = uVar2;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 6) = uVar4;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 8) = uVar5;
              uVar2 = unaff_r7[8];
              uVar4 = unaff_r7[9];
              uVar5 = unaff_r7[10];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 10) = unaff_r7[7];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0xc) = uVar2;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0xe) = uVar4;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x10) = uVar5;
              uVar2 = unaff_r7[0xc];
              uVar4 = unaff_r7[0xd];
              uVar5 = unaff_r7[0xe];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x12) = unaff_r7[0xb];
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x14) = uVar2;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x16) = uVar4;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x18) = uVar5;
              *(undefined4 *)(puVar1 + uVar10 * 0x1a + 0x1a) = unaff_r7[0xf];
              FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
              uVar3 = (uint)*puVar1;
            }
            uVar7 = uVar7 + 1;
            uVar10 = uVar10 + 1 & 0xffff;
            iVar9 = iVar9 + 0x34;
          } while ((uVar7 & 0xffff) < uVar3);
LAB_0c5cea78:
          if (uVar3 != 0) {
            iVar9 = 0;
            puVar8 = puVar1 + 6;
            unaff_r7[1] = unaff_r11;
            uVar3 = 0;
            do {
              while( true ) {
                func_0x0c4c8980(0x20121fb4,0,0x20);
                FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar8 + -1),(char)puVar8[-1]);
                FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
                if ((*(char *)((int)puVar8 + -7) == '\x10') &&
                   ((int)((uint)(byte)puVar1[uVar3 * 0x1a + 0x1a] << 0x1e) < 0)) {
                  iVar9 = iVar9 + 1;
                }
                if (iVar9 == 3) break;
                uVar3 = uVar3 + 1;
                puVar8 = puVar8 + 0x1a;
                if ((uint)*puVar1 <= (uVar3 & 0xffff)) {
                  unaff_r11 = unaff_r7[1];
                  goto LAB_0c5ceb30;
                }
              }
              puVar8 = puVar8 + 0x1a;
              uVar7 = uVar3 + 1;
              *(byte *)(puVar1 + uVar3 * 0x1a + 0x1a) = (byte)puVar1[uVar3 * 0x1a + 0x1a] & 0xfd;
              uVar3 = uVar7;
            } while ((uVar7 & 0xffff) < (uint)*puVar1);
            unaff_r11 = unaff_r7[1];
          }
        }
LAB_0c5ceb30:
        func_0x0c4c8558(*unaff_r7);
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
      }
      FUN_0c981584(0x430004,0);
      uVar3 = unaff_r11;
    }
    unaff_r11 = uVar3 + 1 & 0xff;
    if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 <= uVar3)) {
      return;
    }
    unaff_r4 = puRam201220f0 + uVar3 * 0x1a + 2;
  } while( true );
}


