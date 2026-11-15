// SeApi_Set_DefaulCard_upper_layer @ 0xc061578  (thumb)

int SeApi_Set_DefaulCard_upper_layer(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  short sVar15;
  undefined8 uVar16;
  short asStack_104 [14];
  short asStack_e8 [48];
  short asStack_88 [50];
  
  func_0x0c4349c0(asStack_88,0,0x60);
  func_0x0c4349c0(asStack_e8,0,0x60);
  func_0x0c4349c0(asStack_104,0,0x1c);
  if ((*pbRam200b6750 & 0x32) == 2) {
    (**(code **)(pbRam200b6750 + 0x9c))();
    func_0x0c049d4c(40000);
    iVar3 = (**(code **)(pbRam200b6750 + 0xa4))();
    if (iVar3 == 0) {
      uVar9 = (uint)pbRam200b6750[0x34];
      bVar1 = pbRam200b6750[0x35];
      uVar11 = (uint)pbRam200b6750[0x36];
      uVar13 = uVar9 + bVar1 + uVar11 & 0xff;
      if (uVar11 == 0) {
        uVar11 = uVar9 * bVar1;
      }
      else {
        uVar11 = (uVar9 - 1) * (uint)bVar1 + uVar11 & 0xffff;
      }
      if ((uVar9 < 0xb) && (bVar1 < 0xb)) {
        FUN_0c05d9c0(0x10);
        sVar15 = 0x29;
        while ((sVar15 = sVar15 + -1, sVar15 != 0 && (iVar3 = FUN_0c05dc98(), iVar3 != 0))) {
          func_0x0c06e82c(100000);
        }
        func_0x0c47d3e8(0x10,asStack_88);
        FUN_0c05d9c0(0x11);
        sVar15 = 0x29;
        while ((sVar15 = sVar15 + -1, sVar15 != 0 && (iVar3 = FUN_0c05dc98(), iVar3 != 0))) {
          func_0x0c06e82c(100000);
        }
        func_0x0c47d3e8(0x11,asStack_e8);
        FUN_0c05d9c0(0x12);
        sVar15 = 0x29;
        while ((sVar15 = sVar15 + -1, sVar15 != 0 && (iVar3 = FUN_0c05dc98(), iVar3 != 0))) {
          func_0x0c06e82c(100000);
        }
        func_0x0c47d3e8(0x12,asStack_104,uVar13 << 1);
        psVar10 = asStack_e8;
        psVar4 = asStack_88;
        for (uVar6 = 0; uVar6 < uVar11; uVar6 = uVar6 + 1) {
          *psVar4 = (*psVar4 - *psVar10) * 3;
          psVar10 = psVar10 + 1;
          psVar4 = psVar4 + 1;
        }
        psVar10 = (short *)(param_1 + -2);
        psVar4 = asStack_88;
        do {
          psVar10 = psVar10 + 1;
          *psVar10 = *psVar4;
          psVar4 = psVar4 + 1;
        } while ((short *)(param_1 + 0x5e) != psVar10);
        iVar3 = 0;
        puVar14 = (ushort *)0x2c5e3414;
        for (uVar9 = 0; (uVar9 & 0xffff) < uVar11; uVar9 = uVar9 + 1) {
          uVar12 = ((uint)*puVar14 * 0x96) / 100 & 0xffff;
          if ((int)asStack_88[uVar9] < (int)(uint)(*puVar14 >> 1)) {
            iVar3 = -1;
            func_0x0c06b0e8(3,0x2c5e1dd9,0x2c5e2da5,uVar9,(int)asStack_88[uVar9],uVar12);
          }
          if ((int)uVar12 < (int)asStack_88[uVar9]) {
            iVar3 = -1;
            func_0x0c06b0e8(3,0x2c5e1e0b,0x2c5e2da5,uVar9,(int)asStack_88[uVar9],uVar12);
          }
          puVar14 = puVar14 + 1;
        }
        for (uVar9 = 0; (uVar9 & 0xffff) < uVar13; uVar9 = uVar9 + 1) {
          if (asStack_104[uVar9] == 0) {
            func_0x0c06b0e8(3,0x2c5e1e3d,0x2c5e2da5,uVar9,0);
            iVar3 = -1;
          }
          sVar15 = asStack_104[uVar9];
          uVar16 = func_0x0c486004((int)sVar15);
          uVar16 = func_0x0c48632c(0,0x413e8480,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          iVar5 = func_0x0c4865bc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x411e8480);
          if (iVar5 != 0) {
            func_0x0c06b0e8(3,0x2c5e1e63,0x2c5e2da5,uVar9,(int)sVar15);
            iVar3 = -1;
          }
        }
        if (iVar3 == 0) {
          uVar2 = 7;
          uVar8 = 0x2c5e1eb1;
          uVar7 = 0;
        }
        else {
          uVar7 = 0xffffffff;
          uVar2 = 3;
          uVar8 = 0x2c5e1e84;
        }
        func_0x0c06b0e8(uVar2,uVar8,0x2c5e2da5,uVar7);
        (**(code **)(pbRam200b6750 + 0x9c))();
        func_0x0c049d4c(40000);
        return iVar3;
      }
      uVar7 = 0x2c5e1db0;
    }
    else {
      uVar7 = 0x2c5e1d5c;
    }
    uVar2 = 3;
  }
  else {
    uVar2 = 7;
    uVar7 = 0x2c5e1d7e;
  }
  func_0x0c06b0e8(uVar2,uVar7,0x2c5e2da5);
  return -1;
}


