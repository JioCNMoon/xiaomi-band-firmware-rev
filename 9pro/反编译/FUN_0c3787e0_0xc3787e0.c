//  @ 0xc3787e0  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8410) overlaps instruction at (ram,0x0c3f840e)
    */

byte * FUN_0c3787e0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  byte *unaff_r4;
  byte bVar14;
  uint uVar15;
  byte *unaff_r6;
  int iVar16;
  byte *pbVar17;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar18;
  int iVar19;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float in_s14;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float in_s15;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float fVar20;
  
  puVar2 = puRam00000060;
  uVar15 = (uint)*(ushort *)(unaff_r6 + 0x10);
  iVar12 = *(int *)(uVar15 - 0x28);
  if (((iRam00000014 << 0x1a < 0) && (iRam0000001c == iVar12)) ||
     ((iRam00000014 << 0x13 < 0 && (iRam00000018 != iVar12)))) {
    uVar15 = uRam00000024 - 0x30;
    func_0x0c472672(uVar15);
    in_s14 = extraout_s14_02;
    in_s15 = extraout_s15_02;
    uRam00000024 = uVar15;
  }
  else {
    iVar12 = iVar12 - *(int *)(uVar15 - 0x2c);
    if ((unaff_r4 == (byte *)0x0) || (unaff_r10 < iVar12)) {
      uRam00000050 = 0xfffffc18;
      uRam00000054 = *(undefined4 *)(uVar15 - 0x2c);
      uRam00000058 = *(undefined4 *)(uVar15 - 0x28);
      uRam0000005c = *(undefined4 *)(uVar15 - 0x24);
      puVar6 = puRam00000064;
      if (uVar15 != 0x80) {
        unaff_r4 = *(byte **)(uVar15 - 0x20);
        unaff_r6 = *(byte **)(uVar15 - 0x1c);
        uVar10 = (int)unaff_r6 - (int)unaff_r4;
        pbVar5 = unaff_r4;
        if ((uint)(iRam00000068 - (int)puRam00000060) < uVar10) {
          FUN_0c375498();
          if ((int)uVar10 < 0) goto LAB_0c37835e;
          if ((uint)(iRam00000068 - (int)puRam00000060) < 0x7fffffed) {
            uVar13 = ((int)uVar10 >> 2) * -0x55555555;
            uVar10 = (iRam00000068 - (int)puRam00000060 >> 2) * 0x55555556;
            if (uVar10 < uVar13) {
              uVar10 = uVar13;
            }
          }
          else {
            uVar10 = 0x15555555;
          }
          func_0x0c19a3c0(0x60,uVar10);
        }
        else {
          puVar6 = puRam00000060;
          if ((uint)((int)puRam00000064 - (int)puRam00000060) < uVar10) {
            bVar1 = true;
            pbVar17 = unaff_r4 + ((int)puRam00000064 - (int)puRam00000060);
          }
          else {
            bVar1 = false;
            pbVar17 = unaff_r6;
          }
          for (; pbVar5 != pbVar17; pbVar5 = pbVar5 + 0xc) {
            *puVar6 = *(undefined4 *)pbVar5;
            puVar6[1] = *(undefined4 *)(pbVar5 + 4);
            *(byte *)(puVar6 + 2) = pbVar5[8];
            puVar6 = puVar6 + 3;
          }
          puVar6 = puVar2 + (((uint)((int)pbVar5 - (int)unaff_r4) >> 2) * 0x2aaaaaab & 0x3fffffff) *
                            3;
          if (!bVar1) goto LAB_0c378924;
        }
        func_0x0c425d92(0x60,pbVar5,unaff_r6);
        in_s14 = extraout_s14_03;
        in_s15 = extraout_s15_03;
        puVar6 = puRam00000064;
      }
LAB_0c378924:
      puRam00000064 = puVar6;
      puVar2 = puRam0000006c;
      puVar6 = puRam00000070;
      if (uVar15 != 0x80) {
        unaff_r4 = *(byte **)(uVar15 - 0x14);
        pbVar17 = *(byte **)(uVar15 - 0x10);
        unaff_r6 = pbVar17 + -(int)unaff_r4;
        pbVar5 = unaff_r4;
        if ((byte *)((int)puRam00000074 - (int)puRam0000006c) < unaff_r6) {
          FUN_0c375498();
          if ((int)unaff_r6 < 0) goto LAB_0c37835e;
          if ((uint)((int)puRam00000074 - (int)puRam0000006c) < 0x7ffffff1) {
            uVar13 = ((int)puRam00000074 - (int)puRam0000006c >> 3) << 1;
            uVar10 = (int)unaff_r6 >> 3;
            if ((uint)((int)unaff_r6 >> 3) < uVar13) {
              uVar10 = uVar13;
            }
          }
          else {
            uVar10 = 0x1fffffff;
          }
          unaff_r6 = (byte *)(uVar10 * 8);
          puRam0000006c = (undefined4 *)func_0x0c4916d8(unaff_r6);
          puRam00000074 = puRam0000006c + uVar10 * 2;
          puRam00000070 = puRam0000006c;
        }
        else {
          puVar6 = puRam0000006c;
          if ((byte *)((int)puRam00000070 - (int)puRam0000006c) < unaff_r6) {
            unaff_r6 = (byte *)0x1;
            pbVar18 = (byte *)((int)puRam00000070 - (int)puRam0000006c) + (int)unaff_r4;
          }
          else {
            unaff_r6 = (byte *)0x0;
            pbVar18 = pbVar17;
          }
          for (; pbVar5 != pbVar18; pbVar5 = pbVar5 + 8) {
            *puVar6 = *(undefined4 *)pbVar5;
            puVar6[1] = *(undefined4 *)(pbVar5 + 4);
            puVar6 = puVar6 + 2;
          }
          puVar6 = (undefined4 *)((int)puVar2 + ((int)pbVar5 - (int)unaff_r4));
          if (unaff_r6 == (byte *)0x0) goto LAB_0c3789c8;
        }
        func_0x0c425d92(0x6c,pbVar5,pbVar17);
        in_s14 = extraout_s14_04;
        in_s15 = extraout_s15_04;
        puVar6 = puRam00000070;
      }
LAB_0c3789c8:
      puRam00000070 = puVar6;
      uRam00000078 = *(undefined4 *)(uVar15 - 8);
      uRam0000007c = *(undefined2 *)(uVar15 - 4);
      uRam0000007e = *(undefined1 *)(uVar15 - 2);
      unaff_r10 = iVar12;
    }
    uVar15 = uRam00000020;
    uVar10 = uRam00000024;
    if (unaff_r10 == iRam00000008) {
      while (uVar15 != uVar10) {
        func_0x0c472672(uVar10 - 0x30);
        uVar10 = uVar10 - 0x30;
        in_s14 = extraout_s14_05;
        in_s15 = extraout_s15_05;
      }
      uRam00000024 = uVar15;
      unaff_r10 = iRam00000008;
    }
    else {
      uVar15 = uRam00000024 - 0x30;
      func_0x0c472672(uVar15);
      in_s14 = extraout_s14_06;
      in_s15 = extraout_s15_06;
      uRam00000024 = uVar15;
    }
    unaff_r4 = (byte *)0x1;
  }
  uVar15 = uRam00000024;
  if (uRam00000020 == uRam00000024) {
    if (unaff_r4 != (byte *)0x0) {
      *(int *)*unaff_r11 = iRam0000001c;
      *(int *)(*unaff_r11 + 4) = iRam0000001c + unaff_r10;
      *(undefined1 *)(*unaff_r11 + 8) = 1;
      for (uVar15 = 0; puVar2 = puRam00000060,
          uVar15 < (uint)(((int)puRam00000064 - (int)puRam00000060 >> 2) * -0x55555555);
          uVar15 = uVar15 + 1) {
        iVar19 = uVar15 * 0xc + 0xc;
        iVar12 = *unaff_r11 + iVar19;
        *(undefined4 *)(*unaff_r11 + iVar19) = puRam00000060[uVar15 * 3];
        *(undefined4 *)(iVar12 + 4) = puVar2[uVar15 * 3 + 1];
        *(undefined1 *)(iVar12 + 8) = *(undefined1 *)(puVar2 + uVar15 * 3 + 2);
      }
    }
    func_0x0c472672(0x50);
    func_0x0c4726ae(0x20);
    return unaff_r4;
  }
  if (((unaff_r9 + 1U & 0xfff) != 0) || ((int)(unaff_r9 + 1U) >> 0xc < iRam00000008)) {
    pbVar5 = *(byte **)(uRam00000024 - 8);
    unaff_r6 = (byte *)(uRam00000024 - 0x30);
    if (pbVar5 != (byte *)0x0) {
      pbVar5 = (byte *)(**(code **)(*(int *)pbVar5 + 8))(pbVar5,unaff_r6);
      in_s14 = extraout_s14_01;
      in_s15 = extraout_s15_01;
    }
    pfVar11 = (float *)(*(int *)(uVar15 - 0x30) + 1000);
    switch(pfVar11) {
    case (float *)0x0:
      func_0x0c18b3e0();
      unaff_r4[0x11] = 1;
      pbVar5 = (byte *)func_0x0c3f8614(unaff_r4);
      uVar15 = (uint)*unaff_r4;
    case (float *)0x7:
      if (uVar15 == 0) {
        pbVar5 = (byte *)func_0x0c18b3d0(0xc);
        *(byte **)(unaff_r4 + 0x2954) = pbVar5;
        pbVar5[4] = 0;
        pbVar5[5] = 0;
        pbVar5[6] = 0;
        pbVar5[7] = 0;
        pbVar5[8] = 0;
        pbVar5[9] = 0;
        pbVar5[10] = 0;
        pbVar5[0xb] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
      }
      else {
        iVar12 = *(int *)(unaff_r4 + 0x2954);
        if (iVar12 != 0) {
          if (*(short *)(iVar12 + 2) != 0) {
            iVar19 = *(int *)(iVar12 + 4);
            while (iVar19 != 0) {
              iVar16 = *(int *)(iVar19 + 0x1c);
              pbVar5 = (byte *)func_0x0c17fdac(iVar19);
              iVar19 = iVar16;
            }
          }
          *(undefined4 *)(iVar12 + 4) = 0;
          *(undefined4 *)(iVar12 + 8) = 0;
          *(undefined2 *)(iVar12 + 2) = 0;
        }
      }
      unaff_r4[0x10] = (byte)unaff_r6;
      return pbVar5;
    case (float *)0x1:
    case (float *)0x2:
    case (float *)0x3:
    case (float *)0x4:
code_r0x0c3f835e:
      fVar20 = ((float)(longlong)(int)in_s15 * 6.25 + in_s14 * 10.0) -
               (float)(longlong)(int)((uint)unaff_r4[7] * 5);
      if (unaff_r4[6] == 1) {
        fVar20 = fVar20 - 161.0;
      }
      else {
        fVar20 = fVar20 + 5.0;
      }
      *(float *)(unaff_r4 + 0x2940) = fVar20 / 86400.0;
      if (*(short *)(unaff_r4 + 0x12) == 0) {
        uVar10 = (uint)((float)*(byte *)(uVar15 + 1) / 25.0);
code_r0x0c3f83c8:
        *(short *)(unaff_r4 + 0x12) = (short)(uVar10 << 3);
      }
      uVar10 = (uint)unaff_r4[5];
      if (uVar10 == 0x19) {
        bVar7 = 7;
        bVar3 = 0xc;
        bVar14 = 5;
        bVar8 = 0x1b;
      }
      else if (uVar10 == 0x32) {
        bVar7 = 0x16;
        bVar3 = 0x1b;
        bVar14 = 10;
        bVar8 = 0x36;
      }
      else {
code_r0x0c3f83d6:
        if (uVar10 == 100) {
          bVar7 = 0x23;
          bVar3 = 0x32;
          bVar14 = 0x14;
          bVar8 = 100;
        }
        else {
code_r0x0c3f83da:
          fVar20 = (float)(longlong)(int)uVar10;
          bVar7 = (byte)(int)((fVar20 * 7.7000003) / 25.0);
          bVar3 = (byte)(int)((fVar20 * 13.200001) / 25.0);
          bVar14 = (byte)(int)((fVar20 * 4.8) / 25.0);
          bVar8 = (byte)(int)((fVar20 * 25.65) / 25.0);
        }
      }
      unaff_r4[0x18] = bVar7;
      unaff_r4[0x19] = bVar3;
      unaff_r4[0x1b] = bVar8;
      unaff_r4[0x1a] = bVar14;
      pbVar5 = (byte *)func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49);
      return pbVar5;
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x9:
      if (*(int *)(uVar15 - 0x30) + 0x3df < 0) {
        pbVar5 = (byte *)0x0;
      }
      else if ((int)((uint)(in_s15 < 0.35) << 0x1f) < 0) {
        iVar12 = (uint)((float)(longlong)(((int)pfVar11 * 100) / 0xc3787c0) < 60.0) << 0x1f;
        if (-1 < iVar12) {
          pbVar5 = (byte *)0x1;
        }
        if (iVar12 < 0) {
          pbVar5 = (byte *)0x0;
        }
      }
      else {
        pbVar5 = (byte *)0x1;
      }
      return pbVar5;
    case (float *)0x8:
      if (in_s15 != *pfVar11) {
        func_0x0c18b3e0(2,unaff_r6,0x2c75ca8b,0x49);
        func_0x0c3f7e08(unaff_r4,1);
      }
      func_0x0c18b3e0(2,0x2c75c820,0x2c75ca97,0x49);
      pbVar5 = (byte *)(**(code **)(unaff_r4 + 0x48))
                                 (1,*(undefined4 *)(uVar15 + 0x954),*(undefined4 *)(unaff_r4 + 0x4c)
                                 );
      unaff_r4[0x50] = 1;
      return pbVar5;
    }
  }
LAB_0c37835e:
  do {
    func_0x0c064b80();
    uVar15 = (iRam0000004c + iRam00000048) - 1;
    uVar10 = uVar15 / (uint)unaff_r6;
    uVar15 = (uVar15 - (int)unaff_r6 * uVar10) * 0x30;
    iVar12 = *(int *)(iRam0000003c + uVar10 * 4);
    iVar19 = iVar12 + uVar15;
    piVar4 = *(int **)(iVar19 + 0x28);
    in_s14 = extraout_s14;
    in_s15 = extraout_s15;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4,iVar19);
      in_s14 = extraout_s14_00;
      in_s15 = extraout_s15_00;
    }
    uVar10 = *(int *)(iVar12 + uVar15) + 1000;
    switch(uVar10) {
    case 0:
      goto code_r0x0c3f83c8;
    case 1:
    case 6:
    case 9:
      goto code_r0x0c3f83da;
    case 2:
    case 3:
    case 4:
      goto code_r0x0c3f835e;
    case 5:
      goto code_r0x0c3f83da;
    case 7:
      goto code_r0x0c3f83d6;
    case 8:
      unaff_r4[0x10] = 1;
      unaff_r4[0x11] = 1;
      unaff_r4[0x12] = 0;
      unaff_r4[0x13] = 0;
      unaff_r4[0x20] = 0;
      unaff_r4[0x21] = 0;
      unaff_r4[0x22] = 0;
      unaff_r4[0x23] = 0;
      unaff_r4[0x24] = 0;
      unaff_r4[0x25] = 0;
      unaff_r4[0x26] = 0;
      unaff_r4[0x27] = 0;
      unaff_r4[0x28] = 0;
      unaff_r4[0x29] = 0;
      unaff_r4[0x2a] = 0;
      unaff_r4[0x2b] = 0;
      unaff_r4[0x2c] = 0;
      unaff_r4[0x2d] = 0;
      unaff_r4[0x2e] = 0;
      unaff_r4[0x2f] = 0;
      unaff_r4[0x30] = 0;
      unaff_r4[0x31] = 0;
      unaff_r4[0x32] = 0;
      unaff_r4[0x33] = 0;
      unaff_r4[0x34] = 0;
      unaff_r4[0x35] = 0;
      unaff_r4[0x36] = 0;
      unaff_r4[0x37] = 0;
      unaff_r4[0x54] = 0;
      unaff_r4[0x55] = 0;
      unaff_r4[0x56] = 0;
      unaff_r4[0x57] = 0;
      unaff_r4[0x58] = 0;
      unaff_r4[0x59] = 0;
      unaff_r4[0x5a] = 0;
      unaff_r4[0x5b] = 0;
      *(uint *)(unaff_r4 + 0x38) = uVar15;
      *(uint *)(unaff_r4 + 0x3c) = uVar15;
      *(uint *)(unaff_r4 + 0x40) = uVar15;
      *(uint *)(unaff_r4 + 0x44) = uVar15;
      func_0x0c4349c0(unaff_r4 + 0x5c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x9bc,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x131c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x1c7c,0,0xc80);
      unaff_r6[0x8fc] = 0;
      unaff_r6[0x904] = 0;
      unaff_r6[0x905] = 0;
      unaff_r6[0x906] = 0;
      *(uint *)(unaff_r6 + 0x908) = uVar15;
      *(uint *)(unaff_r6 + 0x90c) = uVar15;
      func_0x0c4349c0(unaff_r4 + 0x291a,0,10);
      func_0x0c4349c0(unaff_r4 + 0x2924,0);
      unaff_r6[0x930] = 0;
      unaff_r6[0x931] = 0;
      unaff_r6[0x932] = 0;
      unaff_r6[0x933] = 0;
      unaff_r6[0x934] = 0;
      unaff_r6[0x935] = 0;
      unaff_r6[0x938] = 0;
      unaff_r6[0x939] = 0;
      unaff_r6[0x93a] = 0;
      unaff_r6[0x93b] = 0;
      unaff_r6[0x94c] = 0;
      unaff_r6[0x94d] = 0;
      unaff_r6[0x94e] = 0;
      unaff_r6[0x94f] = 0;
      *(uint *)(unaff_r6 + 0x950) = uVar15;
      unaff_r6[0x96c] = 0;
      unaff_r6[0x96d] = 0;
      *(uint *)(unaff_r6 + 0x970) = uVar15;
      unaff_r6[0x974] = 0;
      unaff_r6[0x975] = 0;
      unaff_r6[0x976] = 0;
      unaff_r6[0x977] = 0;
      *(uint *)(unaff_r4 + 0x2980) = uVar15;
      *(uint *)(unaff_r6 + 0x984) = uVar15;
      unaff_r6[0x988] = 0;
      unaff_r6[0x989] = 0;
      *(uint *)(unaff_r6 + 0x98c) = uVar15;
      unaff_r4[0x29d0] = 0;
      unaff_r4[0x29d1] = 0;
      unaff_r4[0x29d2] = 0;
      unaff_r4[0x29d3] = 0;
      unaff_r4[0x29d4] = 0;
      unaff_r4[0x29d5] = 0;
      unaff_r4[0x29d6] = 0;
      unaff_r4[0x29d7] = 0;
      unaff_r4[0x29e0] = 0;
      unaff_r4[0x29e1] = 0;
      unaff_r4[0x29e2] = 0;
      unaff_r4[0x29e3] = 0;
      unaff_r4[0x29e4] = 0;
      unaff_r4[0x29e5] = 0;
      unaff_r4[0x29e6] = 0;
      unaff_r4[0x29e7] = 0;
      unaff_r4[0x29d8] = 0;
      unaff_r4[0x29d9] = 0;
      unaff_r4[0x29da] = 0;
      unaff_r4[0x29db] = 0;
      unaff_r4[0x29dc] = 0;
      unaff_r4[0x29dd] = 0;
      unaff_r4[0x29de] = 0;
      unaff_r4[0x29df] = 0;
      unaff_r6[0x9e8] = 0;
      unaff_r6[0x9e9] = 0;
      unaff_r6[0x9ea] = 0;
      unaff_r6[0x9eb] = 0;
      *(uint *)(unaff_r6 + 0x9ec) = uVar15;
      *(uint *)(unaff_r6 + 0x9f0) = uVar15;
      *(uint *)(unaff_r6 + 0x9f4) = uVar15;
      unaff_r4[0x29f8] = 0;
      unaff_r4[0x29f9] = 0;
      unaff_r4[0x29fa] = 0;
      unaff_r4[0x29fb] = 0;
      unaff_r4[0x29fc] = 0;
      unaff_r4[0x29fd] = 0;
      unaff_r4[0x29fe] = 0;
      unaff_r4[0x29ff] = 0;
      unaff_r6[0xa04] = 0;
      func_0x0c3f84f4(*(undefined4 *)(unaff_r6 + 0xa0c));
      pbVar5 = *(byte **)(unaff_r6 + 0xa08);
      if (pbVar5 == (byte *)0x0) {
        pbVar17 = (byte *)func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45);
      }
      else {
        pbVar5[2] = 1;
        pbVar5[3] = 0;
        pbVar5[0x2c] = 1;
        pbVar5[0x2d] = 0;
        pbVar5[4] = 0;
        pbVar5[5] = 0;
        pbVar5[6] = 0;
        pbVar5[7] = 0;
        func_0x0c4349c0(pbVar5 + 0x30,0,8);
        pbVar5[0x58] = 5;
        pbVar5[0x59] = 4;
        pbVar5[0x5a] = 0;
        pbVar5[0x5b] = 0;
        pbVar5[0x5c] = 0;
        pbVar5[0x5d] = 0;
        pbVar5[0x5e] = 0;
        pbVar5[0x5f] = 0;
        pbVar5[0x48] = 0;
        pbVar5[0x49] = 0;
        pbVar5[0x4a] = 0x80;
        pbVar5[0x4b] = 0xbf;
        pbVar5[0x4c] = 0;
        pbVar5[0x4d] = 0;
        pbVar5[0x4e] = 0x80;
        pbVar5[0x4f] = 0xbf;
        pbVar5[0x68] = 0;
        pbVar5[0x69] = 0;
        pbVar5[0x6a] = 0x80;
        pbVar5[0x6b] = 0xbf;
        pbVar5[0x6c] = 0;
        pbVar5[0x6d] = 0;
        pbVar5[0x6e] = 0x80;
        pbVar5[0x6f] = 0xbf;
        pbVar5[0x50] = 0;
        pbVar5[0x51] = 0;
        pbVar5[0x52] = 0;
        pbVar5[0x53] = 0;
        pbVar5[0x54] = 0;
        pbVar5[0x55] = 0;
        pbVar5[0x56] = 0;
        pbVar5[0x57] = 0;
        pbVar5[0x70] = 0;
        pbVar5[0x71] = 0;
        pbVar5[0x72] = 0;
        pbVar5[0x73] = 0;
        pbVar5[0x40] = 0;
        pbVar5[0x41] = 0;
        pbVar5[0x42] = 0;
        pbVar5[0x43] = 0;
        pbVar5[0x44] = 0;
        pbVar5[0x45] = 0;
        pbVar5[0x46] = 0;
        pbVar5[0x47] = 0;
        pbVar5[0x60] = 0;
        pbVar5[0x61] = 0;
        pbVar5[0x62] = 0;
        pbVar5[99] = 0;
        pbVar5[100] = 0;
        pbVar5[0x65] = 0;
        pbVar5[0x66] = 0;
        pbVar5[0x67] = 0;
        pbVar5[0x38] = 0;
        pbVar5[0x39] = 0;
        pbVar5[0x3a] = 0;
        pbVar5[0x3b] = 0;
        pbVar5[0x3c] = 0;
        pbVar5[0x3d] = 0;
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 8));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0xc));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x10));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x14));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x18));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x1c));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x20));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x24));
        func_0x0c3f43dc(*(undefined4 *)(pbVar5 + 0x28));
        func_0x0c4349c0(pbVar5 + 0x74,0,800);
        pbVar17 = (byte *)func_0x0c4349c0(pbVar5 + 0x394,0,0x30);
        bVar8 = *pbVar5;
        uVar9 = (ushort)bVar8;
        if (bVar8 < 0x1f) {
          uVar9 = 0x204;
        }
        if (bVar8 < 0x1f) {
          *(ushort *)(pbVar5 + 0x58) = uVar9;
        }
      }
      return pbVar17;
    }
  } while( true );
}


