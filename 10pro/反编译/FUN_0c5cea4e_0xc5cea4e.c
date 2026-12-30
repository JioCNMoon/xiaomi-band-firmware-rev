// FUN_0c5cea4e @ 0xc5cea4e  (thumb)

void FUN_0c5cea4e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  uint unaff_r4;
  ushort *puVar5;
  ushort *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar6;
  uint unaff_r9;
  int iVar7;
  uint unaff_r11;
  undefined4 *puVar8;
  ushort *in_lr;
  uint uStack00000000;
  
code_r0x0c5cea4e:
  *(undefined4 *)in_lr = in_r3;
  uStack00000000 = unaff_r9;
  FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4);
  uVar3 = (uint)*unaff_r5;
LAB_0c5cea64:
  unaff_r4 = unaff_r4 + 1;
  unaff_r8 = unaff_r8 + 1 & 0xffff;
  unaff_r6 = unaff_r6 + 0x34;
  if ((unaff_r4 & 0xffff) < uVar3) goto FUN_0c5ce98c;
  do {
    if (uVar3 != 0) {
      iVar7 = 0;
      puVar5 = unaff_r5 + 6;
      unaff_r7[1] = unaff_r11;
      uVar3 = 0;
      do {
        while( true ) {
          func_0x0c4c8980(0x20121fb4,0,0x20);
          uStack00000000 = (uint)*(byte *)((int)puVar5 + -3);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar5 + -1),(char)puVar5[-1]);
          uStack00000000 = 0x20121fb4;
          FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
          if ((*(char *)((int)puVar5 + -7) == '\x10') &&
             ((int)((uint)(byte)unaff_r5[uVar3 * 0x1a + 0x1a] << 0x1e) < 0)) {
            iVar7 = iVar7 + 1;
          }
          if (iVar7 == 3) break;
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 0x1a;
          if ((uint)*unaff_r5 <= (uVar3 & 0xffff)) {
            unaff_r11 = unaff_r7[1];
            goto LAB_0c5ceb30;
          }
        }
        puVar5 = puVar5 + 0x1a;
        uVar6 = uVar3 + 1;
        *(byte *)(unaff_r5 + uVar3 * 0x1a + 0x1a) = (byte)unaff_r5[uVar3 * 0x1a + 0x1a] & 0xfd;
        uVar3 = uVar6;
      } while ((uVar6 & 0xffff) < (uint)*unaff_r5);
      unaff_r11 = unaff_r7[1];
    }
LAB_0c5ceb30:
    do {
      uStack00000000 = func_0x0c4c8558(*unaff_r7);
      FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
      do {
        FUN_0c981584(0x430004,0);
        uVar3 = unaff_r11;
        while( true ) {
          unaff_r11 = uVar3 + 1 & 0xff;
          if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 <= uVar3)) {
            return;
          }
          puVar5 = puRam201220f0 + uVar3 * 0x1a + 2;
          uVar3 = 0x110U >> ((byte)puVar5[0x18] & 0x1c) & 1;
          unaff_r7[1] = uVar3;
          if (uVar3 != 0) break;
          func_0x0c4c8980(0x20121fb4,0,0x20);
          uStack00000000 = (uint)*(byte *)((int)puVar5 + 5);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar5 + 7),(char)puVar5[3]);
          uStack00000000 = 0x20121fb4;
          FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c);
          uVar3 = unaff_r11;
        }
        unaff_r6 = 0;
        FUN_0c5cde48(puVar5);
        uVar3 = uRam201220f4 & 0xffffffe3;
        uStack00000000 = (uVar3 << 0x19) >> 0x1e;
        FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
        uRam201220f4 = uVar3;
        FUN_0c981584(0x430001,puVar5,1);
        unaff_r5 = puRam201220f0;
      } while ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 == 0));
      uVar1 = func_0x0c4c8dc0();
      uVar3 = (uint)*unaff_r5;
      *unaff_r7 = uVar1;
    } while (uVar3 == 0);
    unaff_r4 = 0;
    unaff_r8 = 0;
FUN_0c5ce98c:
    do {
      if (((uint)(byte)unaff_r5[unaff_r4 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
        uVar6 = unaff_r4 & 0xffff;
        puVar8 = (undefined4 *)((int)unaff_r5 + unaff_r6 + 4);
        if (unaff_r8 == uVar6) goto LAB_0c5cea64;
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar4 = puVar8[3];
        unaff_r7[3] = *puVar8;
        unaff_r7[4] = uVar1;
        unaff_r7[5] = uVar2;
        unaff_r7[6] = uVar4;
        uVar1 = puVar8[5];
        uVar2 = puVar8[6];
        uVar4 = puVar8[7];
        unaff_r7[7] = puVar8[4];
        unaff_r7[8] = uVar1;
        unaff_r7[9] = uVar2;
        unaff_r7[10] = uVar4;
        uVar1 = puVar8[9];
        uVar2 = puVar8[10];
        uVar4 = puVar8[0xb];
        unaff_r7[0xb] = puVar8[8];
        unaff_r7[0xc] = uVar1;
        unaff_r7[0xd] = uVar2;
        unaff_r7[0xe] = uVar4;
        unaff_r7[0xf] = puVar8[0xc];
        uStack00000000 = unaff_r4;
        FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4);
        if (unaff_r8 < uVar6) {
          uVar3 = uVar6 - unaff_r8 & 0xffff;
          iVar7 = (uVar3 - 1 & 0xffff) * -0x34;
          func_0x0c4c7d80(unaff_r6 + 4 + iVar7 + (int)unaff_r5,
                          unaff_r6 + -0x30 + iVar7 + (int)unaff_r5,uVar3 * 0x34);
          unaff_r9 = ((uVar6 - unaff_r8) - 1 & 0xffff) + 2;
        }
        else {
          unaff_r9 = unaff_r7[1];
        }
        uVar1 = unaff_r7[4];
        uVar2 = unaff_r7[5];
        uVar4 = unaff_r7[6];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 2) = unaff_r7[3];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 4) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 6) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 8) = uVar4;
        uVar1 = unaff_r7[8];
        uVar2 = unaff_r7[9];
        uVar4 = unaff_r7[10];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 10) = unaff_r7[7];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0xc) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0xe) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x10) = uVar4;
        uVar1 = unaff_r7[0xc];
        uVar2 = unaff_r7[0xd];
        uVar4 = unaff_r7[0xe];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x12) = unaff_r7[0xb];
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x14) = uVar1;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x16) = uVar2;
        *(undefined4 *)(unaff_r5 + unaff_r8 * 0x1a + 0x18) = uVar4;
        in_lr = unaff_r5 + unaff_r8 * 0x1a + 0x1a;
        in_r3 = unaff_r7[0xf];
        goto code_r0x0c5cea4e;
      }
      unaff_r4 = unaff_r4 + 1;
      unaff_r6 = unaff_r6 + 0x34;
    } while ((unaff_r4 & 0xffff) < uVar3);
  } while( true );
}


