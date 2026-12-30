// FUN_0c4c0ed0 @ 0xc4c0ed0  (thumb)

void FUN_0c4c0ed0(int param_1)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 auStack_150 [88];
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_8e;
  
  pcVar8 = *(char **)(param_1 + 0x18);
  FUN_0c9e523c();
  iVar5 = FUN_0c3fe618();
  if ((iVar5 != 0x10) && (iVar5 != 0x15)) {
    FUN_0c130d20(6,0x2cbb2348,0x2cb7aa24,0x2cd27258);
    return;
  }
  FUN_0c130d20(6,0x2cbb1f20,0x2cb7aa24,0x2cd27258,*(undefined2 *)(pcVar8 + 2));
  cVar3 = *pcVar8;
  if (cVar3 != '\b') {
    if (cVar3 != '\x17') {
      FUN_0c130d20(4,0x2cbb23ec,0x2cbb23e4,0x2cd27258,cVar3,pcVar8[1]);
      return;
    }
    uVar1 = *(ushort *)(pcVar8 + 8);
    uVar6 = (uint)uVar1;
    cVar3 = pcVar8[1];
    FUN_0c130d20(6,0x2cbb1f58,0x2cb7aa24,0x2cd271a4,cVar3,uVar6);
    if (CONCAT12(cVar3,uVar1) != 0xc000a) {
      FUN_0c130d20(4,0x2cbb1d8c,0x2cb7aa24,0x2cd271a4,pcVar8[1],*(undefined2 *)(pcVar8 + 8));
      return;
    }
    FUN_0c130d20(6,0x2cbb23c8,0x2cb7aa24,0x2cd271a4,pcVar8[0x14],uVar6);
    if (cRam20114298 != '\0') {
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_f0 = 0;
      uStack_f8 = 0x35;
      if (pcVar8[0x14] == '\0') {
        uStack_f4 = 1;
      }
      else {
        uStack_f4 = 2;
      }
      FUN_0c4c37e8(&uStack_f8);
      if (cRam20114298 != '\0') {
        bVar4 = pcVar8[0x14] == '\0';
        goto LAB_0c4c117e;
      }
    }
    bVar4 = false;
LAB_0c4c117e:
    FUN_0c4c0c44(bVar4);
    return;
  }
  uRam200d4918 = 0;
  if (*(short *)(pcVar8 + 2) == 100) {
    bVar2 = pcVar8[8];
    FUN_0c130d20(4,0x2cbb1f40,0x2cb7aa24,0x2cd27244,(uint)bVar2);
    uVar6 = (uint)(byte)pcVar8[1];
    if (uVar6 == 0x1a) {
      FUN_0c2239dc(0x20114210);
      iVar5 = FUN_0c4ba2f4(4);
      if (iVar5 == 0) {
        func_0x0c4c8980(&uStack_f8,0,0xe0);
        uStack_f8 = CONCAT31(uStack_f8._1_3_,10);
        FUN_0c4c0d94(&uStack_f8);
        goto LAB_0c4c0f44;
      }
      FUN_0c4c0ae8(iVar5,(uint)bVar2 << 0x10,0);
      uVar6 = (uint)(byte)pcVar8[1];
    }
  }
  else {
LAB_0c4c0f44:
    uVar6 = (uint)(byte)pcVar8[1];
  }
  uVar9 = (uint)*(ushort *)(pcVar8 + 8);
  uVar10 = uVar9 | uVar6 << 0x10;
  FUN_0c130d20(6,0x2cbb1f58,0x2cb7aa24,0x2cd27244,uVar6,uVar9);
  if (uVar10 == 0x1a0015) {
    FUN_0c130d20(6,0x2cbb0bb4,0x2cb7aa24,0x2cd271bc,pcVar8[0x10],uVar9);
    FUN_0c2239dc(0x20114210);
    if (pcVar8[0x18] != '\0') {
      FUN_0c4c07ac(pcVar8 + 0x20);
    }
    iVar5 = FUN_0c4ba2f4(4);
    if (iVar5 != 0) {
      FUN_0c4c0ae8(iVar5,pcVar8[0x10],pcVar8 + 0x10);
      uRam200d4918 = 1;
      return;
    }
    FUN_0c4c0d94(pcVar8 + 0x10);
    uRam200d4918 = 1;
    return;
  }
  if (uVar10 == 0x1d0018) {
    FUN_0c4c07ac(pcVar8 + 0x10);
    FUN_0c981584(0xf0011,pcVar8 + 0x10,1);
    uRam200d4918 = 1;
    return;
  }
  if (uVar10 != 0x1a0014) {
    FUN_0c130d20(4,0x2cbb1d8c,0x2cb7aa24,0x2cd27244,pcVar8[1],*(undefined2 *)(pcVar8 + 8));
    uRam200d4918 = 1;
    return;
  }
  FUN_0c130d20(6,0x2cbb1750,0x2cb7aa24,0x2cd27204,*(undefined2 *)(pcVar8 + 0x20),pcVar8[0x22]);
  uVar11 = *(undefined4 *)(pcVar8 + 0x18);
  iVar12 = (int)pcVar8[0x16];
  iVar13 = (int)pcVar8[0x14];
  uVar14 = *(undefined4 *)(pcVar8 + 0x10);
  FUN_0c130d20(6,0x2cbb1774,0x2cb7aa24,0x2cd27204,uVar14,iVar13,iVar12,uVar11);
  cVar3 = pcVar8[0x22];
  iVar5 = FUN_0c4ba2a4();
  if ((cVar3 == '\0') || (iVar5 != 0)) {
    cVar3 = FUN_0c4ba58c(1);
    if (cVar3 == '\x03') {
      FUN_0c130d20(4,0x2cbb2370,0x2cb7aa24,0x2cd271f0,uVar14,iVar13,iVar12,uVar11);
    }
    else {
      iVar5 = FUN_0c5d0528(0,2);
      if (iVar5 == 0) {
        circlularInOut(0x2cb7aa24,0x17);
        switch(pcVar8[0x22]) {
        case '\0':
          uStack_f0 = 0;
          uStack_ec = 0;
          uStack_f8 = uStack_f8 & 0xffffff00;
          uVar11 = 0;
          uVar14 = 0;
          if (pcVar8[0x30] != '\0') {
            FUN_0c130d20(6,0x2cbb20c0,0x2cb7aa24,0x2cd271d4,pcVar8[0x38],iVar13,
                         *(undefined4 *)(pcVar8 + 0x40),*(undefined4 *)(pcVar8 + 0x44),
                         *(undefined4 *)(pcVar8 + 0x48));
            uStack_f8 = CONCAT31(uStack_f8._1_3_,pcVar8[0x38]);
            if (pcVar8[0x39] != '\0') {
              uVar11 = *(undefined4 *)(pcVar8 + 0x40);
              uVar14 = *(undefined4 *)(pcVar8 + 0x44);
            }
            uStack_f0 = uVar11;
            uStack_ec = uVar14;
            FUN_0c4c0724(*(undefined4 *)(pcVar8 + 0x48));
          }
          FUN_0c4bb738(*(undefined2 *)(pcVar8 + 0x20),uStack_ec,uStack_f8,uStack_f4,uStack_f0,
                       uStack_ec,4);
          FUN_0c9d9860(0x430007);
          break;
        case '\x01':
          FUN_0c4bb924();
          break;
        case '\x02':
          FUN_0c4bbc94();
          break;
        case '\x03':
          FUN_0c4bbee0();
        }
        uVar7 = 0;
        goto LAB_0c4c0fce;
      }
      FUN_0c130d20(4,0x2cbb23a4,0x2cb7aa24,0x2cd271f0,uVar14,iVar13,iVar12,uVar11);
    }
    uVar7 = 3;
  }
  else {
    FUN_0c130d20(4,0x2cbb1840,0x2cb7aa24,0x2cd271f0,uVar14,iVar13,iVar12,uVar11);
    uVar7 = 2;
  }
LAB_0c4c0fce:
  func_0x0c4c8980(&uStack_f8,0,0xe0);
  uStack_8e = 0x201;
  uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
  uStack_f8 = CONCAT31(uStack_f8._1_3_,uVar7);
  FUN_0c4c0464(auStack_150);
  func_0x0c4c8db0(&uStack_e8,auStack_150,0x58);
  iVar5 = FUN_0c3fe65c(0x10);
  if ((-1 < iVar5) || (iVar5 = FUN_0c3fe65c(0x15), -1 < iVar5)) {
    FUN_0c4c0328(iVar5,0x1a,0x15,&uStack_f8,0xe0);
  }
  uRam200d4918 = 1;
  return;
}


