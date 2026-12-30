// FUN_0c5ce998 @ 0xc5ce998  (thumb)

void FUN_0c5ce998(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  ushort *puVar5;
  ushort *unaff_r5;
  int unaff_r6;
  uint uVar6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar7;
  int unaff_r10;
  uint unaff_r11;
  undefined4 *puVar8;
  
  do {
    if ((param_4 << 0x1b) >> 0x1d == 2) {
      uVar7 = unaff_r4 & 0xffff;
      puVar8 = (undefined4 *)((int)unaff_r5 + unaff_r6 + 4);
      if (unaff_r8 != uVar7) {
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar3 = puVar8[3];
        unaff_r7[3] = *puVar8;
        unaff_r7[4] = uVar1;
        unaff_r7[5] = uVar2;
        unaff_r7[6] = uVar3;
        uVar1 = puVar8[5];
        uVar2 = puVar8[6];
        uVar3 = puVar8[7];
        unaff_r7[7] = puVar8[4];
        unaff_r7[8] = uVar1;
        unaff_r7[9] = uVar2;
        unaff_r7[10] = uVar3;
        uVar1 = puVar8[9];
        uVar2 = puVar8[10];
        uVar3 = puVar8[0xb];
        unaff_r7[0xb] = puVar8[8];
        unaff_r7[0xc] = uVar1;
        unaff_r7[0xd] = uVar2;
        unaff_r7[0xe] = uVar3;
        unaff_r7[0xf] = puVar8[0xc];
        FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
        if (unaff_r8 < uVar7) {
          uVar7 = uVar7 - unaff_r8 & 0xffff;
          iVar4 = (uVar7 - 1 & 0xffff) * -0x34;
          func_0x0c4c7d80(unaff_r6 + 4 + iVar4 + (int)unaff_r5,
                          unaff_r6 + -0x30 + iVar4 + (int)unaff_r5,unaff_r10 * uVar7);
        }
        uVar1 = unaff_r7[4];
        uVar2 = unaff_r7[5];
        uVar3 = unaff_r7[6];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 2) = unaff_r7[3];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 4) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 6) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 8) = uVar3;
        uVar1 = unaff_r7[8];
        uVar2 = unaff_r7[9];
        uVar3 = unaff_r7[10];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 10) = unaff_r7[7];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0xc) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0xe) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x10) = uVar3;
        uVar1 = unaff_r7[0xc];
        uVar2 = unaff_r7[0xd];
        uVar3 = unaff_r7[0xe];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x12) = unaff_r7[0xb];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x14) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x16) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x18) = uVar3;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x1a) = unaff_r7[0xf];
        FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
        param_3 = (uint)*unaff_r5;
      }
      unaff_r4 = unaff_r4 + 1;
      unaff_r8 = unaff_r8 + 1 & 0xffff;
      unaff_r6 = unaff_r6 + 0x34;
      if (param_3 <= (unaff_r4 & 0xffff)) {
LAB_0c5cea78:
        if (param_3 != 0) {
          iVar4 = 0;
          puVar5 = unaff_r5 + 6;
          unaff_r7[1] = unaff_r11;
          uVar7 = 0;
          do {
            while( true ) {
              func_0x0c4c8980(0x20121fb4,0,0x20);
              FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar5 + -1),(char)puVar5[-1]);
              FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
              if ((*(char *)((int)puVar5 + -7) == '\x10') &&
                 ((int)((uint)(byte)unaff_r5[uVar7 * 0x1a + 0x1a] << 0x1e) < 0)) {
                iVar4 = iVar4 + 1;
              }
              if (iVar4 == 3) break;
              uVar7 = uVar7 + 1;
              puVar5 = puVar5 + 0x1a;
              if ((uint)*unaff_r5 <= (uVar7 & 0xffff)) {
                unaff_r11 = unaff_r7[1];
                goto LAB_0c5ceb30;
              }
            }
            puVar5 = puVar5 + 0x1a;
            uVar6 = uVar7 + 1;
            *(byte *)(unaff_r5 + uVar7 * 0x1a + 0x1a) = (byte)unaff_r5[uVar7 * 0x1a + 0x1a] & 0xfd;
            uVar7 = uVar6;
          } while ((uVar6 & 0xffff) < (uint)*unaff_r5);
          unaff_r11 = unaff_r7[1];
        }
LAB_0c5ceb30:
        do {
          func_0x0c4c8558(*unaff_r7);
          FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
          do {
            FUN_0c981584(0x430004,0);
            uVar7 = unaff_r11;
            while( true ) {
              unaff_r11 = uVar7 + 1 & 0xff;
              if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 <= uVar7)) {
                return;
              }
              puVar5 = puRam201220f0 + uVar7 * 0x1a + 2;
              uVar7 = 0x110U >> ((byte)puVar5[0x18] & 0x1c) & 1;
              unaff_r7[1] = uVar7;
              if (uVar7 != 0) break;
              func_0x0c4c8980(0x20121fb4,0,0x20);
              FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar5 + 7),(char)puVar5[3]);
              FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
              uVar7 = unaff_r11;
            }
            unaff_r6 = 0;
            FUN_0c5cde48(puVar5);
            uVar7 = uRam201220f4 & 0xffffffe3;
            FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
            uRam201220f4 = uVar7;
            FUN_0c981584(0x430001,puVar5,1);
            unaff_r5 = puRam201220f0;
          } while ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 == 0));
          uVar1 = func_0x0c4c8dc0();
          param_3 = (uint)*unaff_r5;
          *unaff_r7 = uVar1;
        } while (param_3 == 0);
        unaff_r4 = 0;
        unaff_r8 = 0;
      }
    }
    else {
      unaff_r4 = unaff_r4 + 1;
      unaff_r6 = unaff_r6 + 0x34;
      if (param_3 <= (unaff_r4 & 0xffff)) goto LAB_0c5cea78;
    }
    unaff_r10 = 0x34;
    param_4 = (uint)(byte)unaff_r5[unaff_r4 * 0x1a + 0x1a];
  } while( true );
}


