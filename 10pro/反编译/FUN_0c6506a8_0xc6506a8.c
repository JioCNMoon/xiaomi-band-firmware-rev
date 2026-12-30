// FUN_0c6506a8 @ 0xc6506a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6506a8(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r5;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puStack_2b8;
  byte bStack_2aa;
  byte bStack_2a9;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_21e;
  undefined2 uStack_21c;
  int iStack_218;
  undefined4 auStack_208 [121];
  
  iVar13 = 0;
  bStack_2aa = 0;
  iVar2 = report_screen_on_count_power_event(0x1000);
  if (iVar2 == 0) {
    iVar3 = FUN_0c124180(0x2cc15b88,0x15d,0);
LAB_0c650974:
    FUN_0c124180(0x2cc15b88,0x15f,iVar3);
  }
  else {
    iVar3 = report_screen_on_count_power_event(800);
    unaff_r5 = iVar3;
    if (iVar3 == 0) goto LAB_0c650974;
    func_0x0c4c8980(auStack_208,0,0x1e0);
    bStack_2a9 = 10;
    FUN_0c71e56c(auStack_208,&bStack_2a9);
    if (bStack_2a9 != 0) {
      puVar9 = auStack_208;
      do {
        uVar8 = (uint)bStack_2aa;
        if (0x27 < uVar8) break;
        puVar11 = (undefined4 *)(iVar3 + uVar8 * 0x14);
        uVar5 = puVar9[1];
        uVar1 = *(undefined1 *)((int)puVar9 + 6);
        *(undefined4 *)(iVar3 + uVar8 * 0x14) = *puVar9;
        uVar6 = puVar9[2];
        *(short *)(puVar11 + 1) = (short)uVar5;
        uStack_2a8 = *puVar11;
        puVar11[2] = (int)puVar9 + 0xe;
        puVar11[3] = uVar6;
        *(undefined1 *)((int)puVar11 + 0x13) = uVar1;
        *(undefined1 *)((int)puVar11 + 0x12) = 0;
        *(undefined1 *)(puVar11 + 4) = 1;
        uStack_2a4 = (undefined2)puVar11[1];
        uVar1 = FUN_0c64df98(&uStack_2a8);
        bStack_2aa = bStack_2aa + 1;
        iVar13 = iVar13 + 1;
        *(undefined1 *)((int)puVar11 + 0x11) = uVar1;
        puVar9 = puVar9 + 0xc;
      } while (iVar13 < (int)(uint)bStack_2a9);
    }
  }
  puStack_2b8 = &uStack_2a8;
  FUN_0c64dff8(0xc7105dd,unaff_r5,&bStack_2aa);
  uVar8 = (uint)bStack_2aa;
  if (iRam200dfb04 == 0x200dfb00) {
LAB_0c650950:
    bStack_2aa = (byte)uVar8;
    if (uVar8 == 0) {
      uVar8 = 0;
      goto LAB_0c6508b0;
    }
  }
  else {
    uVar10 = uVar8;
    iVar13 = iRam200dfb04;
    if (uVar8 < 0x28) {
      while( true ) {
        if (uVar10 != 0) {
          uVar12 = 0;
          iVar3 = unaff_r5;
          do {
            iVar4 = FUN_0c2e8f5c(iVar3,iVar13 + 8);
            if (iVar4 == 0) {
              if (*(char *)(iVar3 + 0x10) == '\x01') {
                uVar5 = *(undefined4 *)(iVar13 + 0x17);
                uVar6 = *(undefined4 *)(iVar13 + 0x1b);
                uVar7 = *(undefined4 *)(iVar13 + 0x1f);
                puVar9 = *(undefined4 **)(iVar3 + 8);
                puVar9[3] = *(undefined4 *)(iVar13 + 0x23);
                *puVar9 = uVar5;
                puVar9[1] = uVar6;
                puVar9[2] = uVar7;
                uVar5 = *(undefined4 *)(iVar13 + 0x2b);
                uVar6 = *(undefined4 *)(iVar13 + 0x2f);
                puVar9[4] = *(undefined4 *)(iVar13 + 0x27);
                puVar9[5] = uVar5;
                puVar9[6] = uVar6;
                uVar1 = *(undefined1 *)(iVar13 + 0x35);
                *(undefined2 *)(puVar9 + 7) = *(undefined2 *)(iVar13 + 0x33);
                *(undefined1 *)((int)puVar9 + 0x1e) = uVar1;
                uVar1 = *(undefined1 *)(iVar13 + 0x36);
                *(undefined1 *)(iVar3 + 0x13) = uVar1;
                FUN_0c71e754(iVar3,uVar1,*(undefined4 *)(iVar3 + 8));
              }
              uVar5 = FUN_0c2e8f98(iVar13 + 8);
              FUN_0c130d20(6,0x2cc15c2c,0x2cb9da58,_FUN_0c650994,uVar5,(int)*(char *)(iVar13 + 0x16)
                           ,(int)*(char *)(iVar13 + 0x37),*(undefined1 *)(iVar13 + 0x3a),
                           iVar13 + 0x17,*(undefined1 *)(iVar13 + 0x36));
              iVar13 = *(int *)(iVar13 + 4);
              if (iVar13 == 0x200dfb00) goto LAB_0c650950;
              goto LAB_0c650806;
            }
            uVar12 = uVar12 + 1;
            iVar3 = iVar3 + 0x14;
          } while (uVar10 != uVar12);
        }
        *(undefined4 *)(unaff_r5 + uVar8 * 0x14) = *(undefined4 *)(iVar13 + 8);
        iVar3 = unaff_r5 + uVar8 * 0x14;
        *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(iVar13 + 0xc);
        *(int *)(iVar3 + 8) = iVar13 + 0x17;
        uVar10 = uVar8 + 1;
        *(undefined1 *)(iVar3 + 0x13) = *(undefined1 *)(iVar13 + 0x36);
        uVar8 = uVar10 & 0xff;
        *(int *)(iVar3 + 0xc) = (int)*(char *)(iVar13 + 0x37);
        uVar1 = *(undefined1 *)(iVar13 + 0x16);
        *(undefined1 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)(iVar3 + 0x12) = uVar1;
        *(undefined1 *)(iVar3 + 0x11) = *(undefined1 *)(iVar13 + 0x3a);
        iVar13 = *(int *)(iVar13 + 4);
        if (iVar13 == 0x200dfb00) break;
        if (uVar8 == 0x28) {
          bStack_2aa = (byte)uVar10;
          goto LAB_0c650862;
        }
LAB_0c650806:
        uVar10 = (uint)bStack_2aa;
      }
      goto LAB_0c650950;
    }
  }
LAB_0c650862:
  uVar5 = _FUN_0c6509a0;
  iVar3 = 0;
  iVar13 = unaff_r5;
  do {
    uVar6 = FUN_0c2e8f98(iVar13);
    iVar3 = iVar3 + 1;
    FUN_0c130d20(6,0x2cc15c74,0x2cb9da58,uVar5,uVar6,(int)*(char *)(iVar13 + 0x12),
                 *(undefined1 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0xc),
                 *(undefined1 *)(iVar13 + 0x11),*(undefined4 *)(iVar13 + 8),
                 *(undefined1 *)(iVar13 + 0x13));
    uVar8 = (uint)bStack_2aa;
    iVar13 = iVar13 + 0x14;
  } while (iVar3 < (int)uVar8);
LAB_0c6508b0:
  func_0x0c4c8980(puStack_2b8,0,0xa0);
  uStack_21e = 1;
  uStack_21c = (undefined2)uVar8;
  iStack_218 = unaff_r5;
  iVar13 = FUN_0c9fdf38(9,0xb,puStack_2b8,0xa0,iVar2,0x1000);
  if (iVar13 != 0) {
    FUN_0c648a1c(0xb,iVar2,iVar13);
  }
  aod_alarm_cb(unaff_r5);
  aod_alarm_cb(iVar2);
  return;
}


