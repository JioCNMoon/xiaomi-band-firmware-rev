// FUN_0c4bfd50 @ 0xc4bfd50  (thumb)

void FUN_0c4bfd50(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  bool bVar14;
  longlong lVar15;
  undefined1 auStack_e0 [88];
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [88];
  
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 != '\b') {
    return;
  }
  FUN_0c130d20(6,0x2cbb1f20,0x2cb7aa24,0x2cd270ac,*(undefined2 *)(pcVar6 + 2));
  if (*(short *)(pcVar6 + 2) == 100) {
    bVar5 = pcVar6[8];
    FUN_0c130d20(4,0x2cbb1f40,0x2cb7aa24,0x2cd270ac,(uint)bVar5);
    uVar3 = (uint)(byte)pcVar6[1];
    if (uVar3 == 0x40) {
      FUN_0c2239dc(0x20114180);
      FUN_0c4bfb1c((uint)bVar5 << 0x10);
      goto LAB_0c4bfd7e;
    }
  }
  else {
LAB_0c4bfd7e:
    uVar3 = (uint)(byte)pcVar6[1];
  }
  uVar7 = (uint)*(ushort *)(pcVar6 + 8);
  uVar8 = uVar7 | uVar3 << 0x10;
  FUN_0c130d20(6,0x2cbb1f58,0x2cb7aa24,0x2cd270ac,uVar3,uVar7);
  if (uVar8 == 0x430036) {
    FUN_0c130d20(6,0x2cbb1fe8,0x2cb7aa24,0x2cd27030,*(undefined2 *)(pcVar6 + 0x10),uVar7);
    if (*(short *)(pcVar6 + 0x10) != 0) {
      uVar3 = 0;
      do {
        FUN_0c130d20(6,0x2cbb2004,0x2cb7aa24,0x2cd27030,
                     *(undefined1 *)(*(int *)(pcVar6 + 0x14) + uVar3 * 4),
                     (int)*(short *)(*(int *)(pcVar6 + 0x14) + uVar3 * 4 + 2));
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < *(ushort *)(pcVar6 + 0x10));
    }
    FUN_0c981584(0xf000f,pcVar6 + 0x10,1);
    return;
  }
  if (0x430036 < uVar8) {
    if (uVar8 == 0x440036) {
      FUN_0c130d20(4,0x2cbb2020,0x2cb7aa24,0x2cd270ac,uVar3,uVar7);
      return;
    }
LAB_0c4bfed0:
    FUN_0c130d20(4,0x2cbb1d8c,0x2cb7aa24,0x2cd270ac,pcVar6[1],*(undefined2 *)(pcVar6 + 8));
    return;
  }
  if (uVar8 != 0x400032) {
    if (uVar8 == 0x400033) {
      FUN_0c130d20(6,0x2cbb0bb4,0x2cb7aa24,0x2cd27048,pcVar6[0x10],uVar7);
      FUN_0c2239dc(0x20114180);
      if (pcVar6[0x18] != '\0') {
        FUN_0c4c07ac(pcVar6 + 0x20);
      }
      uRam200d4908 = 0;
      if (pcVar6[0x10] == '\0') {
        iVar4 = FUN_0c4ba2f4(3);
        if (iVar4 == 6) {
          FUN_0c4bb924();
        }
        else if (iVar4 == 7) {
          FUN_0c4bbc94();
        }
        else if (iVar4 == 5) {
          uStack_88 = uStack_88 & 0xffffff00;
          uStack_80._0_4_ = 0;
          uStack_80._4_4_ = 0;
          FUN_0c4bb738(3,0,uStack_88,uStack_84,0,0,3);
          FUN_0c9d9860(0xf002c);
          FUN_0c4ee2c0(0x2d,0,0,0,0);
        }
      }
      else {
        FUN_0c4bfb1c(pcVar6[0x10]);
        FUN_0c130d20(4,0x2cbb1fc8,0x2cb7aa24,0x2cd27048,pcVar6[0x10]);
      }
      uRam200d4908 = 1;
      FUN_0c4bfc4c(*(undefined4 *)(pcVar6 + 0x14));
      return;
    }
    goto LAB_0c4bfed0;
  }
  FUN_0c130d20(6,0x2cbb1750,0x2cb7aa24,0x2cd27080,*(undefined2 *)(pcVar6 + 0x20),pcVar6[0x22]);
  uVar9 = *(undefined4 *)(pcVar6 + 0x18);
  iVar10 = (int)pcVar6[0x16];
  iVar11 = (int)pcVar6[0x14];
  uVar12 = *(undefined4 *)(pcVar6 + 0x10);
  FUN_0c130d20(6,0x2cbb1774,0x2cb7aa24,0x2cd27080,uVar12,iVar11,iVar10,uVar9);
  uVar2 = FUN_0c4ba58c(0);
  iVar4 = FUN_0c4ba2a4();
  if (iVar4 == 0) {
    if (pcVar6[0x22] != '\0') {
      FUN_0c130d20(4,0x2cbb1840,0x2cb7aa24,0x2cd27080,uVar12,iVar11,iVar10,uVar9);
      uVar2 = 2;
      goto LAB_0c4bff46;
    }
  }
  else {
    lVar15 = FUN_0c4ba58c(1);
    if (lVar15 != 3) {
      FUN_0c130d20(4,0x2cbb1f70,0x2cb7aa24,0x2cd27080,uVar2,iVar11,iVar10,uVar9);
      uVar2 = 1;
      goto LAB_0c4bff46;
    }
  }
  circlularInOut(0x2cb7aa24,0x17);
  uRam200d4908 = 0;
  switch(pcVar6[0x22]) {
  case '\0':
    uStack_80._0_4_ = 0;
    uStack_80._4_4_ = 0;
    uStack_88 = uStack_88 & 0xffffff00;
    FUN_0c4bb738(*(undefined2 *)(pcVar6 + 0x20),0,uStack_88,uStack_84,0,0,3);
    FUN_0c9d9860(0xf002c);
    FUN_0c4ee2c0(0x2d,0,0,0,0);
    break;
  case '\x01':
    FUN_0c4bb924();
    break;
  case '\x02':
    FUN_0c4bbc94();
    break;
  case '\x03':
    puVar13 = *(undefined2 **)(pcVar6 + 0x4c);
    uVar1 = *(undefined2 *)(pcVar6 + 0x20);
    if (puVar13 == (undefined2 *)0x0) {
      uVar2 = FUN_0c4ba58c(2);
      uStack_88 = CONCAT31(uStack_88._1_3_,uVar2);
      uStack_80 = FUN_0c4ba58c(3);
      uVar2 = FUN_0c4ba58c(1);
      FUN_0c4bb1a8(5,uVar1,uStack_88,uStack_84,uStack_80,uVar2);
    }
    else {
      FUN_0c130d20(6,0x2cbb1fa4,0x2cb7aa24,0x2cd2706c);
      FUN_0c126d90(0x2cbb1fbc,puVar13 + 1,*puVar13);
      FUN_0c4bfc4c(puVar13);
      iVar4 = FUN_0c4a5fac();
      bVar5 = *(byte *)(iVar4 + 0x14);
      bVar14 = (int)((uint)bVar5 << 0x1f) < 0;
      if (bVar14) {
        bVar5 = bVar5 & 0xf7;
      }
      if (bVar14) {
        *(byte *)(iVar4 + 0x14) = bVar5;
      }
      FUN_0c4bbee0();
    }
  }
  uVar2 = 0;
  uRam200d4908 = 1;
LAB_0c4bff46:
  func_0x0c4c8980(&uStack_88,0,0x68);
  uStack_80._0_4_ = CONCAT31(uStack_80._1_3_,1);
  uStack_88 = CONCAT31(uStack_88._1_3_,uVar2);
  FUN_0c4c0464(auStack_e0);
  func_0x0c4c8db0(auStack_78,auStack_e0,0x58);
  iVar4 = FUN_0c3fe65c(0x11);
  if (iVar4 < 0) {
    iVar4 = FUN_0c3fe65c(0x12);
  }
  FUN_0c4c0328(iVar4,0x40,0x33,&uStack_88,0x68);
  return;
}


