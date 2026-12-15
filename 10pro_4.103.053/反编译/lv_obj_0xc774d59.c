// lv_obj @ 0xc774d59  (thumb)

/* WARNING: Possible PIC construction at 0x0c774ff0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c774ff4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_obj(int param_1)

{
  short sVar1;
  ushort uVar2;
  char *pcVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  byte *unaff_r4;
  byte *pbVar18;
  uint unaff_r5;
  uint uVar19;
  undefined1 *unaff_r6;
  undefined1 *puVar20;
  undefined1 *unaff_r7;
  undefined1 *puVar21;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar22;
  undefined4 uStack_180;
  uint uStack_17c;
  uint uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [88];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined2 uStack_96;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_24;
  uint uStack_20;
  
  puVar14 = &uStack_180;
  puVar21 = auStack_158;
  pbVar18 = *(byte **)(param_1 + 0x114);
  func_0x0c8ee6c8();
  iVar10 = func_0x0c900068();
  uVar8 = _DAT_0c775070;
  if ((iVar10 != 0x10) && (iVar10 != 0x15)) {
    uStack_180 = _DAT_0c775070;
    iVar10 = func_0x0ca4ef40(6,0,_DAT_0c775078,_DAT_0c775074);
    return iVar10;
  }
  uStack_17c = (uint)*(ushort *)(pbVar18 + 2);
  uStack_180 = _DAT_0c775070;
  func_0x0ca4ef40(6,0,_DAT_0c77507c,_DAT_0c775074);
  uVar13 = _DAT_0c7750a4;
  puVar20 = _DAT_0c775084;
  uStack_17c = (uint)*pbVar18;
  if (uStack_17c == 8) {
    sVar1 = *(short *)(pbVar18 + 2);
    *_DAT_0c775084 = 0;
    unaff_r8 = _DAT_0c7750d8;
    if (sVar1 == 100) {
      bVar5 = pbVar18[8];
      uStack_180 = _DAT_0c7750d8;
      uStack_17c = (uint)bVar5;
      func_0x0ca4ef40(4,0,_DAT_0c7750d4,_DAT_0c775074);
      uVar9 = (uint)pbVar18[1];
      if (uVar9 == 0x1a) {
        func_0x0c280a18(_DAT_0c7750d0);
        iVar10 = func_0x0c76b7dc(4);
        if (iVar10 == 0) {
          func_0x0c596e18(&uStack_100,0,0xe0);
          uStack_100 = CONCAT31(uStack_100._1_3_,10);
          func_0x0c774c08(&uStack_100);
          uVar9 = (uint)pbVar18[1];
        }
        else {
          func_0x0c77499c(iVar10,(uint)bVar5 << 0x10,0);
          uVar9 = (uint)pbVar18[1];
        }
      }
    }
    else {
      uVar9 = (uint)pbVar18[1];
    }
    uStack_178 = (uint)*(ushort *)(pbVar18 + 8);
    uVar19 = uStack_178 | uVar9 << 0x10;
    uStack_180 = unaff_r8;
    uStack_17c = uVar9;
    func_0x0ca4ef40(6,0,_DAT_0c775088,_DAT_0c775074);
    uVar8 = _DAT_0c7750dc;
    if (uVar19 == _DAT_0c77508c) {
      uStack_17c = (uint)pbVar18[0x10];
      uStack_180 = _DAT_0c7750c8;
      func_0x0ca4ef40(6,0,_DAT_0c7750cc,_DAT_0c775074);
      func_0x0c280a18(_DAT_0c7750d0);
      if (pbVar18[0x18] != 0) {
        func_0x0c7733b8(pbVar18 + 0x20);
      }
      iVar10 = func_0x0c76b7dc(4);
      if (iVar10 == 0) {
        iVar10 = func_0x0c774c08(pbVar18 + 0x10);
      }
      else {
        iVar10 = func_0x0c77499c(iVar10,pbVar18[0x10],pbVar18 + 0x10);
      }
      goto LAB_0c774fd4;
    }
    if (uVar19 == _DAT_0c77508c + 0x30003) {
      pbVar18 = pbVar18 + 0x10;
      func_0x0c7733b8(pbVar18);
      bVar7 = true;
      unaff_lr = 0xc774ff5;
      uVar8 = _DAT_0c7750c4;
      pbStack_24 = pbVar18;
      goto SUB_0c8f7474;
    }
    if (uVar19 != _DAT_0c775090) {
      uStack_178 = (uint)*(ushort *)(pbVar18 + 8);
      uStack_17c = (uint)pbVar18[1];
      uStack_180 = unaff_r8;
      iVar10 = func_0x0ca4ef40(4,0,_DAT_0c7750ac,_DAT_0c775074);
      goto LAB_0c774fd4;
    }
    uStack_178 = (uint)pbVar18[0x22];
    uStack_17c = (uint)*(ushort *)(pbVar18 + 0x20);
    uStack_180 = _DAT_0c7750dc;
    func_0x0ca4ef40(6,0,_DAT_0c775094,_DAT_0c775074);
    uStack_170 = *(undefined4 *)(pbVar18 + 0x18);
    iStack_174 = (int)(char)pbVar18[0x16];
    uStack_178 = (uint)(char)pbVar18[0x14];
    uStack_17c = *(uint *)(pbVar18 + 0x10);
    uStack_180 = uVar8;
    func_0x0ca4ef40(6,0,_DAT_0c775098,_DAT_0c775074);
    bVar5 = pbVar18[0x22];
    iVar10 = func_0x0c76b72c();
    if ((bVar5 == 0) || (iVar10 != 0)) {
      cVar6 = func_0x0c76ba24(1);
      iVar10 = _DAT_0c7750e0;
      if (cVar6 == '\x03') {
        uStack_180 = _DAT_0c775278;
        func_0x0ca4ef40(4,0,_DAT_0c775280,_DAT_0c77527c);
LAB_0c774f6e:
        uVar4 = 3;
      }
      else {
        uVar8 = (**(code **)(*(int *)(_DAT_0c7750e0 + 0x1c) + 0xb4))(_DAT_0c7750bc,_DAT_0c7750b8,0);
        iVar11 = func_0x0c1ff808(uVar8,_DAT_0c7750b8);
        if ((iVar11 == 0) || (iVar12 = func_0x0c200298(), iVar12 == 0)) {
          func_0x0c1feff0(uVar8);
        }
        else {
          iVar12 = *(int *)(iVar11 + 0x18);
          iVar11 = *(int *)(iVar11 + 0x1c);
          func_0x0c1feff0(uVar8);
          if (iVar12 == 1 && iVar11 == 0) {
            uStack_180 = _DAT_0c77509c;
            func_0x0ca4ef40(4,0,_DAT_0c7750c0,_DAT_0c775074);
            goto LAB_0c774f6e;
          }
        }
        func_0x0c8da45c(_DAT_0c77527c,0x17);
        switch(pbVar18[0x22]) {
        case 0:
          func_0x0c596e18(&uStack_100,0,0x28);
          if (pbVar18[0x30] != 0) {
            uStack_170 = *(undefined4 *)(pbVar18 + 0x48);
            uStack_178 = *(uint *)(pbVar18 + 0x40);
            iStack_174 = *(int *)(pbVar18 + 0x44);
            uStack_17c = (uint)pbVar18[0x38];
            uStack_180 = uRam0c77529c;
            func_0x0ca4ef40(6,0,uRam0c7752a0,_DAT_0c77527c);
            uStack_100 = CONCAT31(uStack_100._1_3_,pbVar18[0x38]);
            if (pbVar18[0x39] == 0) {
              uStack_f8 = 0;
              uStack_f4 = 0;
            }
            else {
              uStack_f8 = *(undefined4 *)(pbVar18 + 0x40);
              uStack_f4 = *(undefined4 *)(pbVar18 + 0x44);
            }
            func_0x0c773ad4(*(undefined4 *)(pbVar18 + 0x48));
          }
          uStack_160 = 4;
          uStack_180 = uStack_f8;
          uStack_17c = uStack_f4;
          uStack_178 = iStack_f0;
          iStack_174 = iStack_ec;
          uStack_170 = uStack_e8;
          uStack_16c = uStack_e4;
          uStack_168 = uStack_e0;
          uStack_164 = uStack_dc;
          func_0x0c76cd38(*(undefined2 *)(pbVar18 + 0x20),uStack_e4,uStack_100,uStack_fc);
          (**(code **)(*(int *)(iVar10 + 0x1c) + 0xb4))(uRam0c775294,uRam0c775290,0);
          func_0x0c1feff0();
          break;
        case 1:
          func_0x0c76cf68();
          break;
        case 2:
          func_0x0c76d420();
          break;
        case 3:
          uVar8 = (**(code **)(*(int *)(iVar10 + 0x1c) + 0xb4))(uRam0c775288,uRam0c775284,0);
          uVar13 = func_0x0c1ff808(uVar8,uRam0c77528c);
          iVar11 = func_0x0c200264();
          if ((iVar11 != 0) && (iVar11 = func_0x0c200248(uVar13), iVar11 != 0)) {
            uVar13 = func_0x0c20010c();
            func_0x0c1ffa50(uVar13,uRam0c775298,0);
            (**(code **)(*(int *)(iVar10 + 0x1c) + 0xb0))(uRam0c775288,uRam0c775284,uVar13);
            func_0x0c1feff0(uVar13);
          }
          func_0x0c1feff0(uVar8);
          func_0x0c76d878();
        }
        uVar4 = 0;
      }
    }
    else {
      uStack_180 = _DAT_0c77509c;
      func_0x0ca4ef40(4,0,_DAT_0c7750a0,_DAT_0c775074);
      uVar4 = 2;
    }
    func_0x0c596e18(&uStack_100,0,0xe0);
    uStack_96 = 0x201;
    uStack_f8 = CONCAT31(uStack_f8._1_3_,1);
    uStack_100 = CONCAT31(uStack_100._1_3_,uVar4);
    func_0x0c773708(puVar21);
    func_0x0c595e30(&iStack_f0,puVar21,0x58);
    iVar10 = func_0x0c9000b4(0x10);
    if ((-1 < iVar10) || (iVar10 = func_0x0c9000b4(0x15), -1 < iVar10)) {
      uStack_180 = 0xe0;
      iVar10 = func_0x0c7735c4(iVar10,0x1a,0x15,&uStack_100);
    }
LAB_0c774fd4:
    *puVar20 = 1;
    return iVar10;
  }
  if (uStack_17c != 0x17) {
    uStack_178 = (uint)pbVar18[1];
    uStack_180 = uVar8;
    iVar10 = func_0x0ca4ef40(4,0,_DAT_0c775080,_DAT_0c775074);
    return iVar10;
  }
  bVar5 = pbVar18[1];
  uStack_17c = (uint)bVar5;
  uVar2 = *(ushort *)(pbVar18 + 8);
  uStack_178 = (uint)uVar2;
  uStack_180 = _DAT_0c7750a4;
  func_0x0ca4ef40(6,0,_DAT_0c775088,_DAT_0c775074);
  pcVar3 = _DAT_0c7750b0;
  if (CONCAT12(bVar5,uVar2) != _DAT_0c7750a8) {
    uStack_178 = (uint)*(ushort *)(pbVar18 + 8);
    uStack_17c = (uint)pbVar18[1];
    uStack_180 = uVar13;
    iVar10 = func_0x0ca4ef40(4,0,_DAT_0c7750ac,_DAT_0c775074);
    return iVar10;
  }
  uStack_17c = (uint)pbVar18[0x14];
  uStack_180 = uVar13;
  func_0x0ca4ef40(6,0,_DAT_0c7750b4,_DAT_0c775074);
  if (*pcVar3 == '\0') {
LAB_0c7750e4:
    bVar7 = false;
  }
  else {
    uStack_f4 = 0;
    iStack_f0 = 0;
    iStack_ec = 0;
    uStack_e8 = 0;
    uStack_f8 = 0;
    uStack_100 = 0x35;
    if (pbVar18[0x14] == 0) {
      uStack_fc = 1;
    }
    else {
      uStack_fc = 2;
    }
    func_0x0c77736c(&uStack_100);
    if (*pcVar3 == '\0') goto LAB_0c7750e4;
    bVar7 = pbVar18[0x14] == 0;
  }
  pbStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uVar8 = func_0x0c76ba24(8);
  uVar9 = func_0x0c76ba24(1);
  uVar4 = func_0x0c76ba24(2);
  uVar22 = func_0x0c76ba24(3);
  uVar9 = uVar9 & 0xff;
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar4);
  uStack_48 = uVar22;
  pbVar18 = (byte *)func_0x0c773a30(uVar9 == 3,bVar7);
  uStack_78._0_4_ = 0x12;
  func_0x0c76bbf8(uVar9,uVar8,pbVar18,0);
  if (bVar7 != false) {
    bVar5 = func_0x0c773ac4();
    func_0x0c773a6c(bVar5 | 2);
  }
  uStack_70 = uStack_40;
  uStack_6c = uStack_3c;
  uStack_68 = uStack_38;
  uStack_64 = uStack_34;
  uStack_60 = uStack_30;
  uStack_5c = uStack_2c;
  uStack_58 = uVar9;
  uStack_78 = uStack_48;
  func_0x0c76c528('\t' - bVar7,uVar8,uStack_50,uStack_4c);
  bVar7 = false;
  uVar8 = _DAT_0c774c04;
  uVar19 = uStack_20;
  puVar20 = unaff_r6;
  puVar21 = unaff_r7;
  puVar14 = (undefined4 *)register0x00000054;
SUB_0c8f7474:
  *(undefined4 *)((int)puVar14 + -4) = unaff_lr;
  *(undefined4 *)((int)puVar14 + -8) = unaff_r8;
  *(undefined1 **)((int)puVar14 + -0xc) = puVar21;
  *(undefined1 **)((int)puVar14 + -0x10) = puVar20;
  *(uint *)((int)puVar14 + -0x14) = uVar19;
  *(byte **)((int)puVar14 + -0x18) = pbStack_24;
  puVar14 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar14 == (undefined4 *)0x0) {
    iVar10 = -1;
  }
  else {
    *puVar14 = uVar8;
    puVar14[1] = pbVar18;
    puVar14[2] = 0;
    if (bVar7) {
      iVar10 = func_0x0c8f71f0();
      func_0x0ca57f88(puVar14);
    }
    else {
      piVar15 = (int *)func_0x0ca57fd4(0xc);
      pcVar3 = _DAT_0c8f74fc;
      iVar10 = _DAT_0c8f74f8;
      if (piVar15 != (int *)0x0) {
        puVar17 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
        cVar6 = *_DAT_0c8f74fc;
        piVar15[1] = (int)puVar17;
        piVar15[2] = (int)puVar14;
        *piVar15 = iVar10;
        *puVar17 = piVar15;
        *(int **)(iVar10 + 4) = piVar15;
        uVar13 = _DAT_0c8f7508;
        uVar8 = _DAT_0c8f7500;
        if (cVar6 == '\0') {
          uVar16 = *_DAT_0c8f7504;
          *pcVar3 = '\x01';
          func_0x0c27e970(uVar16,uVar8,uVar13);
        }
        func_0x0c27ea2c(_DAT_0c8f7500);
        return 0;
      }
      func_0x0ca57f88(puVar14);
      iVar10 = -2;
    }
  }
  return iVar10;
}


