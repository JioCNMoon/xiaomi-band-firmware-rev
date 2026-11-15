//  @ 0xc378604  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8440) overlaps instruction at (ram,0x0c3f843e)
    */

int FUN_0c378604(undefined4 param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 uVar9;
  ushort uVar10;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r4;
  undefined1 uVar13;
  uint uVar14;
  uint unaff_r5;
  undefined4 *puVar15;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  int *unaff_r11;
  bool bVar16;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar17;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float fVar18;
  undefined1 in_stack_00000024;
  
  do {
    uVar6 = (param_2 >> 2) << 1;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    func_0x0c187df8(unaff_r7 + 0x80,uVar6,uVar6 >> 2,*(undefined4 *)(unaff_r7 + 0x60));
    func_0x0c364106(unaff_r7 + 0x80,unaff_r10,unaff_r8);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x80);
    *(uint *)(unaff_r7 + 0x80) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x84);
    *(uint *)(unaff_r7 + 0x84) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x88);
    *(int *)(unaff_r7 + 0x88) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(int *)(unaff_r7 + 0x8c) = unaff_r8;
    func_0x0c18755e(unaff_r7 + 0x80);
    while( true ) {
      do {
        puVar12 = *(undefined4 **)(unaff_r7 + 0x58);
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = **(undefined4 **)(unaff_r7 + 0xc);
        }
        *(undefined4 **)(unaff_r7 + 0x58) = puVar12 + 1;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
        iVar11 = *(int *)(unaff_r7 + 0x58);
        unaff_r8 = *(int *)(unaff_r7 + 0x5c);
        if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 0x40)) {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x38);
          iVar8 = *(int *)(unaff_r7 + 0x54);
          *(int *)(unaff_r7 + 0x40) = iVar11;
          iVar11 = iVar11 - iVar8;
          bVar16 = iVar11 == 4;
          if (bVar16) {
            iVar11 = 0x2a;
          }
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          if (!bVar16) {
            iVar11 = *(int *)(unaff_r7 + 0x48);
          }
          *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x3c);
          if (!bVar16) {
            iVar11 = iVar11 + 0x55;
          }
          *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
          *(int *)(unaff_r7 + 0x3c) = iVar8;
          *(int *)(unaff_r7 + 0x44) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x5c) = uVar5;
          *(int *)(unaff_r7 + 0x48) = iVar11;
          func_0x0c18755e(unaff_r7 + 0x50);
          iVar11 = *(int *)(unaff_r7 + 0x3c);
          uVar6 = *(uint *)(unaff_r7 + 0x48) / unaff_r6;
          iVar8 = *(int *)(iVar11 + uVar6 * 4);
          if (iVar11 == *(int *)(unaff_r7 + 0x40)) {
            iVar3 = 0;
          }
          else {
            iVar3 = (*(uint *)(unaff_r7 + 0x48) - unaff_r6 * uVar6) * 0x30 + iVar8;
          }
          if (iVar3 == iVar8) {
            iVar3 = *(int *)(iVar11 + uVar6 * 4 + -4) + 0xff0;
          }
          func_0x0c46925c(iVar3 + -0x30);
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          *(int *)(unaff_r7 + 0x4c) = *(int *)(unaff_r7 + 0x4c) + 1;
          lvx_chart_set_next_value2(unaff_r7 + 0x38);
          if (*(int *)(unaff_r7 + 0x4c) == 0) {
            if (unaff_r4 == 0) {
              unaff_r4 = 0;
            }
            else {
              iVar11 = *(int *)(unaff_r7 + 0x1c);
              *(undefined4 *)*unaff_r11 = *(undefined4 *)(unaff_r7 + 0x1c);
              *(int *)(*unaff_r11 + 4) = *(int *)(unaff_r7 + 4) + iVar11;
              *(undefined1 *)(*unaff_r11 + 8) = 1;
            }
            FUN_0c374f52(unaff_r7 + 0x38);
            puVar15 = *(undefined4 **)(unaff_r7 + 0x40);
            for (puVar12 = *(undefined4 **)(unaff_r7 + 0x3c); puVar15 != puVar12;
                puVar12 = puVar12 + 1) {
              func_0x0c4908d4(*puVar12,0xff0);
            }
            func_0x0c477d38(unaff_r7 + 0x38);
            return unaff_r4;
          }
          uVar6 = *(int *)(unaff_r7 + 0x10) + 1;
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          fVar17 = extraout_s14_01;
          fVar18 = extraout_s15_01;
          if ((uVar6 & 0xfff) != 0) goto LAB_0c378362;
          if (*(int *)(unaff_r7 + 0x10) >> 0xc < *(int *)(unaff_r7 + 8)) goto LAB_0c378362;
          goto LAB_0c37835e;
        }
      } while (unaff_r8 != iVar11);
      unaff_r5 = *(uint *)(unaff_r7 + 0x50);
      unaff_r10 = *(uint *)(unaff_r7 + 0x54);
      if (unaff_r10 <= unaff_r5) break;
      iVar8 = unaff_r8 - unaff_r10;
      iVar11 = unaff_r10 + ((((int)(unaff_r10 - unaff_r5) >> 2) + 1) / 2) * -4;
      if (iVar8 != 0) {
        func_0x0c434b28(iVar11,unaff_r10,iVar8);
      }
      *(int *)(unaff_r7 + 0x54) = iVar11;
      *(int *)(unaff_r7 + 0x58) = iVar11 + iVar8;
    }
    param_2 = unaff_r8 - unaff_r5;
  } while( true );
  do {
    uVar6 = *(int *)(iVar8 + iVar11) + 1000;
    uVar7 = 0xa0;
    switch(uVar6) {
    case 1:
    case 6:
    case 9:
      goto code_r0x0c3f8412;
    case 2:
    case 3:
    case 4:
      fVar17 = ((float)(longlong)(int)fVar18 * 6.25 + fVar17 * 10.0) -
               (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 7) * 5);
      if (*(char *)(unaff_r4 + 6) == '\x01') {
        fVar17 = fVar17 - 161.0;
      }
      else {
        fVar17 = fVar17 + 5.0;
      }
      *(float *)(unaff_r4 + 0x2940) = fVar17 / 86400.0;
      if (*(short *)(unaff_r4 + 0x12) != 0) goto code_r0x0c3f83cc;
      uVar6 = (uint)((float)*(byte *)(iVar11 + 1) / 25.0);
    case 0:
      *(short *)(unaff_r4 + 0x12) = (short)(uVar6 << 3);
code_r0x0c3f83cc:
      uVar6 = (uint)*(byte *)(unaff_r4 + 5);
      if (uVar6 == 0x19) {
        uVar7 = 7;
        in_stack_00000024 = 0xc;
        uVar13 = 5;
        uVar9 = 0x1b;
      }
      else if (uVar6 == 0x32) {
        uVar7 = 0x16;
        in_stack_00000024 = 0x1b;
        uVar13 = 10;
        uVar9 = 0x36;
      }
      else {
code_r0x0c3f83d6:
        if (uVar6 == 100) {
          uVar7 = 0x23;
          in_stack_00000024 = 0x32;
          uVar13 = 0x14;
          uVar9 = 100;
        }
        else {
          fVar18 = (float)(longlong)(int)uVar6;
          fVar17 = 25.0;
          in_stack_00000024 = (undefined1)(int)((fVar18 * 13.200001) / 25.0);
          uVar7 = (undefined1)(int)((fVar18 * 7.7000003) / 25.0);
code_r0x0c3f8412:
          uVar13 = (undefined1)(int)((fVar18 * 4.8) / fVar17);
          uVar9 = (undefined1)(int)((fVar18 * 25.65) / fVar17);
        }
      }
      *(undefined1 *)(unaff_r4 + 0x18) = uVar7;
      *(undefined1 *)(unaff_r4 + 0x19) = in_stack_00000024;
      *(undefined1 *)(unaff_r4 + 0x1b) = uVar9;
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar13;
      iVar11 = func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49);
      return iVar11;
    case 5:
      goto code_r0x0c3f8412;
    case 7:
      goto code_r0x0c3f83d6;
    case 8:
      *(undefined4 *)(unaff_r4 + 0x10) = 0x101;
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      *(undefined4 *)(unaff_r4 + 0x24) = 0;
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
      *(undefined4 *)(unaff_r4 + 0x2c) = 0;
      *(undefined4 *)(unaff_r4 + 0x30) = 0;
      *(undefined4 *)(unaff_r4 + 0x34) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(undefined4 *)(unaff_r4 + 0x58) = 0;
      *(int *)(unaff_r4 + 0x38) = iVar11;
      *(int *)(unaff_r4 + 0x3c) = iVar11;
      *(int *)(unaff_r4 + 0x40) = iVar11;
      *(int *)(unaff_r4 + 0x44) = iVar11;
      func_0x0c4349c0(unaff_r4 + 0x5c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x9bc,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x131c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x1c7c,0,0xc80);
      *(undefined1 *)(unaff_r6 + 0x8fc) = 0;
      *(undefined2 *)(unaff_r6 + 0x904) = 0;
      *(undefined1 *)(unaff_r6 + 0x906) = 0;
      *(int *)(unaff_r6 + 0x908) = iVar11;
      *(int *)(unaff_r6 + 0x90c) = iVar11;
      func_0x0c4349c0(unaff_r4 + 0x291a,0,10);
      func_0x0c4349c0(unaff_r4 + 0x2924,0);
      *(undefined4 *)(unaff_r6 + 0x930) = 0;
      *(undefined2 *)(unaff_r6 + 0x934) = 0;
      *(undefined4 *)(unaff_r6 + 0x938) = 0;
      *(undefined4 *)(unaff_r6 + 0x94c) = 0;
      *(int *)(unaff_r6 + 0x950) = iVar11;
      *(undefined2 *)(unaff_r6 + 0x96c) = 0;
      *(int *)(unaff_r6 + 0x970) = iVar11;
      *(undefined4 *)(unaff_r6 + 0x974) = 0;
      *(int *)(unaff_r4 + 0x2980) = iVar11;
      *(int *)(unaff_r6 + 0x984) = iVar11;
      *(undefined2 *)(unaff_r6 + 0x988) = 0;
      *(int *)(unaff_r6 + 0x98c) = iVar11;
      *(undefined4 *)(unaff_r4 + 0x29d0) = 0;
      *(undefined4 *)(unaff_r4 + 0x29d4) = 0;
      *(undefined4 *)(unaff_r4 + 0x29e0) = 0;
      *(undefined4 *)(unaff_r4 + 0x29e4) = 0;
      *(undefined4 *)(unaff_r4 + 0x29d8) = 0;
      *(undefined4 *)(unaff_r4 + 0x29dc) = 0;
      *(undefined4 *)(unaff_r6 + 0x9e8) = 0;
      *(int *)(unaff_r6 + 0x9ec) = iVar11;
      *(int *)(unaff_r6 + 0x9f0) = iVar11;
      *(int *)(unaff_r6 + 0x9f4) = iVar11;
      *(undefined4 *)(unaff_r4 + 0x29f8) = 0;
      *(undefined4 *)(unaff_r4 + 0x29fc) = 0;
      *(undefined1 *)(unaff_r6 + 0xa04) = 0;
      func_0x0c3f84f4(*(undefined4 *)(unaff_r6 + 0xa0c));
      pbVar4 = *(byte **)(unaff_r6 + 0xa08);
      if (pbVar4 == (byte *)0x0) {
        iVar11 = func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45);
      }
      else {
        pbVar4[2] = 1;
        pbVar4[3] = 0;
        pbVar4[0x2c] = 1;
        pbVar4[0x2d] = 0;
        pbVar4[4] = 0;
        pbVar4[5] = 0;
        pbVar4[6] = 0;
        pbVar4[7] = 0;
        func_0x0c4349c0(pbVar4 + 0x30,0,8);
        pbVar4[0x58] = 5;
        pbVar4[0x59] = 4;
        pbVar4[0x5a] = 0;
        pbVar4[0x5b] = 0;
        pbVar4[0x5c] = 0;
        pbVar4[0x5d] = 0;
        pbVar4[0x5e] = 0;
        pbVar4[0x5f] = 0;
        pbVar4[0x48] = 0;
        pbVar4[0x49] = 0;
        pbVar4[0x4a] = 0x80;
        pbVar4[0x4b] = 0xbf;
        pbVar4[0x4c] = 0;
        pbVar4[0x4d] = 0;
        pbVar4[0x4e] = 0x80;
        pbVar4[0x4f] = 0xbf;
        pbVar4[0x68] = 0;
        pbVar4[0x69] = 0;
        pbVar4[0x6a] = 0x80;
        pbVar4[0x6b] = 0xbf;
        pbVar4[0x6c] = 0;
        pbVar4[0x6d] = 0;
        pbVar4[0x6e] = 0x80;
        pbVar4[0x6f] = 0xbf;
        pbVar4[0x50] = 0;
        pbVar4[0x51] = 0;
        pbVar4[0x52] = 0;
        pbVar4[0x53] = 0;
        pbVar4[0x54] = 0;
        pbVar4[0x55] = 0;
        pbVar4[0x56] = 0;
        pbVar4[0x57] = 0;
        pbVar4[0x70] = 0;
        pbVar4[0x71] = 0;
        pbVar4[0x72] = 0;
        pbVar4[0x73] = 0;
        pbVar4[0x40] = 0;
        pbVar4[0x41] = 0;
        pbVar4[0x42] = 0;
        pbVar4[0x43] = 0;
        pbVar4[0x44] = 0;
        pbVar4[0x45] = 0;
        pbVar4[0x46] = 0;
        pbVar4[0x47] = 0;
        pbVar4[0x60] = 0;
        pbVar4[0x61] = 0;
        pbVar4[0x62] = 0;
        pbVar4[99] = 0;
        pbVar4[100] = 0;
        pbVar4[0x65] = 0;
        pbVar4[0x66] = 0;
        pbVar4[0x67] = 0;
        pbVar4[0x38] = 0;
        pbVar4[0x39] = 0;
        pbVar4[0x3a] = 0;
        pbVar4[0x3b] = 0;
        pbVar4[0x3c] = 0;
        pbVar4[0x3d] = 0;
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 8));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0xc));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x10));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x14));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x18));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x1c));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x20));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x24));
        func_0x0c3f43dc(*(undefined4 *)(pbVar4 + 0x28));
        func_0x0c4349c0(pbVar4 + 0x74,0,800);
        iVar11 = func_0x0c4349c0(pbVar4 + 0x394,0,0x30);
        bVar1 = *pbVar4;
        uVar10 = (ushort)bVar1;
        if (bVar1 < 0x1f) {
          uVar10 = 0x204;
        }
        if (bVar1 < 0x1f) {
          *(ushort *)(pbVar4 + 0x58) = uVar10;
        }
      }
      return iVar11;
    default:
LAB_0c37835e:
      func_0x0c064b80();
      fVar17 = extraout_s14;
      fVar18 = extraout_s15;
LAB_0c378362:
      uVar14 = (*(int *)(unaff_r7 + 0x4c) + *(int *)(unaff_r7 + 0x48)) - 1;
      uVar6 = uVar14 / unaff_r6;
      iVar11 = (uVar14 - unaff_r6 * uVar6) * 0x30;
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + uVar6 * 4);
      iVar3 = iVar8 + iVar11;
      piVar2 = *(int **)(iVar3 + 0x28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,iVar3);
        fVar17 = extraout_s14_00;
        fVar18 = extraout_s15_00;
      }
    }
  } while( true );
}


