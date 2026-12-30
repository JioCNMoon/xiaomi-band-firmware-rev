// FUN_0c4d24c4 @ 0xc4d24c4  (thumb)

void FUN_0c4d24c4(int param_1)

{
  char cVar1;
  uint3 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  ushort uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  char *pcVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  pcVar14 = *(char **)(param_1 + 0x18);
  FUN_0c9e523c();
  iVar5 = FUN_0c3fe618();
  puVar8 = puRam20114a80;
  if (2 < iVar5 + 1U) {
    FUN_0c130d20(6,0x2cbb1b48,0x2cb7aa24,0x2cd29248);
    return;
  }
  if (*pcVar14 != '\x17') {
    FUN_0c130d20(4,0x2cbb1b9c,0x2cb7aa24,0x2cd29248,*pcVar14);
    return;
  }
  uVar2 = CONCAT12(pcVar14[1],*(undefined2 *)(pcVar14 + 8));
  if (uVar2 == 0xb0009) {
    iVar5 = func_0x0c4c9518(*(undefined4 *)(pcVar14 + 0x10),0x2cb99b74);
    if (iVar5 != 0) {
      return;
    }
    FUN_0c130d20(4,0x2cbb7818,0x2cb7aa24,0x2cd291bc,bRam20114a78,pcVar14[0x14]);
    if (bRam20114a78 == 0) {
      return;
    }
    FUN_0c4dd6a8(pcVar14[0x14]);
    return;
  }
  if (uVar2 < 0xb000a) {
    if ((uVar2 == 0x90008) || (uVar2 == 0xa0008)) {
      uVar13 = *(ushort *)(pcVar14 + 0x10);
      uVar15 = (uint)uVar13;
      if (puRam20114a80 == (ushort *)0x0) {
        FUN_0c130d20(4,0x2cbb76d4,0x2cb7aa24,0x2cd29184);
      }
      else {
        if (*puRam20114a80 != 0) {
          uVar11 = 0;
          do {
            while( true ) {
              if (*(int *)(puVar8 + uVar11 * 8 + 4) != 0) {
                aod_alarm_cb();
              }
              if (*(int *)(puVar8 + uVar11 * 8 + 6) == 0) break;
              aod_alarm_cb();
              uVar11 = uVar11 + 1 & 0xff;
              if (*puVar8 <= uVar11) goto LAB_0c4d260a;
            }
            uVar11 = uVar11 + 1 & 0xff;
          } while (uVar11 < *puVar8);
        }
LAB_0c4d260a:
        aod_alarm_cb(puVar8);
      }
      puRam20114a80 = (ushort *)0x0;
      if (uVar15 == 0) {
        uVar6 = FUN_0c4ba58c(10);
        uVar3 = FUN_0c4ba58c(1);
        uVar4 = FUN_0c4ba58c(2);
        uStack_30 = FUN_0c4ba58c(3);
        uStack_38 = CONCAT31(uStack_38._1_3_,uVar4);
        bVar10 = 2;
        FUN_0c4bb1a8(9,uVar6,uStack_38,uStack_34,uStack_30,uVar3);
      }
      else {
        puRam20114a80 = (ushort *)screen_init(uVar15 * 0x10 + 4 & 0xffff);
        *puRam20114a80 = uVar13;
        FUN_0c130d20(4,0x2cbb76ec,0x2cb7aa24,0x2cd2922c,uVar15);
        puVar8 = puRam20114a80;
        bVar10 = 3;
        uVar11 = 0;
        iVar5 = *(int *)(pcVar14 + 0x14);
        puVar16 = puRam20114a80;
        do {
          uVar6 = FUN_0c1306b4(*(undefined4 *)(iVar5 + uVar11 * 0xc));
          *(undefined4 *)(puVar16 + 4) = uVar6;
          iVar12 = uVar11 * 0xc;
          uVar6 = FUN_0c1306b4(*(undefined4 *)(*(int *)(pcVar14 + 0x14) + iVar12 + 4));
          *(undefined4 *)(puVar16 + 6) = uVar6;
          *(byte *)(puVar8 + uVar11 * 8 + 8) =
               (byte)puVar8[uVar11 * 8 + 8] & 0xfd |
               (*(char *)(*(int *)(pcVar14 + 0x14) + iVar12 + 8) == '\x01') << 1;
          iVar5 = *(int *)(pcVar14 + 0x14);
          uVar11 = uVar11 + 1;
          puVar16 = puVar16 + 8;
          if (*(char *)(iVar12 + iVar5 + 8) == '\x01') {
            bVar10 = 5;
          }
        } while (uVar11 != uVar15);
        uVar6 = FUN_0c4ba58c(10);
        uVar3 = FUN_0c4ba58c(1);
        uVar4 = FUN_0c4ba58c(2);
        uStack_30 = FUN_0c4ba58c(3);
        uStack_38 = CONCAT31(uStack_38._1_3_,uVar4);
        if (bVar10 == 5) {
          FUN_0c4bb1a8(8,uVar6,uStack_38,uStack_34,uStack_30,uVar3);
        }
        else {
          FUN_0c4bb1a8(9,uVar6,uStack_38,uStack_34,uStack_30,uVar3);
          if (6 < bVar10) {
            FUN_0c130d20(3,0x2cbb770c,0x2cb7aa24,0x2cd291a4,bVar10);
            return;
          }
        }
      }
      FUN_0c130d20(6,0x2cbb7730,0x2cb7aa24,0x2cd291a4,bVar10);
      bRam200d51ac = bVar10;
      FUN_0c981584(0xf0008,0,1);
      return;
    }
  }
  else if (uVar2 == 0xc000a) {
    uVar6 = *(undefined4 *)(pcVar14 + 0x10);
    iVar5 = func_0x0c4c9518(uVar6,0x2cb99b74);
    puVar8 = puRam20114a80;
    if (iVar5 == 0) {
      uVar15 = (uint)(byte)pcVar14[0x14];
      uVar11 = (uint)bRam20114a78;
      FUN_0c130d20(4,0x2cbb7754,0x2cb7aa24,0x2cd29214,uVar11,uVar15);
      if (bRam20114a78 == 0) {
        FUN_0c4dd6a8();
      }
      else {
        FUN_0c4dd4e4(pcVar14[0x14]);
        iRam20114a7c = FUN_0c9e5048(0x2cdc3088,&UNK_0c5923e5,0);
        if (iRam20114a7c == 0) {
          FUN_0c130d20(4,0x2cbb7790,0x2cb7aa24,0x2cd29214,uVar11,uVar15);
        }
      }
      if (iRam20114a74 == 0) {
        return;
      }
      func_0x0c4c8c08();
      iRam20114a74 = 0;
      return;
    }
    if (puRam20114a80 == (ushort *)0x0) {
      FUN_0c130d20(3,0x2cbb77d4,0x2cb7aa24,0x2cd291e8);
      uVar6 = *(undefined4 *)(pcVar14 + 0x10);
    }
    else {
      uVar13 = *puRam20114a80;
      uVar15 = 0;
      if (uVar13 != 0) {
        do {
          iVar5 = func_0x0c4c9518(*(undefined4 *)(puVar8 + uVar15 * 8 + 4),uVar6);
          if (iVar5 == 0) {
            puVar17 = puVar8 + 2;
            bVar10 = (byte)puVar8[8];
            cVar1 = pcVar14[0x14];
            puVar16 = puVar17;
            uVar13 = 1;
            if ((int)((uint)bVar10 << 0x1e) < 0) goto LAB_0c4d2838;
            goto LAB_0c4d281a;
          }
          uVar15 = uVar15 + 1 & 0xff;
        } while (uVar15 < uVar13);
      }
    }
    FUN_0c130d20(4,0x2cbb77f0,0x2cb7aa24,0x2cd29214,uVar6);
    return;
  }
  FUN_0c130d20(4,0x2cbb1d8c,0x2cb7aa24,0x2cd29248,pcVar14[1],*(undefined2 *)(pcVar14 + 8));
  return;
LAB_0c4d2838:
  while( true ) {
    uStack_38 = *(undefined4 *)(puVar16 + 2);
    *(byte *)(puVar16 + 6) = bVar10 & 0xfd;
    uStack_34 = CONCAT31(uStack_34._1_3_,1);
    FUN_0c130d20(6,0x2cbb76b8,0x2cb7aa24,0x2cd291d0,1,0x224);
    FUN_0c4d235c(0xb,9,&uStack_38,8);
    uVar6 = FUN_0c4ba58c(10);
    uVar3 = FUN_0c4ba58c(1);
    uVar4 = FUN_0c4ba58c(2);
    uVar18 = FUN_0c4ba58c(3);
    uStack_38 = CONCAT31(uStack_38._1_3_,uVar4);
    uStack_30 = uVar18;
    FUN_0c4bb1a8(9,uVar6,uStack_38,uStack_34,uVar18,uVar3);
    puVar8 = puRam20114a80;
    if (puRam20114a80 == (ushort *)0x0) break;
LAB_0c4d281a:
    do {
      uVar9 = uVar13 + 1 & 0xff;
      if (*puVar8 <= uVar13) goto LAB_0c4d28ba;
      puVar16 = puVar8 + (short)uVar13 * 8 + 2;
      bVar10 = (byte)puVar16[6];
      uVar13 = uVar9;
    } while (-1 < (int)((uint)bVar10 << 0x1e));
  }
LAB_0c4d28ba:
  if (cVar1 == '\0') {
    uVar3 = 5;
  }
  else {
    uVar3 = 6;
  }
  *(byte *)(puVar17 + uVar15 * 8 + 6) = (byte)puVar17[uVar15 * 8 + 6] & 0xfc | (cVar1 == '\0') << 1;
  FUN_0c130d20(6,0x2cbb7730,0x2cb7aa24,0x2cd291a4,uVar3);
  bRam200d51ac = uVar3;
  FUN_0c981584(0xf0008,0,1);
  uVar13 = puVar17[uVar15 * 8 + 6];
  uVar6 = FUN_0c4ba58c(10);
  uVar3 = FUN_0c4ba58c(1);
  uVar4 = FUN_0c4ba58c(2);
  uVar18 = FUN_0c4ba58c(3);
  uStack_38 = CONCAT31(uStack_38._1_3_,uVar4);
  if ((uVar13 & 2) == 0) {
    uVar7 = 9;
  }
  else {
    uVar7 = 8;
  }
  uStack_30 = uVar18;
  FUN_0c4bb1a8(uVar7,uVar6,uStack_38,uStack_34,uVar18,uVar3);
  return;
}


