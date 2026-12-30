// FUN_0c5ceb00 @ 0xc5ceb00  (thumb)

void FUN_0c5ceb00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *unaff_r4;
  ushort *unaff_r5;
  int iVar7;
  uint unaff_r6;
  uint uVar8;
  undefined4 *unaff_r7;
  uint uVar9;
  undefined4 unaff_r8;
  uint uVar10;
  int unaff_r10;
  ushort *unaff_r11;
  uint uVar11;
  undefined4 *puVar12;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3,param_4);
    if ((*(char *)((int)unaff_r4 + -7) == '\x10') && ((int)((uint)(byte)unaff_r11[2] << 0x1e) < 0))
    {
      unaff_r10 = unaff_r10 + 1;
    }
    if (unaff_r10 == 3) {
      unaff_r4 = unaff_r4 + 0x1a;
      uVar8 = unaff_r6 + 1;
      *(byte *)(unaff_r5 + unaff_r6 * 0x1a + 0x1a) = (byte)unaff_r5[unaff_r6 * 0x1a + 0x1a] & 0xfd;
      if ((uint)*unaff_r5 <= (uVar8 & 0xffff)) {
        uVar11 = unaff_r7[1];
        goto LAB_0c5ceb30;
      }
    }
    else {
      uVar8 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 0x1a;
      if ((uint)*unaff_r5 <= (uVar8 & 0xffff)) {
        uVar11 = unaff_r7[1];
LAB_0c5ceb30:
        do {
          do {
            func_0x0c4c8558(*unaff_r7);
            FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
            do {
              FUN_0c981584(0x430004,0);
              uVar8 = uVar11;
              while( true ) {
                uVar11 = uVar8 + 1 & 0xff;
                if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 <= uVar8)) {
                  return;
                }
                puVar5 = puRam201220f0 + uVar8 * 0x1a + 2;
                uVar8 = 0x110U >> ((byte)puVar5[0x18] & 0x1c) & 1;
                unaff_r7[1] = uVar8;
                if (uVar8 != 0) break;
                func_0x0c4c8980(0x20121fb4,0,0x20);
                FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar5 + 7),(char)puVar5[3]);
                FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
                uVar8 = uVar11;
              }
              iVar7 = 0;
              FUN_0c5cde48(puVar5);
              uVar8 = uRam201220f4 & 0xffffffe3;
              FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
              uRam201220f4 = uVar8;
              FUN_0c981584(0x430001,puVar5,1);
              unaff_r5 = puRam201220f0;
            } while ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 == 0));
            uVar1 = func_0x0c4c8dc0();
            uVar8 = (uint)*unaff_r5;
            *unaff_r7 = uVar1;
          } while (uVar8 == 0);
          uVar6 = 0;
          uVar9 = 0;
          do {
            while (((uint)(byte)unaff_r5[uVar6 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2) {
              uVar6 = uVar6 + 1;
              iVar7 = iVar7 + 0x34;
              if (uVar8 <= (uVar6 & 0xffff)) goto LAB_0c5cea78;
            }
            uVar10 = uVar6 & 0xffff;
            puVar12 = (undefined4 *)((int)unaff_r5 + iVar7 + 4);
            if (uVar9 != uVar10) {
              uVar1 = puVar12[1];
              uVar2 = puVar12[2];
              uVar3 = puVar12[3];
              unaff_r7[3] = *puVar12;
              unaff_r7[4] = uVar1;
              unaff_r7[5] = uVar2;
              unaff_r7[6] = uVar3;
              uVar1 = puVar12[5];
              uVar2 = puVar12[6];
              uVar3 = puVar12[7];
              unaff_r7[7] = puVar12[4];
              unaff_r7[8] = uVar1;
              unaff_r7[9] = uVar2;
              unaff_r7[10] = uVar3;
              uVar1 = puVar12[9];
              uVar2 = puVar12[10];
              uVar3 = puVar12[0xb];
              unaff_r7[0xb] = puVar12[8];
              unaff_r7[0xc] = uVar1;
              unaff_r7[0xd] = uVar2;
              unaff_r7[0xe] = uVar3;
              unaff_r7[0xf] = puVar12[0xc];
              FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
              if (uVar9 < uVar10) {
                uVar8 = uVar10 - uVar9 & 0xffff;
                iVar4 = (uVar8 - 1 & 0xffff) * -0x34;
                func_0x0c4c7d80(iVar7 + 4 + iVar4 + (int)unaff_r5,
                                iVar7 + -0x30 + iVar4 + (int)unaff_r5,uVar8 * 0x34);
              }
              uVar1 = unaff_r7[4];
              uVar2 = unaff_r7[5];
              uVar3 = unaff_r7[6];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 2) = unaff_r7[3];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 4) = uVar1;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 6) = uVar2;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 8) = uVar3;
              uVar1 = unaff_r7[8];
              uVar2 = unaff_r7[9];
              uVar3 = unaff_r7[10];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 10) = unaff_r7[7];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0xc) = uVar1;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0xe) = uVar2;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x10) = uVar3;
              uVar1 = unaff_r7[0xc];
              uVar2 = unaff_r7[0xd];
              uVar3 = unaff_r7[0xe];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x12) = unaff_r7[0xb];
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x14) = uVar1;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x16) = uVar2;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x18) = uVar3;
              *(undefined4 *)(unaff_r5 + uVar9 * 0x1a + 0x1a) = unaff_r7[0xf];
              FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
              uVar8 = (uint)*unaff_r5;
            }
            uVar6 = uVar6 + 1;
            uVar9 = uVar9 + 1 & 0xffff;
            iVar7 = iVar7 + 0x34;
          } while ((uVar6 & 0xffff) < uVar8);
LAB_0c5cea78:
        } while (uVar8 == 0);
        uVar8 = 0;
        unaff_r10 = 0;
        unaff_r8 = 0x20121fb4;
        unaff_r4 = unaff_r5 + 6;
        unaff_r7[1] = uVar11;
      }
    }
    func_0x0c4c8980(unaff_r8,0,0x20);
    FUN_0c12a83c(unaff_r8,0x2cb527f0,*(undefined1 *)((int)unaff_r4 + -1),(char)unaff_r4[-1]);
    unaff_r11 = unaff_r5 + uVar8 * 0x1a + 0x18;
    param_4 = 0x2cd4170c;
    param_1 = 6;
    param_2 = 0x2cbf4954;
    param_3 = 0x2cbb23e4;
    unaff_r6 = uVar8;
  } while( true );
}


