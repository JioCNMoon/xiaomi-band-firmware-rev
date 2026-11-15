//  @ 0xc3bd758  (thumb)

void FUN_0c3bd758(undefined4 param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  ushort uVar13;
  int unaff_r4;
  short unaff_r5;
  short sVar14;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  short sVar16;
  uint unaff_r11;
  bool bVar17;
  int unaff_s16;
  uint uStack00000000;
  undefined4 *puStack00000004;
  
  do {
    if (param_2 <= unaff_r8) {
      *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfe | (byte)unaff_r11 & 1;
      param_2 = unaff_r8;
    }
    if (unaff_r10 <= *(ushort *)((int)unaff_r6 + 0xe)) {
      *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfd | (byte)((unaff_r11 & 1) << 1);
      param_3 = unaff_r10;
    }
    puStack00000004 = (undefined4 *)(param_3 + *(ushort *)(unaff_r4 + 0x24) & 0xffff);
    uStack00000000 = *(ushort *)(unaff_r4 + 0x24) + param_2 & 0xffff;
    func_0x0c1c13b2();
    do {
      puVar15 = unaff_r6;
      unaff_r6 = puVar15 + -4;
      if (unaff_r6 == unaff_r9) {
        func_0x0c1c0ad4();
        sVar3 = *(short *)(unaff_r7 + 4);
        sVar4 = *(short *)((int)unaff_r7 + 0x12);
        iVar7 = func_0x0c1c427c();
        if (iVar7 == 0) {
          return;
        }
        sVar6 = func_0x0c1ba7ae();
        iVar8 = func_0x0c1ba6ba();
        if (iVar8 == 0x7fff) {
          iVar8 = (int)(short)(unaff_r5 - sVar6);
        }
        uVar9 = func_0x0c1ba2b8();
        unaff_r7[1] = uVar9;
        uVar9 = func_0x0c1ba18c();
        bVar12 = *(byte *)(unaff_r4 + 0x34);
        sVar6 = *(short *)(unaff_r4 + 0x24);
        bVar11 = bVar12 & 6;
        *unaff_r7 = uVar9;
        if ((bVar12 & 6) == 0) {
LAB_0c3bd6d2:
          sVar14 = *(short *)(unaff_r4 + 0x28);
        }
        else {
          if (bVar11 != 4) {
            if (bVar11 != 2) goto LAB_0c3bd7b0;
            if (((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2 <=
                (int)*(short *)(unaff_r4 + 0x2e)) goto LAB_0c3bd6d2;
          }
          sVar14 = *(short *)(unaff_r4 + 0x26);
        }
        sVar6 = sVar14 + sVar6;
LAB_0c3bd7b0:
        func_0x0c1c4020(iVar7,unaff_r7 + 5);
        uVar13 = *(ushort *)((int)unaff_r7 + 0x16);
        sVar14 = *(short *)(unaff_r4 + 0x16);
        sVar2 = *(short *)(unaff_r4 + 0x14);
        sVar16 = ((sVar4 - (uVar13 >> 6)) - sVar14) - (short)*unaff_r7;
        sVar5 = unaff_r5 + (short)iVar8;
        sVar4 = sVar2 + sVar5;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        sVar14 = sVar14 + sVar16;
        *(short *)(unaff_r7 + 9) = sVar4;
        *(ushort *)(unaff_r7 + 10) = sVar4 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
        puStack00000004 = unaff_r7 + 6;
        *(short *)((int)unaff_r7 + 0x26) = sVar14;
        uStack00000000 = 0x100;
        *(ushort *)((int)unaff_r7 + 0x1a) = uVar13 >> 6;
        *(short *)(unaff_r7 + 6) = ((sVar3 - sVar2) - (short)unaff_r7[1]) - sVar5;
        *(ushort *)((int)unaff_r7 + 0x2a) = sVar14 + ((uVar13 >> 5) - 1);
        func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,
                        ((uint)uVar13 << 0x10) >> 0x15,(int)(short)(sVar6 * 10));
        sVar3 = *(short *)(unaff_r7 + 7);
        sVar5 = sVar5 + *(short *)(unaff_r4 + 0x14);
        sVar4 = *(short *)(unaff_r7 + 8);
        sVar2 = *(short *)((int)unaff_r7 + 0x1e);
        sVar16 = sVar16 + *(short *)(unaff_r4 + 0x16);
        sVar14 = *(short *)((int)unaff_r7 + 0x22);
        func_0x0c1c3df4(unaff_r7 + 0x18);
        func_0x0c1bab84();
        unaff_r7[0x19] = unaff_r7[6];
        uVar9 = *(undefined4 *)(unaff_s16 + 0xc);
        *(short *)(unaff_r7 + 0x18) = sVar6 * 10;
        *(short *)(unaff_r7 + 0xb) = sVar3 + sVar5;
        *(short *)((int)unaff_r7 + 0x2e) = sVar2 + sVar16;
        *(short *)(unaff_r7 + 0xc) = sVar4 + sVar5;
        *(short *)((int)unaff_r7 + 0x32) = sVar14 + sVar16;
        func_0x0c1d7a44(unaff_r7 + 0xb,uVar9);
        func_0x0c1c6378();
        return;
      }
    } while ((*(ushort *)((int)puVar15 + -2) <= unaff_r8) ||
            (unaff_r10 <= *(ushort *)(puVar15 + -1)));
    unaff_r11 = func_0x0c1ba7bc();
    func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
    func_0x0c1bacb8();
    unaff_r7[0x12] = *unaff_r6;
    uVar10 = func_0x0c1ba7bc();
    uVar13 = *(ushort *)(puVar15 + -1);
    uVar1 = *(ushort *)(unaff_r4 + 0x2c);
    bVar17 = *(ushort *)(unaff_r4 + 0x2a) == uVar13;
    if (bVar17) {
      uVar13 = (ushort)*(byte *)(unaff_r7 + 0x17);
    }
    if (bVar17) {
      *(byte *)(unaff_r7 + 0x17) = (byte)uVar13 & 0xfe | (byte)uVar10 & 1;
    }
    uVar13 = *(ushort *)((int)puVar15 + -2);
    bVar17 = uVar13 == uVar1;
    if (bVar17) {
      uVar13 = (ushort)*(byte *)(unaff_r7 + 0x17);
    }
    bVar12 = (byte)uVar13;
    if (bVar17) {
      bVar12 = bVar12 & 0xfd | (byte)((uVar10 & 1) << 1);
    }
    if (bVar17) {
      *(byte *)(unaff_r7 + 0x17) = bVar12;
    }
    FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
    param_2 = (uint)*(ushort *)(puVar15 + -1);
    param_3 = (uint)*(ushort *)((int)puVar15 + -2);
  } while( true );
}


