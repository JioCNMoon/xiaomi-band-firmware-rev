//  @ 0xc3783f0  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8440) overlaps instruction at (ram,0x0c3f843e)
    */
/* WARNING: Removing unreachable block (ram,0x0c37821e) */

undefined4 FUN_0c3783f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint unaff_r6;
  int unaff_r7;
  int iVar11;
  int iVar12;
  int *unaff_r11;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float fVar13;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float fVar14;
  undefined1 in_stack_00000024;
  
  if ((unaff_r4 == 0) || (*(int *)(unaff_r7 + 4) < param_4 - param_3)) {
    *(int *)(unaff_r7 + 4) = param_4 - param_3;
  }
  if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 8)) {
    FUN_0c374f52();
    fVar13 = extraout_s14_01;
    fVar14 = extraout_s15_01;
  }
  else {
    lvx_chart_set_next_value2(unaff_r7 + 0x38);
    fVar13 = extraout_s14_02;
    fVar14 = extraout_s15_02;
  }
  if (*(int *)(unaff_r7 + 0x4c) == 0) {
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)*unaff_r11 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(int *)(*unaff_r11 + 4) = *(int *)(unaff_r7 + 4) + iVar5;
    *(undefined1 *)(*unaff_r11 + 8) = 1;
    FUN_0c374f52(unaff_r7 + 0x38);
    puVar10 = *(undefined4 **)(unaff_r7 + 0x40);
    for (puVar8 = *(undefined4 **)(unaff_r7 + 0x3c); puVar10 != puVar8; puVar8 = puVar8 + 1) {
      func_0x0c4908d4(*puVar8,0xff0);
    }
    func_0x0c477d38(unaff_r7 + 0x38);
    return 1;
  }
  uVar7 = *(int *)(unaff_r7 + 0x10) + 1;
  *(uint *)(unaff_r7 + 0x10) = uVar7;
  if ((uVar7 & 0xfff) != 0) goto LAB_0c378362;
  if (*(int *)(unaff_r7 + 0x10) >> 0xc < *(int *)(unaff_r7 + 8)) goto LAB_0c378362;
  do {
    func_0x0c064b80();
    fVar13 = extraout_s14;
    fVar14 = extraout_s15;
LAB_0c378362:
    uVar9 = (*(int *)(unaff_r7 + 0x4c) + *(int *)(unaff_r7 + 0x48)) - 1;
    uVar7 = uVar9 / unaff_r6;
    iVar5 = (uVar9 - unaff_r6 * uVar7) * 0x30;
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x3c) + uVar7 * 4);
    iVar12 = iVar11 + iVar5;
    piVar2 = *(int **)(iVar12 + 0x28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,iVar12);
      fVar13 = extraout_s14_00;
      fVar14 = extraout_s15_00;
    }
    uVar7 = *(int *)(iVar11 + iVar5) + 1000;
    switch(uVar7) {
    case 1:
    case 6:
    case 9:
      uRam00000019 = 0xa0;
      goto code_r0x0c3f8412;
    case 2:
    case 3:
    case 4:
      fRam00002941 = ((float)(longlong)(int)fVar14 * 6.25 + fVar13 * 10.0) -
                     (float)(longlong)(int)((uint)bRam00000008 * 5);
      if (cRam00000007 == '\x01') {
        fRam00002941 = fRam00002941 - 161.0;
      }
      else {
        fRam00002941 = fRam00002941 + 5.0;
      }
      fRam00002941 = fRam00002941 / 86400.0;
      if (uRam00000011._2_2_ != 0) goto code_r0x0c3f83cc;
      uVar7 = (uint)((float)*(byte *)(iVar5 + 1) / 25.0);
    case 0:
      uRam00000011 = CONCAT22((short)(uVar7 << 3),(undefined2)uRam00000011);
code_r0x0c3f83cc:
      uVar7 = (uint)bRam00000006;
      if (uVar7 == 0x19) {
        uRam00000019 = 7;
        uRam0000001a = 0xc;
        uRam0000001b = 5;
        uRam0000001c = 0x1b;
      }
      else if (uVar7 == 0x32) {
        uRam00000019 = 0x16;
        uRam0000001a = 0x1b;
        uRam0000001b = 10;
        uRam0000001c = 0x36;
      }
      else {
code_r0x0c3f83d6:
        if (uVar7 == 100) {
          uRam00000019 = 0x23;
          uRam0000001a = 0x32;
          uRam0000001b = 0x14;
          uRam0000001c = 100;
        }
        else {
          fVar14 = (float)(longlong)(int)uVar7;
          fVar13 = 25.0;
          in_stack_00000024 = (undefined1)(int)((fVar14 * 13.200001) / 25.0);
          uRam00000019 = (char)(int)((fVar14 * 7.7000003) / 25.0);
code_r0x0c3f8412:
          uRam0000001b = (undefined1)(int)((fVar14 * 4.8) / fVar13);
          uRam0000001c = (undefined1)(int)((fVar14 * 25.65) / fVar13);
          uRam0000001a = in_stack_00000024;
        }
      }
      uVar3 = func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49);
      return uVar3;
    case 5:
      uRam00000019 = 0xa0;
      goto code_r0x0c3f8412;
    case 7:
      goto code_r0x0c3f83d6;
    case 8:
      uRam00000011 = 0x101;
      uRam00000021 = 0;
      uRam00000025 = 0;
      uRam00000029 = 0;
      uRam0000002d = 0;
      uRam00000031 = 0;
      uRam00000035 = 0;
      uRam00000055 = 0;
      uRam00000059 = 0;
      iRam00000039 = iVar5;
      iRam0000003d = iVar5;
      iRam00000041 = iVar5;
      iRam00000045 = iVar5;
      func_0x0c4349c0(0x5d,0,0x960);
      func_0x0c4349c0(0x9bd,0,0x960);
      func_0x0c4349c0(0x131d,0,0x960);
      func_0x0c4349c0(0x1c7d,0,0xc80);
      *(undefined1 *)(unaff_r6 + 0x8fc) = 0;
      *(undefined2 *)(unaff_r6 + 0x904) = 0;
      *(undefined1 *)(unaff_r6 + 0x906) = 0;
      *(int *)(unaff_r6 + 0x908) = iVar5;
      *(int *)(unaff_r6 + 0x90c) = iVar5;
      func_0x0c4349c0(0x291b,0,10);
      func_0x0c4349c0(0x2925,0);
      *(undefined4 *)(unaff_r6 + 0x930) = 0;
      *(undefined2 *)(unaff_r6 + 0x934) = 0;
      *(undefined4 *)(unaff_r6 + 0x938) = 0;
      *(undefined4 *)(unaff_r6 + 0x94c) = 0;
      *(int *)(unaff_r6 + 0x950) = iVar5;
      *(undefined2 *)(unaff_r6 + 0x96c) = 0;
      *(int *)(unaff_r6 + 0x970) = iVar5;
      *(undefined4 *)(unaff_r6 + 0x974) = 0;
      iRam00002981 = iVar5;
      *(int *)(unaff_r6 + 0x984) = iVar5;
      *(undefined2 *)(unaff_r6 + 0x988) = 0;
      *(int *)(unaff_r6 + 0x98c) = iVar5;
      uRam000029d1 = 0;
      uRam000029d5 = 0;
      uRam000029e1 = 0;
      uRam000029e5 = 0;
      uRam000029d9 = 0;
      uRam000029dd = 0;
      *(undefined4 *)(unaff_r6 + 0x9e8) = 0;
      *(int *)(unaff_r6 + 0x9ec) = iVar5;
      *(int *)(unaff_r6 + 0x9f0) = iVar5;
      *(int *)(unaff_r6 + 0x9f4) = iVar5;
      uRam000029f9 = 0;
      uRam000029fd = 0;
      *(undefined1 *)(unaff_r6 + 0xa04) = 0;
      func_0x0c3f84f4(*(undefined4 *)(unaff_r6 + 0xa0c));
      pbVar4 = *(byte **)(unaff_r6 + 0xa08);
      if (pbVar4 == (byte *)0x0) {
        uVar3 = func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45);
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
        uVar3 = func_0x0c4349c0(pbVar4 + 0x394,0,0x30);
        bVar1 = *pbVar4;
        uVar6 = (ushort)bVar1;
        if (bVar1 < 0x1f) {
          uVar6 = 0x204;
        }
        if (bVar1 < 0x1f) {
          *(ushort *)(pbVar4 + 0x58) = uVar6;
        }
      }
      return uVar3;
    }
  } while( true );
}


