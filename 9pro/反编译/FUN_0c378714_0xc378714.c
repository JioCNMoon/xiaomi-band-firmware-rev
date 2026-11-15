//  @ 0xc378714  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8410) overlaps instruction at (ram,0x0c3f840e)
    */

int * FUN_0c378714(void)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 unaff_r4;
  byte bVar10;
  byte *unaff_r5;
  uint uVar11;
  uint unaff_r6;
  int unaff_r7;
  int iVar12;
  int iVar13;
  int unaff_r8;
  undefined1 unaff_r9;
  int iVar14;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s15;
  float extraout_s15_00;
  float fVar15;
  float extraout_s15_01;
  float extraout_s15_02;
  float fVar16;
  
  func_0x0c37d6f4(unaff_r7 + 0x20,unaff_r7 + 0x38);
  func_0x0c472688(unaff_r7 + 0x38);
  func_0x0c472672(unaff_r7 + 0x80);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(byte **)(*(int *)(unaff_r7 + 0x24) + -0x30) = unaff_r5;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + -0x2c) = uVar5;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + -0x28) = uVar5;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + -0x24) = *(undefined4 *)(unaff_r7 + 0x18);
  FUN_0c376aa0(*(int *)(unaff_r7 + 0x24) + -0x20,*(undefined4 *)(unaff_r8 + 0x10),unaff_r7 + 0x2c);
  FUN_0c376808(*(int *)(unaff_r7 + 0x24) + -0x14,*(undefined4 *)(unaff_r8 + 0x14));
  uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + -8) = unaff_r4;
  *(short *)(*(int *)(unaff_r7 + 0x24) + -4) = (short)uVar5;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + -2) = unaff_r9;
  if ((((uint)(unaff_r5 + 1) & 0xfff) != 0) || ((int)(unaff_r5 + 1) >> 0xc < *(int *)(unaff_r7 + 8))
     ) {
    uVar11 = *(uint *)(unaff_r7 + 0x24);
    piVar2 = *(int **)(uVar11 - 8);
    unaff_r6 = uVar11 - 0x30;
    fVar16 = extraout_s14_01;
    fVar15 = extraout_s15_01;
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,unaff_r6);
      fVar16 = extraout_s14_02;
      fVar15 = extraout_s15_02;
    }
    pfVar9 = (float *)(*(int *)(uVar11 - 0x30) + 1000);
    switch(pfVar9) {
    case (float *)0x0:
      func_0x0c18b3e0();
      unaff_r5[0x11] = 1;
      piVar2 = (int *)func_0x0c3f8614();
      uVar11 = (uint)*unaff_r5;
    case (float *)0x7:
      if (uVar11 == 0) {
        piVar2 = (int *)func_0x0c18b3d0(0xc);
        *(int **)(unaff_r5 + 0x2954) = piVar2;
        piVar2[1] = 0;
        piVar2[2] = 0;
        *(undefined2 *)((int)piVar2 + 2) = 0;
      }
      else {
        iVar13 = *(int *)(unaff_r5 + 0x2954);
        if (iVar13 != 0) {
          if (*(short *)(iVar13 + 2) != 0) {
            iVar14 = *(int *)(iVar13 + 4);
            while (iVar14 != 0) {
              iVar12 = *(int *)(iVar14 + 0x1c);
              piVar2 = (int *)func_0x0c17fdac(iVar14);
              iVar14 = iVar12;
            }
          }
          *(undefined4 *)(iVar13 + 4) = 0;
          *(undefined4 *)(iVar13 + 8) = 0;
          *(undefined2 *)(iVar13 + 2) = 0;
        }
      }
      unaff_r5[0x10] = (byte)unaff_r6;
      return piVar2;
    case (float *)0x1:
    case (float *)0x2:
    case (float *)0x3:
    case (float *)0x4:
code_r0x0c3f835e:
      fVar16 = ((float)(longlong)(int)fVar15 * 6.25 + fVar16 * 10.0) -
               (float)(longlong)(int)((uint)unaff_r5[7] * 5);
      if (unaff_r5[6] == 1) {
        fVar16 = fVar16 - 161.0;
      }
      else {
        fVar16 = fVar16 + 5.0;
      }
      *(float *)(unaff_r5 + 0x2940) = fVar16 / 86400.0;
      if (*(short *)(unaff_r5 + 0x12) == 0) {
        uVar8 = (uint)((float)*(byte *)(uVar11 + 1) / 25.0);
code_r0x0c3f83c8:
        *(short *)(unaff_r5 + 0x12) = (short)(uVar8 << 3);
      }
      uVar8 = (uint)unaff_r5[5];
      if (uVar8 == 0x19) {
        bVar4 = 7;
        bVar1 = 0xc;
        bVar10 = 5;
        bVar6 = 0x1b;
      }
      else if (uVar8 == 0x32) {
        bVar4 = 0x16;
        bVar1 = 0x1b;
        bVar10 = 10;
        bVar6 = 0x36;
      }
      else {
code_r0x0c3f83d6:
        if (uVar8 == 100) {
          bVar4 = 0x23;
          bVar1 = 0x32;
          bVar10 = 0x14;
          bVar6 = 100;
        }
        else {
code_r0x0c3f83da:
          fVar16 = (float)(longlong)(int)uVar8;
          bVar4 = (byte)(int)((fVar16 * 7.7000003) / 25.0);
          bVar1 = (byte)(int)((fVar16 * 13.200001) / 25.0);
          bVar10 = (byte)(int)((fVar16 * 4.8) / 25.0);
          bVar6 = (byte)(int)((fVar16 * 25.65) / 25.0);
        }
      }
      unaff_r5[0x18] = bVar4;
      unaff_r5[0x19] = bVar1;
      unaff_r5[0x1b] = bVar6;
      unaff_r5[0x1a] = bVar10;
      piVar2 = (int *)func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49);
      return piVar2;
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x9:
      if (*(int *)(uVar11 - 0x30) + 0x3df < 0) {
        piVar2 = (int *)0x0;
      }
      else if ((int)((uint)(fVar15 < 0.35) << 0x1f) < 0) {
        iVar13 = (uint)((float)(longlong)(((int)pfVar9 * 100) / 0xc3787c0) < 60.0) << 0x1f;
        if (-1 < iVar13) {
          piVar2 = (int *)0x1;
        }
        if (iVar13 < 0) {
          piVar2 = (int *)0x0;
        }
      }
      else {
        piVar2 = (int *)0x1;
      }
      return piVar2;
    case (float *)0x8:
      if (fVar15 != *pfVar9) {
        func_0x0c18b3e0(2,unaff_r6,0x2c75ca8b,0x49);
        func_0x0c3f7e08();
      }
      func_0x0c18b3e0(2,0x2c75c820,0x2c75ca97,0x49);
      piVar2 = (int *)(**(code **)(unaff_r5 + 0x48))
                                (1,*(undefined4 *)(uVar11 + 0x954),*(undefined4 *)(unaff_r5 + 0x4c))
      ;
      unaff_r5[0x50] = 1;
      return piVar2;
    }
  }
  do {
    func_0x0c064b80();
    uVar11 = (*(int *)(unaff_r7 + 0x4c) + *(int *)(unaff_r7 + 0x48)) - 1;
    uVar8 = uVar11 / unaff_r6;
    uVar11 = (uVar11 - unaff_r6 * uVar8) * 0x30;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x3c) + uVar8 * 4);
    iVar14 = iVar13 + uVar11;
    piVar2 = *(int **)(iVar14 + 0x28);
    fVar16 = extraout_s14;
    fVar15 = extraout_s15;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,iVar14);
      fVar16 = extraout_s14_00;
      fVar15 = extraout_s15_00;
    }
    uVar8 = *(int *)(iVar13 + uVar11) + 1000;
    switch(uVar8) {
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
      unaff_r5[0x10] = 1;
      unaff_r5[0x11] = 1;
      unaff_r5[0x12] = 0;
      unaff_r5[0x13] = 0;
      unaff_r5[0x20] = 0;
      unaff_r5[0x21] = 0;
      unaff_r5[0x22] = 0;
      unaff_r5[0x23] = 0;
      unaff_r5[0x24] = 0;
      unaff_r5[0x25] = 0;
      unaff_r5[0x26] = 0;
      unaff_r5[0x27] = 0;
      unaff_r5[0x28] = 0;
      unaff_r5[0x29] = 0;
      unaff_r5[0x2a] = 0;
      unaff_r5[0x2b] = 0;
      unaff_r5[0x2c] = 0;
      unaff_r5[0x2d] = 0;
      unaff_r5[0x2e] = 0;
      unaff_r5[0x2f] = 0;
      unaff_r5[0x30] = 0;
      unaff_r5[0x31] = 0;
      unaff_r5[0x32] = 0;
      unaff_r5[0x33] = 0;
      unaff_r5[0x34] = 0;
      unaff_r5[0x35] = 0;
      unaff_r5[0x36] = 0;
      unaff_r5[0x37] = 0;
      unaff_r5[0x54] = 0;
      unaff_r5[0x55] = 0;
      unaff_r5[0x56] = 0;
      unaff_r5[0x57] = 0;
      unaff_r5[0x58] = 0;
      unaff_r5[0x59] = 0;
      unaff_r5[0x5a] = 0;
      unaff_r5[0x5b] = 0;
      *(uint *)(unaff_r5 + 0x38) = uVar11;
      *(uint *)(unaff_r5 + 0x3c) = uVar11;
      *(uint *)(unaff_r5 + 0x40) = uVar11;
      *(uint *)(unaff_r5 + 0x44) = uVar11;
      func_0x0c4349c0(unaff_r5 + 0x5c,0,0x960);
      func_0x0c4349c0(unaff_r5 + 0x9bc,0,0x960);
      func_0x0c4349c0(unaff_r5 + 0x131c,0,0x960);
      func_0x0c4349c0(unaff_r5 + 0x1c7c,0,0xc80);
      *(undefined1 *)(unaff_r6 + 0x8fc) = 0;
      *(undefined2 *)(unaff_r6 + 0x904) = 0;
      *(undefined1 *)(unaff_r6 + 0x906) = 0;
      *(uint *)(unaff_r6 + 0x908) = uVar11;
      *(uint *)(unaff_r6 + 0x90c) = uVar11;
      func_0x0c4349c0(unaff_r5 + 0x291a,0,10);
      func_0x0c4349c0(unaff_r5 + 0x2924,0);
      *(undefined4 *)(unaff_r6 + 0x930) = 0;
      *(undefined2 *)(unaff_r6 + 0x934) = 0;
      *(undefined4 *)(unaff_r6 + 0x938) = 0;
      *(undefined4 *)(unaff_r6 + 0x94c) = 0;
      *(uint *)(unaff_r6 + 0x950) = uVar11;
      *(undefined2 *)(unaff_r6 + 0x96c) = 0;
      *(uint *)(unaff_r6 + 0x970) = uVar11;
      *(undefined4 *)(unaff_r6 + 0x974) = 0;
      *(uint *)(unaff_r5 + 0x2980) = uVar11;
      *(uint *)(unaff_r6 + 0x984) = uVar11;
      *(undefined2 *)(unaff_r6 + 0x988) = 0;
      *(uint *)(unaff_r6 + 0x98c) = uVar11;
      unaff_r5[0x29d0] = 0;
      unaff_r5[0x29d1] = 0;
      unaff_r5[0x29d2] = 0;
      unaff_r5[0x29d3] = 0;
      unaff_r5[0x29d4] = 0;
      unaff_r5[0x29d5] = 0;
      unaff_r5[0x29d6] = 0;
      unaff_r5[0x29d7] = 0;
      unaff_r5[0x29e0] = 0;
      unaff_r5[0x29e1] = 0;
      unaff_r5[0x29e2] = 0;
      unaff_r5[0x29e3] = 0;
      unaff_r5[0x29e4] = 0;
      unaff_r5[0x29e5] = 0;
      unaff_r5[0x29e6] = 0;
      unaff_r5[0x29e7] = 0;
      unaff_r5[0x29d8] = 0;
      unaff_r5[0x29d9] = 0;
      unaff_r5[0x29da] = 0;
      unaff_r5[0x29db] = 0;
      unaff_r5[0x29dc] = 0;
      unaff_r5[0x29dd] = 0;
      unaff_r5[0x29de] = 0;
      unaff_r5[0x29df] = 0;
      *(undefined4 *)(unaff_r6 + 0x9e8) = 0;
      *(uint *)(unaff_r6 + 0x9ec) = uVar11;
      *(uint *)(unaff_r6 + 0x9f0) = uVar11;
      *(uint *)(unaff_r6 + 0x9f4) = uVar11;
      unaff_r5[0x29f8] = 0;
      unaff_r5[0x29f9] = 0;
      unaff_r5[0x29fa] = 0;
      unaff_r5[0x29fb] = 0;
      unaff_r5[0x29fc] = 0;
      unaff_r5[0x29fd] = 0;
      unaff_r5[0x29fe] = 0;
      unaff_r5[0x29ff] = 0;
      *(undefined1 *)(unaff_r6 + 0xa04) = 0;
      func_0x0c3f84f4(*(undefined4 *)(unaff_r6 + 0xa0c));
      pbVar3 = *(byte **)(unaff_r6 + 0xa08);
      if (pbVar3 == (byte *)0x0) {
        piVar2 = (int *)func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45);
      }
      else {
        pbVar3[2] = 1;
        pbVar3[3] = 0;
        pbVar3[0x2c] = 1;
        pbVar3[0x2d] = 0;
        pbVar3[4] = 0;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
        func_0x0c4349c0(pbVar3 + 0x30,0,8);
        pbVar3[0x58] = 5;
        pbVar3[0x59] = 4;
        pbVar3[0x5a] = 0;
        pbVar3[0x5b] = 0;
        pbVar3[0x5c] = 0;
        pbVar3[0x5d] = 0;
        pbVar3[0x5e] = 0;
        pbVar3[0x5f] = 0;
        pbVar3[0x48] = 0;
        pbVar3[0x49] = 0;
        pbVar3[0x4a] = 0x80;
        pbVar3[0x4b] = 0xbf;
        pbVar3[0x4c] = 0;
        pbVar3[0x4d] = 0;
        pbVar3[0x4e] = 0x80;
        pbVar3[0x4f] = 0xbf;
        pbVar3[0x68] = 0;
        pbVar3[0x69] = 0;
        pbVar3[0x6a] = 0x80;
        pbVar3[0x6b] = 0xbf;
        pbVar3[0x6c] = 0;
        pbVar3[0x6d] = 0;
        pbVar3[0x6e] = 0x80;
        pbVar3[0x6f] = 0xbf;
        pbVar3[0x50] = 0;
        pbVar3[0x51] = 0;
        pbVar3[0x52] = 0;
        pbVar3[0x53] = 0;
        pbVar3[0x54] = 0;
        pbVar3[0x55] = 0;
        pbVar3[0x56] = 0;
        pbVar3[0x57] = 0;
        pbVar3[0x70] = 0;
        pbVar3[0x71] = 0;
        pbVar3[0x72] = 0;
        pbVar3[0x73] = 0;
        pbVar3[0x40] = 0;
        pbVar3[0x41] = 0;
        pbVar3[0x42] = 0;
        pbVar3[0x43] = 0;
        pbVar3[0x44] = 0;
        pbVar3[0x45] = 0;
        pbVar3[0x46] = 0;
        pbVar3[0x47] = 0;
        pbVar3[0x60] = 0;
        pbVar3[0x61] = 0;
        pbVar3[0x62] = 0;
        pbVar3[99] = 0;
        pbVar3[100] = 0;
        pbVar3[0x65] = 0;
        pbVar3[0x66] = 0;
        pbVar3[0x67] = 0;
        pbVar3[0x38] = 0;
        pbVar3[0x39] = 0;
        pbVar3[0x3a] = 0;
        pbVar3[0x3b] = 0;
        pbVar3[0x3c] = 0;
        pbVar3[0x3d] = 0;
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 8));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0xc));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x10));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x14));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x18));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x1c));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x20));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x24));
        func_0x0c3f43dc(*(undefined4 *)(pbVar3 + 0x28));
        func_0x0c4349c0(pbVar3 + 0x74,0,800);
        piVar2 = (int *)func_0x0c4349c0(pbVar3 + 0x394,0,0x30);
        bVar6 = *pbVar3;
        uVar7 = (ushort)bVar6;
        if (bVar6 < 0x1f) {
          uVar7 = 0x204;
        }
        if (bVar6 < 0x1f) {
          *(ushort *)(pbVar3 + 0x58) = uVar7;
        }
      }
      return piVar2;
    }
  } while( true );
}


