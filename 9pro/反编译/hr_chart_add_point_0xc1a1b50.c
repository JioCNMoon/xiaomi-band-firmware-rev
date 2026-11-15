// hr_chart_add_point @ 0xc1a1b50  (thumb)

void hr_chart_add_point(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  undefined4 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uStack_50;
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    func_0x0c187a16();
    *(undefined1 *)(param_1 + 0x1c) = 0;
    func_0x0c06b0e8(3,0x2c676ca7,0x2c6768cd);
  }
  else {
    if (*(char *)(param_1 + 0x15) != '\0') {
      func_0x0c187988(param_1,0x2c63c568,0);
    }
    iVar6 = *(int *)(param_1 + 0x20);
    iVar13 = *(int *)(iVar6 + 0x4c);
    if (iVar13 == 0) {
      if (*(ushort *)(iVar6 + 0x6c) != 0) {
        *(short *)(iVar6 + 0x6e) =
             (short)(*(int *)(iVar6 + 0x44) / (int)(uint)*(ushort *)(iVar6 + 0x6c));
      }
      fVar15 = (*(float *)(param_1 + 0x18) + *(float *)(*(int *)(param_1 + 0x20) + 0x78)) -
               *(float *)(param_1 + 0x10);
      *(uint *)(*(int *)(param_1 + 0x20) + 0x58) =
           (uint)(fVar15 != 0.0 && fVar15 < 0.0 == NAN(fVar15)) * (int)fVar15;
      if (*(int *)(*(int *)(param_1 + 0x20) + 0x48) == 0) {
        func_0x0c06b0e8(3,0x2c676cb8,0x2c6768cd);
      }
      else {
        func_0x0c3f3cc8();
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x48) = 0;
      }
      if (iRam200a1ab4 == 1) {
        func_0x0c187aaa(0x2c676470,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c),
                        *(int *)(param_1 + 0x20) + 0x50);
        func_0x0c09996e(*(int *)(*(int *)(param_1 + 0x20) + 0x20) + 0x18);
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
      else if ((iRam200a1ab4 == 2) && (*(char *)(param_1 + 0x15) != '\0')) {
        func_0x0c187aaa(0x2c676470,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c),
                        *(int *)(param_1 + 0x20) + 0x50);
        iVar6 = *(int *)(param_1 + 0x20);
        uVar2 = *(undefined2 *)(iVar6 + 0x6a);
        uVar16 = func_0x0c486028(*(undefined4 *)(iVar6 + 0x5c));
        func_0x0c06b0e8(7,0x2c676cc8,0x2c6768cd,uVar2,*(undefined2 *)(iVar6 + 100),
                        *(undefined2 *)(iVar6 + 0x72),uVar16);
        func_0x0c181c36(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24));
        func_0x0c181c36(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28));
        func_0x0c181c36(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c));
        func_0x0c187988(param_1,0x2c674c70,0);
        if (*(char *)(param_1 + 0x15) != '\0') {
          func_0x0c187988(param_1,0x2c63c568,0);
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x15) = 0;
        func_0x0c187a16(param_1,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x20));
        *(undefined1 *)(param_1 + 0x1c) = 0;
        func_0x0c3f7aa4(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
        func_0x0c19042a(*(undefined4 *)(param_1 + 0x20));
        func_0x0c19042a(*(int *)(param_1 + 0x20) + 0x10);
        func_0x0c17fdac(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    else if (0 < *(int *)(iVar6 + 0x34)) {
      if (*(int *)(iVar6 + 0x48) != 0) {
        *(short *)(iVar6 + 100) = *(short *)(iVar6 + 100) + *(short *)(iVar13 + 0xe);
        *(float *)(*(int *)(param_1 + 0x20) + 0x60) =
             *(float *)(*(int *)(param_1 + 0x20) + 0x60) + *(float *)(iVar13 + 0x14);
        *(float *)(*(int *)(param_1 + 0x20) + 0x5c) =
             *(float *)(*(int *)(param_1 + 0x20) + 0x5c) + *(float *)(iVar13 + 0x18);
        *(short *)(*(int *)(param_1 + 0x20) + 0x6a) =
             *(short *)(*(int *)(param_1 + 0x20) + 0x6a) + *(short *)(iVar13 + 0x10);
        *(short *)(*(int *)(param_1 + 0x20) + 0x72) =
             (short)*(undefined4 *)(iVar13 + 4) + *(short *)(*(int *)(param_1 + 0x20) + 0x72);
        uVar3 = *(ushort *)(*(int *)(param_1 + 0x20) + 0x66);
        if ((*(ushort *)(iVar13 + 10) < uVar3) || (uVar3 == 0)) {
          *(ushort *)(*(int *)(param_1 + 0x20) + 0x66) = *(ushort *)(iVar13 + 10);
        }
        if (*(ushort *)(*(int *)(param_1 + 0x20) + 0x68) < *(ushort *)(iVar13 + 10)) {
          *(ushort *)(*(int *)(param_1 + 0x20) + 0x68) = *(ushort *)(iVar13 + 10);
        }
        if (*(byte *)(*(int *)(param_1 + 0x20) + 0x74) < *(byte *)(iVar13 + 0x12)) {
          *(byte *)(*(int *)(param_1 + 0x20) + 0x74) = *(byte *)(iVar13 + 0x12);
        }
        uVar3 = *(ushort *)(*(int *)(param_1 + 0x20) + 0x70);
        if ((*(ushort *)(iVar13 + 0xc) < uVar3) || (uVar3 == 0)) {
          *(ushort *)(*(int *)(param_1 + 0x20) + 0x70) = *(ushort *)(iVar13 + 0xc);
        }
        uVar7 = **(byte **)(*(int *)(param_1 + 0x20) + 0x48) - 1 & 0xff;
        if (uVar7 < 4) {
          uVar5 = *(undefined1 *)(uVar7 + 0x2c678332);
        }
        else {
          uVar5 = 0;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x75) = uVar5;
        *(uint *)(*(int *)(param_1 + 0x20) + 0x44) =
             *(int *)(*(int *)(param_1 + 0x20) + 0x44) + (uint)*(ushort *)(iVar13 + 0xc);
        *(short *)(*(int *)(param_1 + 0x20) + 0x6c) =
             *(short *)(*(int *)(param_1 + 0x20) + 0x6c) + 1;
        iVar8 = *(int *)(param_1 + 0x20);
        bVar1 = *(byte *)(iVar13 + 8);
        *(byte *)(iVar8 + 0x88) = bVar1;
        iVar6 = (uint)bVar1 + iVar8;
        *(char *)(iVar6 + 0x89) = *(char *)(iVar6 + 0x89) + '\x01';
        *(uint *)(iVar8 + 0x84) = *(int *)(iVar8 + 0x84) + (uint)*(ushort *)(iVar13 + 10);
        *(short *)(iVar8 + 0x92) = *(short *)(iVar8 + 0x92) + *(short *)(iVar13 + 0xc);
        *(short *)(iVar8 + 0x82) = *(short *)(iVar13 + 0xe) + *(short *)(iVar8 + 0x82);
        *(short *)(iVar8 + 0x80) = *(short *)(iVar8 + 0x80) + 1;
      }
      puVar14 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x4c);
      func_0x0c4349c0(&uStack_50,0);
      uStack_50 = func_0x0c18c804();
      uStack_48 = *puVar14;
      iVar6 = *(int *)(param_1 + 0x20);
      uVar7 = *(byte *)(puVar14 + 2) - 1 & 0xff;
      if (uVar7 < 4) {
        uStack_40 = *(undefined1 *)(uVar7 + 0x2c678332);
      }
      else {
        uStack_40 = 0;
      }
      uStack_44 = *(ushort *)((int)puVar14 + 10);
      uStack_42 = *(undefined2 *)(puVar14 + 3);
      uStack_34 = *(undefined2 *)((int)puVar14 + 0xe);
      uStack_38 = puVar14[6];
      uStack_32 = *(undefined2 *)(puVar14 + 4);
      uStack_30 = 1;
      uStack_2e = *(undefined1 *)((int)puVar14 + 0x12);
      uStack_3c = puVar14[5];
      uVar3 = *(ushort *)(iVar6 + 0x82);
      uVar12 = uVar3;
      if (99 < uVar3) {
        uVar12 = 1;
      }
      uStack_2c = (undefined1)uVar12;
      if (uVar3 < 100) {
        uStack_2c = 0;
      }
      else {
        uStack_28 = *(undefined2 *)(iVar6 + 0x92);
        if (*(ushort *)(iVar6 + 0x80) != 0) {
          uStack_2a = (undefined2)(*(uint *)(iVar6 + 0x84) / (uint)*(ushort *)(iVar6 + 0x80));
        }
        uVar7 = 0;
        uVar9 = 1;
        pbVar4 = (byte *)(iVar6 + 0x89);
        do {
          pbVar4 = pbVar4 + 1;
          if (*(byte *)(iVar6 + uVar7 + 0x89) < *pbVar4) {
            uVar7 = uVar9;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 6);
        if (*(char *)(iVar6 + uVar7 + 0x89) ==
            *(char *)(iVar6 + (uint)*(byte *)(iVar6 + 0x88) + 0x89)) {
          uVar7 = (uint)*(byte *)(iVar6 + 0x88);
        }
        uVar7 = uVar7 - 1 & 0xff;
        if (uVar7 < 4) {
          uStack_2b = *(undefined1 *)(uVar7 + 0x2c678332);
        }
        else {
          uStack_2b = 0;
        }
        func_0x0c4349c0(iVar6 + 0x80,0,0x14);
      }
      *(int *)(*(int *)(param_1 + 0x20) + 0x34) = *(int *)(*(int *)(param_1 + 0x20) + 0x34) + -1;
      func_0x0c187aaa(0x2c676468,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28),&uStack_50);
      uVar7 = (uint)uStack_44;
      uVar2 = *(undefined2 *)(puVar14 + 4);
      uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0x20) + 0x70);
      uVar10 = (uint)*(ushort *)(puVar14 + 3);
      uVar16 = func_0x0c486028(puVar14[5]);
      uVar17 = func_0x0c486028(puVar14[6]);
      func_0x0c06b0e8(6,0x2c676cf2,0x2c6768cd,uVar2,*(undefined2 *)((int)puVar14 + 0xe),puVar14[1],
                      uVar17,uVar16,uVar10,uVar9,uVar7);
      iVar13 = *(int *)(param_1 + 0x20);
      iVar6 = *(int *)(iVar13 + 0x4c);
      if ((iVar6 == *(int *)(*(int *)(iVar13 + 0x48) + 8)) || (iVar6 == 0)) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar6 + 0x1c);
      }
      *(undefined4 *)(iVar13 + 0x4c) = uVar11;
    }
  }
  return;
}


