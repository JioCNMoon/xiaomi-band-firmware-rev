// FUN_0c4be5b0 @ 0xc4be5b0  (thumb)

void FUN_0c4be5b0(int param_1)

{
  bool bVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  uint3 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  longlong lVar18;
  undefined1 auStack_170 [88];
  int aiStack_118 [2];
  int aiStack_110 [2];
  uint uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  undefined4 uStack_ec;
  uint uStack_dc;
  undefined2 uStack_9e;
  bool bStack_9a;
  undefined1 auStack_98 [88];
  undefined2 uStack_40;
  
  pcVar11 = *(char **)(param_1 + 0x18);
  FUN_0c9e523c();
  iVar7 = FUN_0c3fe618();
  if (2 < iVar7 + 1U) {
    FUN_0c130d20(6,0x2cbb16f0,0x2cb7aa24,0x2cd26e40,iVar7);
    return;
  }
  if (*pcVar11 != '\b') {
    return;
  }
  uVar5 = CONCAT12(pcVar11[1],*(undefined2 *)(pcVar11 + 8));
  if (uVar5 == 0x1d0018) {
LAB_0c4be9ae:
    FUN_0c4c0464(&uStack_108);
    FUN_0c130d20(6,0x2cbb18f8,0x2cb7aa24,0x2cd26d84,uStack_108 & 0xffff);
    FUN_0c130d20(6,0x2cbb191c,0x2cb7aa24,0x2cd26d84,uStack_104);
    FUN_0c4be328(0x1d,0x18,&uStack_108,0x58);
    goto LAB_0c4be7c0;
  }
  if (0x1d0018 < uVar5) {
    if (uVar5 == 0x1e0019) {
      uStack_108 = 0x200;
      FUN_0c130d20(6,0x2cbb1734,0x2cb7aa24,0x2cd26e24);
      FUN_0c4be328(0x1e,0x1a,&uStack_108,4);
    }
    else if ((uVar5 == 0x34002c) && (uVar2 = *(ushort *)(pcVar11 + 0x10), uVar2 != 0)) {
      iVar7 = 0;
      do {
        iVar10 = *(int *)(pcVar11 + 0x14);
        puVar8 = (undefined4 *)screen_init(0x10);
        puVar17 = (undefined2 *)(iVar10 + iVar7);
        if (puVar8 == (undefined4 *)0x0) {
          func_0x0c4c8980(&uStack_108,0,0xdc);
          uVar15 = (uint)*(byte *)(puVar17 + 4);
          if (uVar15 != 0) {
            uVar15 = *(uint *)(puVar17 + 6);
            uStack_dc = uVar15;
          }
          uStack_ec = *(undefined4 *)(puVar17 + 2);
          FUN_0c130d20(6,0x2cbb16b8,0x2cb7aa24,0x2cd26d5c,*puVar17,uStack_ec,uVar15);
          FUN_0c4f84c0(*puVar17,&uStack_108);
        }
        else {
          uVar13 = *(undefined4 *)(puVar17 + 4);
          uVar9 = *(undefined4 *)(puVar17 + 6);
          uVar12 = *(undefined4 *)(iVar10 + iVar7);
          puVar8[1] = *(undefined4 *)(puVar17 + 2);
          puVar8[2] = uVar13;
          puVar8[3] = uVar9;
          *puVar8 = uVar12;
          iVar10 = FUN_0c9e5578(&UNK_0c57e55d,puVar8,0);
          if (iVar10 < 0) {
            FUN_0c130d20(4,0x2cbb194c,0x2cb7aa24,0x2cd26d6c);
            func_0x0c4c8980(&uStack_108,0,0xdc);
            uVar15 = (uint)*(byte *)(puVar8 + 2);
            if (uVar15 != 0) {
              uVar15 = puVar8[3];
              uStack_dc = uVar15;
            }
            uStack_ec = puVar8[1];
            FUN_0c130d20(6,0x2cbb16b8,0x2cb7aa24,0x2cd26d5c,*(undefined2 *)puVar8,uStack_ec,uVar15);
            FUN_0c4f84c0(*(undefined2 *)puVar8,&uStack_108);
            aod_alarm_cb(puVar8);
          }
        }
        iVar7 = iVar7 + 0x10;
      } while ((uint)uVar2 * 0x10 != iVar7);
    }
    goto LAB_0c4be7c0;
  }
  if (uVar5 == 0x1a0015) {
    FUN_0c130d20(6,0x2cbb1894,0x2cb7aa24,0x2cd26da4,pcVar11[0x10]);
    cRam200d4905 = pcVar11[0x10];
    if (pcVar11[0x18] != '\0') {
      FUN_0c4c07ac(pcVar11 + 0x20);
    }
    if (pcVar11[0x78] != '\0') {
      FUN_0c130d20(6,0x2cbb18bc,0x2cb7aa24,0x2cd26da4,pcVar11[0x79]);
    }
    if (pcVar11[0x7a] != '\0') {
      FUN_0c130d20(6,0x2cbb18d8,0x2cb7aa24,0x2cd26da4,pcVar11[0x7b]);
    }
    goto LAB_0c4be7c0;
  }
  if (uVar5 == 0x1d0000) goto LAB_0c4be9ae;
  if (uVar5 != 0x1a0014) goto LAB_0c4be7c0;
  FUN_0c130d20(6,0x2cbb1750,0x2cb7aa24,0x2cd26ddc,*(undefined2 *)(pcVar11 + 0x20),pcVar11[0x22]);
  uVar13 = *(undefined4 *)(pcVar11 + 0x18);
  uVar14 = (uint)pcVar11[0x16];
  iVar7 = (int)pcVar11[0x14];
  FUN_0c130d20(6,0x2cbb1774,0x2cb7aa24,0x2cd26ddc,*(undefined4 *)(pcVar11 + 0x10),iVar7,uVar14,
               uVar13);
  uVar15 = (uint)*(ushort *)(pcVar11 + 0x2a);
  FUN_0c130d20(6,0x2cbb17a0,0x2cb7aa24,0x2cd26ddc,uVar15);
  uVar16 = 0;
  bRam200d4904 = 7;
  uRam20113d70 = 0;
  if (*(short *)(pcVar11 + 0x2a) != 0) {
    iVar10 = *(int *)(pcVar11 + 0x2c);
    do {
      while( true ) {
        uVar14 = (uint)*(byte *)(iVar10 + uVar16 * 8);
        iVar7 = *(int *)(iVar10 + uVar16 * 8 + 4);
        uVar15 = uVar16;
        FUN_0c130d20(6,0x2cbb17c8,0x2cb7aa24,0x2cd26ddc,uVar16,iVar7,uVar14,uVar13);
        iVar10 = *(int *)(pcVar11 + 0x2c);
        bVar3 = *(byte *)(iVar10 + uVar16 * 8);
        if (2 < bVar3 - 1) break;
        uRam20113d70 = *(undefined4 *)(uVar16 * 8 + iVar10 + 4);
        uVar16 = uVar16 + 1;
        bRam200d4904 = bVar3;
        if (*(ushort *)(pcVar11 + 0x2a) <= uVar16) goto LAB_0c4be6a8;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(ushort *)(pcVar11 + 0x2a));
  }
LAB_0c4be6a8:
  if (pcVar11[0x22] == '\0') {
    cRam200d4905 = '\x01';
  }
  if ((*(short *)(pcVar11 + 0x20) == 0) || (iVar10 = FUN_0c4cde84(), iVar10 == 0)) {
    FUN_0c130d20(3,0x2cbb17ec,0x2cb7aa24,0x2cd26ddc,uVar15,iVar7,uVar14,uVar13);
    uVar6 = 4;
  }
  else {
    uVar6 = FUN_0c4ba58c(0);
    iVar7 = FUN_0c4ba2a4();
    readjust_scroll(aiStack_118,0xc);
    if ((aiStack_118[0] << 8 < 0) &&
       (((lVar18 = FUN_0c4ba58c(1), lVar18 == 1 || (lVar18 = FUN_0c4ba58c(1), lVar18 == 0)) &&
        (lVar18 = FUN_0c4ba58c(10), lVar18 == 6)))) {
      if (iVar7 != 0) goto LAB_0c4bea32;
LAB_0c4be6e4:
      iVar10 = FUN_0c5113b4();
      if (iVar10 != 0) goto LAB_0c4bead6;
      if (pcVar11[0x22] == '\0') goto LAB_0c4bea32;
LAB_0c4be6f8:
      FUN_0c130d20(4,0x2cbb1840,0x2cb7aa24,0x2cd26ddc);
      uVar6 = 2;
    }
    else {
      if (iVar7 == 0) goto LAB_0c4be6e4;
LAB_0c4bead6:
      lVar18 = FUN_0c4ba58c(1);
      if (lVar18 == 2) {
        if ((pcVar11[0x22] != '\0') && (iVar7 == 0)) goto LAB_0c4be6f8;
LAB_0c4bea32:
        circlularInOut(0x2cb7aa24,0x17);
        uRam200d4906 = 0;
        switch(pcVar11[0x22]) {
        case '\0':
          uStack_100._0_4_ = 0;
          uStack_100._4_4_ = 0;
          uStack_108 = uStack_108 & 0xffffff00;
          FUN_0c4bb738(*(undefined2 *)(pcVar11 + 0x20),0,uStack_108,uStack_104,0,0,2);
          break;
        case '\x01':
          FUN_0c4bb924();
          break;
        case '\x02':
          FUN_0c4bbc94();
          FUN_0c981584(0xf0009,0,1);
          break;
        case '\x03':
          const_cast();
          sVar4 = *(short *)(pcVar11 + 0x20);
          readjust_scroll(aiStack_110,0xc);
          if (((aiStack_110[0] << 8 < 0) && (iVar7 = FUN_0c4ba3c8(), iVar7 != 0)) &&
             ((sVar4 == 6 && (iVar7 = CURLOPT_NOBODY(6), iVar7 == 0)))) {
            uVar6 = FUN_0c4ba58c(2);
            uStack_108 = CONCAT31(uStack_108._1_3_,uVar6);
            uStack_100 = FUN_0c4ba58c(3);
            uVar6 = FUN_0c4ba58c(1);
            FUN_0c4bb1a8(5,6,uStack_108,uStack_104,uStack_100,uVar6);
          }
          else {
            FUN_0c4bbee0();
          }
        }
        uVar6 = 0;
        uRam200d4906 = 1;
      }
      else {
        FUN_0c130d20(4,0x2cbb180c,0x2cb7aa24,0x2cd26ddc,uVar6);
        uVar6 = 1;
      }
    }
  }
  uVar2 = *(ushort *)(pcVar11 + 0x20);
  func_0x0c4c8980(&uStack_108,0,0xe0);
  uStack_108 = CONCAT31(uStack_108._1_3_,uVar6);
  uStack_9e = 0x201;
  uStack_100._0_4_ = CONCAT31(uStack_100._1_3_,1);
  func_0x0c4c8db0(auStack_98,0x20113d7c,0x6c);
  bStack_9a = true;
  bVar1 = uVar2 - 2 < 2;
  if (bVar1) {
    uRam20113db6 = 0;
    uRam20113dca = 0;
    uRam20113dba = 0;
    uRam20113dce = 0;
    uRam20113dd6 = 0;
    uRam20113dd2 = 0;
    uRam20113dda = 0;
    uRam20113de2 = 0;
    uRam20113dde = 0;
    func_0x0c4c8db0(auStack_98,0x20113d7c,0x6c);
  }
  bStack_9a = !bVar1;
  FUN_0c4c0464(auStack_170);
  func_0x0c4c8db0(auStack_f8,auStack_170,0x58);
  FUN_0c130d20(6,0x2cbb1860,0x2cb7aa24,0x2cd26dbc,uStack_40);
  FUN_0c4be328(0x1a,0x15,&uStack_108,0xe0);
LAB_0c4be7c0:
  FUN_0c4e31cc();
  return;
}


