// FUN_0c5ce940 @ 0xc5ce940  (thumb)

void FUN_0c5ce940(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *unaff_r4;
  ushort *puVar7;
  uint unaff_r5;
  ushort *unaff_r6;
  undefined4 *unaff_r7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  uint unaff_r11;
  undefined4 *puVar11;
  ushort *puStack00000000;
  ushort *puStack00000004;
  
  do {
    puStack00000000 = (ushort *)param_4;
    puStack00000004 = unaff_r6;
    FUN_0c130d20(param_1,param_2,0x2cbb23e4,0x2cd41654);
    uRam201220f4 = unaff_r5;
    FUN_0c981584(0x430001,unaff_r4,1);
    puVar1 = puRam201220f0;
    if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
      uVar2 = func_0x0c4c8dc0();
      uVar3 = (uint)*puVar1;
      *unaff_r7 = uVar2;
      puVar7 = unaff_r6;
      puVar8 = unaff_r6;
      if (uVar3 != 0) {
        do {
          while (((uint)(byte)puVar1[(int)unaff_r6 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2) {
            unaff_r6 = (ushort *)((int)unaff_r6 + 1);
            puVar7 = puVar7 + 0x1a;
            if (uVar3 <= ((uint)unaff_r6 & 0xffff)) goto LAB_0c5cea78;
          }
          puVar9 = (ushort *)((uint)unaff_r6 & 0xffff);
          puVar11 = (undefined4 *)((int)(puVar1 + 2) + (int)puVar7);
          if (puVar8 != puVar9) {
            uVar2 = puVar11[1];
            uVar4 = puVar11[2];
            uVar5 = puVar11[3];
            unaff_r7[3] = *puVar11;
            unaff_r7[4] = uVar2;
            unaff_r7[5] = uVar4;
            unaff_r7[6] = uVar5;
            uVar2 = puVar11[5];
            uVar4 = puVar11[6];
            uVar5 = puVar11[7];
            unaff_r7[7] = puVar11[4];
            unaff_r7[8] = uVar2;
            unaff_r7[9] = uVar4;
            unaff_r7[10] = uVar5;
            uVar2 = puVar11[9];
            uVar4 = puVar11[10];
            uVar5 = puVar11[0xb];
            unaff_r7[0xb] = puVar11[8];
            unaff_r7[0xc] = uVar2;
            unaff_r7[0xd] = uVar4;
            unaff_r7[0xe] = uVar5;
            unaff_r7[0xf] = puVar11[0xc];
            puStack00000000 = unaff_r6;
            puStack00000004 = puVar8;
            FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
            if (puVar8 < puVar9) {
              uVar3 = (int)puVar9 - (int)puVar8 & 0xffff;
              uVar6 = uVar3 - 1 & 0xffff;
              func_0x0c4c7d80((int)(puVar7 + uVar6 * -0x1a + 2) + (int)puVar1,
                              (int)(puVar7 + uVar6 * -0x1a + -0x18) + (int)puVar1,uVar3 * 0x34);
              puStack00000000 = (ushort *)((((int)puVar9 - (int)puVar8) - 1U & 0xffff) + 2);
            }
            else {
              puStack00000000 = (ushort *)unaff_r7[1];
            }
            uVar2 = unaff_r7[4];
            uVar4 = unaff_r7[5];
            uVar5 = unaff_r7[6];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 2) = unaff_r7[3];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 4) = uVar2;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 6) = uVar4;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 8) = uVar5;
            uVar2 = unaff_r7[8];
            uVar4 = unaff_r7[9];
            uVar5 = unaff_r7[10];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 10) = unaff_r7[7];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0xc) = uVar2;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0xe) = uVar4;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x10) = uVar5;
            uVar2 = unaff_r7[0xc];
            uVar4 = unaff_r7[0xd];
            uVar5 = unaff_r7[0xe];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x12) = unaff_r7[0xb];
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x14) = uVar2;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x16) = uVar4;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x18) = uVar5;
            *(undefined4 *)(puVar1 + (int)puVar8 * 0x1a + 0x1a) = unaff_r7[0xf];
            FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
            uVar3 = (uint)*puVar1;
          }
          unaff_r6 = (ushort *)((int)unaff_r6 + 1);
          puVar7 = puVar7 + 0x1a;
          puVar8 = (ushort *)((int)puVar8 + 1U & 0xffff);
        } while (((uint)unaff_r6 & 0xffff) < uVar3);
LAB_0c5cea78:
        if (uVar3 != 0) {
          iVar10 = 0;
          puVar7 = puVar1 + 6;
          unaff_r7[1] = unaff_r11;
          uVar3 = 0;
          do {
            while( true ) {
              func_0x0c4c8980(0x20121fb4,0,0x20);
              puStack00000004 = (ushort *)(uint)(byte)puVar7[-2];
              puStack00000000 = (ushort *)(uint)*(byte *)((int)puVar7 + -3);
              FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar7 + -1),(char)puVar7[-1]);
              puStack00000000 = (ushort *)0x20121fb4;
              puStack00000004 = puVar7;
              FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
              if ((*(char *)((int)puVar7 + -7) == '\x10') &&
                 ((int)((uint)(byte)puVar1[uVar3 * 0x1a + 0x1a] << 0x1e) < 0)) {
                iVar10 = iVar10 + 1;
              }
              if (iVar10 == 3) break;
              uVar3 = uVar3 + 1;
              puVar7 = puVar7 + 0x1a;
              if ((uint)*puVar1 <= (uVar3 & 0xffff)) {
                unaff_r11 = unaff_r7[1];
                goto LAB_0c5ceb30;
              }
            }
            puVar7 = puVar7 + 0x1a;
            uVar6 = uVar3 + 1;
            *(byte *)(puVar1 + uVar3 * 0x1a + 0x1a) = (byte)puVar1[uVar3 * 0x1a + 0x1a] & 0xfd;
            uVar3 = uVar6;
          } while ((uVar6 & 0xffff) < (uint)*puVar1);
          unaff_r11 = unaff_r7[1];
        }
      }
LAB_0c5ceb30:
      puStack00000000 = (ushort *)func_0x0c4c8558(*unaff_r7);
      FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
    }
    FUN_0c981584(0x430004,0);
    uVar3 = unaff_r11;
    while( true ) {
      unaff_r11 = uVar3 + 1 & 0xff;
      if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 <= uVar3)) {
        return;
      }
      unaff_r4 = puRam201220f0 + uVar3 * 0x1a + 2;
      uVar3 = 0x110U >> ((byte)unaff_r4[0x18] & 0x1c) & 1;
      unaff_r7[1] = uVar3;
      if (uVar3 != 0) break;
      func_0x0c4c8980(0x20121fb4,0,0x20);
      puStack00000004 = (ushort *)(uint)(byte)unaff_r4[2];
      puStack00000000 = (ushort *)(uint)*(byte *)((int)unaff_r4 + 5);
      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)unaff_r4 + 7),(char)unaff_r4[3]);
      puStack00000000 = (ushort *)0x20121fb4;
      FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
      uVar3 = unaff_r11;
    }
    unaff_r6 = (ushort *)0x0;
    FUN_0c5cde48(unaff_r4);
    param_1 = 6;
    param_2 = 0x2cbf48b8;
    unaff_r5 = uRam201220f4 & 0xffffffe3;
    param_4 = (unaff_r5 << 0x19) >> 0x1e;
  } while( true );
}


