// _componentDefs @ 0xc2f3d14  (thumb)

void _componentDefs(undefined4 param_1,int *param_2)

{
  byte bVar1;
  uint3 uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  int iStack_f4;
  short sStack_ec;
  short sStack_ea;
  short sStack_e8;
  short sStack_e6;
  short sStack_e4;
  short sStack_e2;
  short sStack_e0;
  short sStack_de;
  short sStack_dc;
  short sStack_da;
  short sStack_d8;
  short sStack_d6;
  undefined1 auStack_d4 [4];
  short sStack_d0;
  short sStack_ce;
  short sStack_bc;
  short sStack_ba;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_94;
  short sStack_88;
  short sStack_86;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_46;
  
  iStack_f4 = 0;
  if (((char)param_2[2] == '\x16') || (iVar12 = func_0x0c1c098c(0x2c699920), iVar12 == 1)) {
    iVar12 = *param_2;
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0x14) {
      *(undefined2 *)param_2[4] = *(undefined2 *)(iVar12 + 0x30);
    }
    else if ((*(byte *)(param_2 + 2) & 0x7f) == 0x16) {
      if ((*(short *)(iVar12 + 0x2c) == -1) || (*(short *)(iVar12 + 0x2e) == -1)) {
        func_0x0c1c4020(*(undefined4 *)(iVar12 + 0x28),&uStack_78);
        *(ushort *)(iVar12 + 0x2c) = (ushort)((uint)(uStack_78 << 0xb) >> 0x15);
        *(ushort *)(iVar12 + 0x2e) = uStack_78._2_2_ >> 5;
      }
      uVar8 = func_0x0c1c12d0(param_2);
      func_0x0c1ba580(&sStack_ec,iVar12 + 0x14);
      sVar3 = func_0x0c1ba668(iVar12,0);
      sVar4 = func_0x0c1ba676(iVar12,0);
      sVar10 = (short)_sStack_e8 + sVar3;
      iVar11 = (int)(short)(sVar10 + sVar3 + (1 - sStack_ec));
      sStack_e6 = sStack_e6 + sVar4;
      sVar7 = sStack_e6 + sVar4 + (1 - sStack_ea);
      sStack_ec = sStack_ec - sVar3;
      sStack_ea = sStack_ea - sVar4;
      sStack_e8 = sVar10;
      sVar3 = func_0x0c1ba2b8(iVar12,0);
      uVar9 = func_0x0c1ba2c6(iVar12,0);
      sVar4 = func_0x0c1ba18c(iVar12,0);
      uVar5 = func_0x0c1ba19a(iVar12,0);
      sVar6 = func_0x0c1ba6ac(iVar12,0);
      sVar10 = ((((sStack_e8 + 1) - sStack_ec) - sVar3) - (short)uVar9) + sVar6 * -2;
      sStack_d6 = ((((sStack_e6 + 1) - sStack_ea) - sVar4) - uVar5) + sVar6 * -2;
      sStack_e4 = sStack_ec + sVar3 + sVar6;
      sStack_e2 = sStack_ea + 1 + sVar6 + sVar4;
      iVar13 = (int)sVar7;
      _sStack_e0 = CONCAT22(sStack_e2 + -1 + sStack_d6,sStack_e4 + sVar10);
      if ((int)((uint)*(byte *)(iVar12 + 100) << 0x1f) < 0) {
        uVar9 = *(undefined4 *)(iVar12 + 0x44);
        uVar15 = *(undefined1 *)(iVar12 + 0x48);
      }
      else {
        bVar1 = *(byte *)(iVar12 + 0x38);
        if (bVar1 < 0xb) {
          uVar9 = *(undefined4 *)(iVar12 + 0x4c);
          uVar15 = *(undefined1 *)(iVar12 + 0x50);
        }
        else {
          if (bVar1 < 0x15) {
            uVar9 = *(undefined4 *)(iVar12 + 0x54);
            uVar5 = (ushort)*(byte *)(iVar12 + 0x58);
          }
          uVar15 = (undefined1)uVar5;
          if (0x14 < bVar1) {
            uVar9 = *(undefined4 *)(iVar12 + 0x5c);
            uVar15 = *(undefined1 *)(iVar12 + 0x60);
          }
        }
      }
      func_0x0c1c3e7c(&uStack_78);
      func_0x0c1ba83a(iVar12,0,&uStack_78);
      uStack_46 = *(undefined1 *)(iVar12 + 0x40);
      func_0x0c1c1a90(uVar8,&uStack_78,&sStack_e4);
      sVar7 = func_0x0c1d8286(*(undefined1 *)(iVar12 + 0x38),3,100,5,sVar10 + -5);
      func_0x0c1c3e7c(&uStack_78);
      func_0x0c1ba83a(iVar12,0x20000,&uStack_78);
      uVar2 = (uint3)uStack_78._2_2_;
      sStack_dc = sVar3 + sVar6 + sStack_ec;
      sStack_d8 = sStack_dc + sVar7;
      sStack_d6 = sStack_d6 + sStack_e2 + -2;
      sStack_da = sVar4 + sVar6 + sStack_ea + 1;
      uStack_78 = CONCAT13(uVar15,uVar2 << 0x10);
      uStack_74 = uVar9;
      func_0x0c1c1a90(uVar8,&uStack_78,&sStack_dc);
      func_0x0c1c3e1c(auStack_a4);
      func_0x0c1baae4(iVar12,0x20000);
      bVar1 = *(byte *)(iVar12 + 100);
      uVar14 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uStack_94 = 0xff000000;
      }
      else {
        uStack_94 = 0xffffffff;
      }
      if (*(int *)(iVar12 + 0x28) == 0) {
        uVar14 = 0;
      }
      else if ((bVar1 & 1) != 0) {
        iStack_f4 = (int)*(short *)(iVar12 + 0x2e);
        uVar14 = (uint)(short)(sStack_86 + 0x12);
      }
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        func_0x0c068350(auStack_d4,4,0x2c7af0ac,*(undefined1 *)(iVar12 + 0x38));
        func_0x0c1d9f40(&sStack_bc,auStack_d4,uStack_a0,(int)sStack_86,(int)sStack_88,0x1fff,0);
        sStack_e4 = sStack_ec + -2 + (short)((iVar11 - sStack_bc) / 2);
        sStack_e2 = sStack_ea + (short)((iVar13 - sStack_ba) / 2);
        _sStack_e0 = CONCAT22(sStack_e2 + sStack_ba,sStack_e4 + sStack_bc);
        func_0x0c1c5d14(uVar8,auStack_a4,&sStack_e4,auStack_d4,0);
      }
      func_0x0c1c3df4(auStack_d4);
      func_0x0c1bab84(iVar12,0,auStack_d4);
      sStack_d0 = *(short *)(iVar12 + 0x2c) >> 1;
      sStack_ce = *(short *)(iVar12 + 0x2e) >> 1;
      sStack_e4 = sStack_ec + -2;
      sStack_e2 = sStack_ea + -1;
      sStack_e0 = sStack_e8;
      sStack_de = sStack_e6;
      func_0x0c1c6378(uVar8,auStack_d4,&sStack_e4,*(undefined4 *)(iVar12 + 0x24));
      if (0 < (int)uVar14) {
        func_0x0c1c3df4(&sStack_bc);
        func_0x0c1bab84(iVar12,0,&sStack_bc);
        sVar7 = *(short *)(iVar12 + 0x2c);
        uStack_b8 = (undefined2)((int)sVar7 >> 1);
        sVar10 = *(short *)(iVar12 + 0x2e);
        uStack_b6 = (undefined2)((int)sVar10 >> 1);
        if ((*(byte *)(iVar12 + 100) & 4) == 0) {
          sStack_e4 = sStack_e8 + 2;
          sVar7 = sStack_e8 + 0x14;
          sStack_e2 = sStack_ea + (short)((iVar13 - iStack_f4) / 2);
          sVar10 = sStack_e2 + (short)iStack_f4 + -1;
        }
        else {
          sStack_e2 = sStack_ea + (short)((iVar13 - sVar10) / 2);
          sStack_e4 = sStack_ec + (short)((iVar11 - sVar7) / 2);
          sVar7 = sStack_e4 + sVar7;
          sVar10 = sStack_e2 + sVar10;
        }
        _sStack_e0 = CONCAT22(sVar10,sVar7);
        func_0x0c1c6378(uVar8,&sStack_bc,&sStack_e4,*(undefined4 *)(iVar12 + 0x28));
      }
    }
  }
  return;
}


