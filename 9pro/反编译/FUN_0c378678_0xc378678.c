//  @ 0xc378678  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8440) overlaps instruction at (ram,0x0c3f843e)
    */

int FUN_0c378678(int *param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  int unaff_r4;
  undefined1 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint unaff_r6;
  int unaff_r7;
  int iVar13;
  int iVar14;
  int *unaff_r11;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar15;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float fVar16;
  undefined1 in_stack_00000024;
  
  (**(code **)(*param_1 + 0xc))(param_1,0);
  FUN_0c377fec(unaff_r7 + 0x38,unaff_r7 + 0x80);
  func_0x0c472672(unaff_r7 + 0x80);
  if (*(int *)(unaff_r7 + 0x4c) == 0) {
    if (unaff_r4 == 0) {
      unaff_r4 = 0;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      *(undefined4 *)*unaff_r11 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(int *)(*unaff_r11 + 4) = *(int *)(unaff_r7 + 4) + iVar4;
      *(undefined1 *)(*unaff_r11 + 8) = 1;
    }
    FUN_0c374f52(unaff_r7 + 0x38);
    puVar12 = *(undefined4 **)(unaff_r7 + 0x40);
    for (puVar10 = *(undefined4 **)(unaff_r7 + 0x3c); puVar12 != puVar10; puVar10 = puVar10 + 1) {
      func_0x0c4908d4(*puVar10,0xff0);
    }
    func_0x0c477d38(unaff_r7 + 0x38);
    return unaff_r4;
  }
  uVar8 = *(int *)(unaff_r7 + 0x10) + 1;
  *(uint *)(unaff_r7 + 0x10) = uVar8;
  fVar15 = extraout_s14_01;
  fVar16 = extraout_s15_01;
  if ((uVar8 & 0xfff) != 0) goto LAB_0c378362;
  if (*(int *)(unaff_r7 + 0x10) >> 0xc < *(int *)(unaff_r7 + 8)) goto LAB_0c378362;
  do {
    func_0x0c064b80();
    fVar15 = extraout_s14;
    fVar16 = extraout_s15;
LAB_0c378362:
    uVar11 = (*(int *)(unaff_r7 + 0x4c) + *(int *)(unaff_r7 + 0x48)) - 1;
    uVar8 = uVar11 / unaff_r6;
    iVar4 = (uVar11 - unaff_r6 * uVar8) * 0x30;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x3c) + uVar8 * 4);
    iVar14 = iVar13 + iVar4;
    piVar2 = *(int **)(iVar14 + 0x28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,iVar14);
      fVar15 = extraout_s14_00;
      fVar16 = extraout_s15_00;
    }
    uVar8 = *(int *)(iVar13 + iVar4) + 1000;
    uVar5 = 0xa0;
    switch(uVar8) {
    case 1:
    case 6:
    case 9:
      goto code_r0x0c3f8412;
    case 2:
    case 3:
    case 4:
      fVar15 = ((float)(longlong)(int)fVar16 * 6.25 + fVar15 * 10.0) -
               (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 7) * 5);
      if (*(char *)(unaff_r4 + 6) == '\x01') {
        fVar15 = fVar15 - 161.0;
      }
      else {
        fVar15 = fVar15 + 5.0;
      }
      *(float *)(unaff_r4 + 0x2940) = fVar15 / 86400.0;
      if (*(short *)(unaff_r4 + 0x12) != 0) goto code_r0x0c3f83cc;
      uVar8 = (uint)((float)*(byte *)(iVar4 + 1) / 25.0);
    case 0:
      *(short *)(unaff_r4 + 0x12) = (short)(uVar8 << 3);
code_r0x0c3f83cc:
      uVar8 = (uint)*(byte *)(unaff_r4 + 5);
      if (uVar8 == 0x19) {
        uVar5 = 7;
        in_stack_00000024 = 0xc;
        uVar9 = 5;
        uVar6 = 0x1b;
      }
      else if (uVar8 == 0x32) {
        uVar5 = 0x16;
        in_stack_00000024 = 0x1b;
        uVar9 = 10;
        uVar6 = 0x36;
      }
      else {
code_r0x0c3f83d6:
        if (uVar8 == 100) {
          uVar5 = 0x23;
          in_stack_00000024 = 0x32;
          uVar9 = 0x14;
          uVar6 = 100;
        }
        else {
          fVar16 = (float)(longlong)(int)uVar8;
          fVar15 = 25.0;
          in_stack_00000024 = (undefined1)(int)((fVar16 * 13.200001) / 25.0);
          uVar5 = (undefined1)(int)((fVar16 * 7.7000003) / 25.0);
code_r0x0c3f8412:
          uVar9 = (undefined1)(int)((fVar16 * 4.8) / fVar15);
          uVar6 = (undefined1)(int)((fVar16 * 25.65) / fVar15);
        }
      }
      *(undefined1 *)(unaff_r4 + 0x18) = uVar5;
      *(undefined1 *)(unaff_r4 + 0x19) = in_stack_00000024;
      *(undefined1 *)(unaff_r4 + 0x1b) = uVar6;
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar9;
      iVar4 = func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49);
      return iVar4;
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
      *(int *)(unaff_r4 + 0x38) = iVar4;
      *(int *)(unaff_r4 + 0x3c) = iVar4;
      *(int *)(unaff_r4 + 0x40) = iVar4;
      *(int *)(unaff_r4 + 0x44) = iVar4;
      func_0x0c4349c0(unaff_r4 + 0x5c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x9bc,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x131c,0,0x960);
      func_0x0c4349c0(unaff_r4 + 0x1c7c,0,0xc80);
      *(undefined1 *)(unaff_r6 + 0x8fc) = 0;
      *(undefined2 *)(unaff_r6 + 0x904) = 0;
      *(undefined1 *)(unaff_r6 + 0x906) = 0;
      *(int *)(unaff_r6 + 0x908) = iVar4;
      *(int *)(unaff_r6 + 0x90c) = iVar4;
      func_0x0c4349c0(unaff_r4 + 0x291a,0,10);
      func_0x0c4349c0(unaff_r4 + 0x2924,0);
      *(undefined4 *)(unaff_r6 + 0x930) = 0;
      *(undefined2 *)(unaff_r6 + 0x934) = 0;
      *(undefined4 *)(unaff_r6 + 0x938) = 0;
      *(undefined4 *)(unaff_r6 + 0x94c) = 0;
      *(int *)(unaff_r6 + 0x950) = iVar4;
      *(undefined2 *)(unaff_r6 + 0x96c) = 0;
      *(int *)(unaff_r6 + 0x970) = iVar4;
      *(undefined4 *)(unaff_r6 + 0x974) = 0;
      *(int *)(unaff_r4 + 0x2980) = iVar4;
      *(int *)(unaff_r6 + 0x984) = iVar4;
      *(undefined2 *)(unaff_r6 + 0x988) = 0;
      *(int *)(unaff_r6 + 0x98c) = iVar4;
      *(undefined4 *)(unaff_r4 + 0x29d0) = 0;
      *(undefined4 *)(unaff_r4 + 0x29d4) = 0;
      *(undefined4 *)(unaff_r4 + 0x29e0) = 0;
      *(undefined4 *)(unaff_r4 + 0x29e4) = 0;
      *(undefined4 *)(unaff_r4 + 0x29d8) = 0;
      *(undefined4 *)(unaff_r4 + 0x29dc) = 0;
      *(undefined4 *)(unaff_r6 + 0x9e8) = 0;
      *(int *)(unaff_r6 + 0x9ec) = iVar4;
      *(int *)(unaff_r6 + 0x9f0) = iVar4;
      *(int *)(unaff_r6 + 0x9f4) = iVar4;
      *(undefined4 *)(unaff_r4 + 0x29f8) = 0;
      *(undefined4 *)(unaff_r4 + 0x29fc) = 0;
      *(undefined1 *)(unaff_r6 + 0xa04) = 0;
      func_0x0c3f84f4(*(undefined4 *)(unaff_r6 + 0xa0c));
      pbVar3 = *(byte **)(unaff_r6 + 0xa08);
      if (pbVar3 == (byte *)0x0) {
        iVar4 = func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45);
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
        iVar4 = func_0x0c4349c0(pbVar3 + 0x394,0,0x30);
        bVar1 = *pbVar3;
        uVar7 = (ushort)bVar1;
        if (bVar1 < 0x1f) {
          uVar7 = 0x204;
        }
        if (bVar1 < 0x1f) {
          *(ushort *)(pbVar3 + 0x58) = uVar7;
        }
      }
      return iVar4;
    }
  } while( true );
}


