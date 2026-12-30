// FUN_0c57ae1c @ 0xc57ae1c  (thumb)

void FUN_0c57ae1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_2e0 [176];
  undefined4 uStack_230;
  uint uStack_22c;
  int iStack_228;
  uint uStack_224;
  undefined1 auStack_220 [17];
  undefined1 uStack_20f;
  undefined1 uStack_20e;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined2 uStack_160;
  ushort uStack_15e;
  undefined4 *puStack_15c;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cbdd404,0x2cd38984);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb87a94,0x2cb8629c,0x2cd38984);
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 != '\b') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbdd404,0x2cd38984);
    return;
  }
  switch(pcVar6[1]) {
  case '=':
    FUN_0c130d20(6,0x2cbdd684,0x2cbdd404,0x2cd38984);
    FUN_0c130d20(6,0x2cbdd6d0,0x2cbdd6c0,0x2cd38964);
    func_0x0c4c8980(&uStack_170,0,0x150);
    uStack_170 = 0xa3d08;
    iStack_168 = CONCAT22(iStack_168._2_2_,0x3a);
    uStack_160 = uRam2011d4e4;
    iVar3 = FUN_0c9e5204(&uStack_170,0);
    if (iVar3 < 0) {
      FUN_0c130d20(6,0x2cbdd6fc,0x2cbdd6c0,0x2cd38964);
    }
    break;
  case '>':
    FUN_0c130d20(6,0x2cbdd73c,0x2cbdd404,0x2cd38984);
    uRam2011d4e4 = *(undefined2 *)(pcVar6 + 0x10);
    FUN_0c31ae44(0x2cbdd778,(int)pcVar6[0x10]);
    func_0x0c4c8980(&uStack_230,0,0xc0);
    iStack_228 = CONCAT31(iStack_228._1_3_,0xd);
    uStack_20f = (undefined1)uRam2011d4e4;
    uStack_20e = uRam2011d4e4._1_1_;
    uStack_230 = CONCAT31(uStack_230._1_3_,2);
    PcCmd(&uStack_230);
    FUN_0c130d20(6,0x2cbdd79c,0x2cbdd6c0,0x2cd38944);
    func_0x0c4c8980(&uStack_170,0,0x150);
    uStack_170 = 0xa3e08;
    iVar3 = FUN_0c9e5204(&uStack_170,0);
    if (iVar3 < 0) {
      FUN_0c130d20(6,0x2cbdd7c8,0x2cbdd6c0,0x2cd38944);
    }
    break;
  case '?':
    FUN_0c130d20(6,0x2cbdd808,0x2cbdd404,0x2cd38984);
    FUN_0c130d20(6,0x2cbdd840,0x2cbdd6c0,0x2cd38924);
    func_0x0c4c8980(&uStack_170,0,0x150);
    uStack_170 = 0xa3f08;
    iStack_168 = CONCAT22(iStack_168._2_2_,0x3b);
    uStack_160 = CONCAT11(uStack_160._1_1_,cRam2011d4e8);
    uStack_15e = uRam2011d4ea;
    puStack_15c = (undefined4 *)iRam2011d4ec;
    if (uRam2011d4ea != 0) {
      iVar3 = 0;
      do {
        FUN_0c130d20(6,0x2cbdd868,0x2cbdd6c0,0x2cd38924,iVar3,
                     *(undefined1 *)((int)puStack_15c + iVar3 * 8),
                     *(undefined1 *)((int)puStack_15c + iVar3 * 8 + 1));
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)uRam2011d4ea);
    }
    iVar3 = FUN_0c9e5204(&uStack_170,0);
    if (iVar3 < 0) {
      FUN_0c130d20(6,0x2cbdd890,0x2cbdd6c0,0x2cd38924);
    }
    break;
  case 'E':
    FUN_0c130d20(6,0x2cbdd8d0,0x2cbdd404,0x2cd38984);
    cRam2011d4e8 = pcVar6[0x10];
    uRam2011d4ea = *(ushort *)(pcVar6 + 0x12);
    uVar8 = (uint)uRam2011d4ea;
    if (*(int *)(pcVar6 + 0x14) == 0) {
      FUN_0c130d20(6,0x2cbdd908,0x2cbdd404,0x2cd38984);
    }
    else {
      if (iRam2011d4ec != 0) {
        aod_alarm_cb();
      }
      iRam2011d4ec = report_screen_on_count_power_event(uVar8 << 3);
      if (iRam2011d4ec == 0) {
        uRam2011d4ea = 0;
        FUN_0c130d20(6,0x2cbdd96c,0x2cbdd404,0x2cd38984);
      }
      else {
        if (uVar8 != 0) {
          iVar3 = 0;
          do {
            FUN_0c130d20(6,0x2cbdd98c,0x2cbdd404,0x2cd38984);
            iVar5 = iRam2011d4ec;
            *(undefined1 *)(iRam2011d4ec + iVar3 * 8) =
                 *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar3 * 8);
            iVar5 = iVar5 + iVar3 * 8;
            *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar3 * 8 + 1);
            *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar3 * 8 + 2);
            *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar3 * 8 + 4);
            *(undefined2 *)(iVar5 + 6) = *(undefined2 *)(*(int *)(pcVar6 + 0x14) + iVar3 * 8 + 6);
            iVar1 = iVar3 * 8;
            iVar3 = iVar3 + 1;
            *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar1 + 3);
          } while (iVar3 < (int)(uint)uRam2011d4ea);
        }
        FUN_0c130d20(6,0x2cbdd944,0x2cbdd6c0,0x2cd38904);
        func_0x0c4c8980(&uStack_170,0,0x150);
        uStack_170 = 0xa4508;
        iVar3 = FUN_0c9e5204(&uStack_170,0);
        if (iVar3 < 0) {
          FUN_0c130d20(6,0x2cbdd9c0,0x2cbdd6c0,0x2cd38904);
        }
      }
    }
    break;
  case 'L':
    func_0x0c4c8980(&uStack_170,0,0x150);
    uStack_170 = 0xa4c08;
    if (*(int *)(pcVar6 + 0x14) == 8) {
      uRam2011d564 = *(undefined4 *)(pcVar6 + 0x10);
      uRam2011d568 = *(undefined4 *)(pcVar6 + 0x14);
      uRam2011d56c = *(uint *)(pcVar6 + 0x18);
      uRam2011d570 = *(undefined4 *)(pcVar6 + 0x1c);
      iVar3 = FUN_0c56872c(0x2011d558,0xa1);
      if (iVar3 != 0) goto LAB_0c57b56a;
      func_0x0c4c8980(auStack_2e0,0,0xb0);
      FUN_0c57abc0(auStack_2e0);
      uStack_230 = 5;
      uStack_22c = iVar3;
      iStack_228 = iVar3;
      uStack_224 = iVar3;
      func_0x0c4c8db0(auStack_220,auStack_2e0,0xb0);
      iStack_228 = CONCAT31(iStack_228._1_3_,0x22);
      PcCmd(&uStack_230);
    }
    else {
      if (*(int *)(pcVar6 + 0x14) != 0x20) {
        return;
      }
      uRam2011d575 = *(undefined4 *)(pcVar6 + 0x10);
      uRam2011d57d = *(uint *)(pcVar6 + 0x18);
      uRam2011d579 = *(undefined4 *)(pcVar6 + 0x14);
      uRam2011d581 = *(undefined4 *)(pcVar6 + 0x1c);
      iVar3 = FUN_0c56872c(0x2011d558,0xa1);
      if (iVar3 == 0) {
        func_0x0c4c8980(auStack_2e0,0,0xb0);
        FUN_0c57abc0(auStack_2e0);
        uStack_230 = 5;
        uStack_22c = iVar3;
        iStack_228 = iVar3;
        uStack_224 = iVar3;
        func_0x0c4c8db0(auStack_220,auStack_2e0,0xb0);
        iStack_228 = CONCAT31(iStack_228._1_3_,0x1d);
        FUN_0c130d20(6,0x2cbdd608,0x2cbdccec,0x2cd38744);
        PcCmd(&uStack_230);
      }
      else {
LAB_0c57b56a:
        iStack_168 = CONCAT31(iStack_168._1_3_,3);
        FUN_0c130d20(3,0x2cbdda00,0x2cbde740,0x2cd388e0);
      }
    }
    goto LAB_0c57afa6;
  case 'M':
    uVar7 = (uint)*(ushort *)(pcVar6 + 0x10);
    uVar8 = uVar7;
    FUN_0c130d20(6,0x2cbdda1c,0x2cbde740,0x2cd388c4,uVar7);
    if (uVar7 != 0) {
      iVar3 = 0;
      do {
        puVar4 = (undefined4 *)(*(int *)(pcVar6 + 0x14) + iVar3);
        if (puVar4[1] == 8) {
          uRam2011d564 = *(undefined4 *)(*(int *)(pcVar6 + 0x14) + iVar3);
          uRam2011d56c = puVar4[2];
          uRam2011d568 = puVar4[1];
          uRam2011d570 = puVar4[3];
        }
        else if (puVar4[1] == 0x20) {
          uRam2011d575 = *puVar4;
          uRam2011d579 = puVar4[1];
          uRam2011d57d = puVar4[2];
          uRam2011d581 = puVar4[3];
        }
        iVar3 = iVar3 + 0x10;
      } while (iVar3 != uVar7 * 0x10);
    }
    iVar3 = FUN_0c56872c(0x2011d558,0xa1);
    if (iVar3 == 0) {
      func_0x0c4c8980(&uStack_230,0);
      FUN_0c57abc0(&uStack_230);
      uStack_170 = 5;
      iStack_16c = iVar3;
      iStack_168 = iVar3;
      iStack_164 = iVar3;
      func_0x0c4c8db0(&uStack_160,&uStack_230);
      iStack_168 = CONCAT31(iStack_168._1_3_,0x22);
      PcCmd(&uStack_170);
      func_0x0c4c8980(&uStack_230,0);
      FUN_0c57abc0(&uStack_230);
      uStack_170 = 5;
      iStack_16c = iVar3;
      iStack_168 = iVar3;
      iStack_164 = iVar3;
      func_0x0c4c8db0(&uStack_160,&uStack_230);
      iStack_168 = CONCAT31(iStack_168._1_3_,0x1d);
      FUN_0c130d20(6,0x2cbdd608,0x2cbdccec,0x2cd38744);
      PcCmd(&uStack_170);
      FUN_0c130d20(3,0x2cbdda34,0x2cbde740,0x2cd388c4);
    }
    else {
      FUN_0c130d20(3,0x2cb969c0,0x2cbde740,0x2cd388c4,uVar8);
    }
    break;
  case 'N':
    uStack_230 = uRam2011d568;
    iStack_228 = uRam2011d579;
    uStack_22c = uRam2011d56c & 0xff;
    uStack_224 = uRam2011d57d & 0xff;
    func_0x0c4c8980(&uStack_170,0,0x150);
    iStack_168 = CONCAT22(iStack_168._2_2_,0x3e);
    uStack_170 = 0xa4e08;
    uStack_160 = 2;
    puStack_15c = (undefined4 *)func_0x0c4c7a40(0x10);
    *puStack_15c = uStack_230;
    puStack_15c[1] = uStack_22c;
    puStack_15c[2] = iStack_228;
    puStack_15c[3] = uStack_224;
    iVar3 = FUN_0c9e5204(&uStack_170,0,0,auStack_220);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cbdda50,0x2cbde740,0x2cd388a4);
    }
    func_0x0c4c7aa8(puStack_15c);
    break;
  case 'c':
    func_0x0c4c8980(&uStack_170,0,0x150);
    uStack_170 = 0xa6308;
    uRam2011d585 = *(undefined4 *)(pcVar6 + 0x10);
    uRam2011d589 = *(undefined2 *)(pcVar6 + 0x14);
    if ((ushort)(*(short *)(pcVar6 + 0x14) - 1U) < 0xc) {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x2011d58b;
      do {
        uVar2 = *(undefined4 *)(*(int *)(pcVar6 + 0x18) + iVar3 * 8 + 4);
        *puVar4 = *(undefined4 *)(*(int *)(pcVar6 + 0x18) + iVar3 * 8);
        puVar4[1] = uVar2;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar3 < (int)(uint)*(ushort *)(pcVar6 + 0x14));
    }
    iVar3 = FUN_0c56872c(0x2011d558,0xa1);
    if (iVar3 == 0) {
      func_0x0c4c8980(auStack_2e0,0,0xb0);
      FUN_0c57abc0(auStack_2e0);
      uStack_230 = 5;
      uStack_22c = iVar3;
      iStack_228 = iVar3;
      uStack_224 = iVar3;
      func_0x0c4c8db0(auStack_220,auStack_2e0,0xb0);
      iStack_228 = CONCAT31(iStack_228._1_3_,0x1b);
      FUN_0c130d20(6,0x2cbdd5a8,0x2cbdccec,0x2cd38744);
      PcCmd(&uStack_230);
    }
    else {
      iStack_168 = CONCAT31(iStack_168._1_3_,3);
    }
LAB_0c57afa6:
    FUN_0c9e5204(&uStack_170,0);
    break;
  case 'd':
    FUN_0c130d20(6,0x2cbdda68,0x2cbdd6c0,0x2cd38884);
    break;
  case 'q':
    FUN_0c130d20(6,0x2cbdda84,0x2cbdda78,0x2cd38870,*(undefined2 *)(pcVar6 + 0x10));
  }
  return;
}


