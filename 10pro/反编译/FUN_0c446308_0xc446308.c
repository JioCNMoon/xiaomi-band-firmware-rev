// FUN_0c446308 @ 0xc446308  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c446308(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_184;
  char *pcStack_180;
  undefined1 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined2 uStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cb96e34,0x2cd1ef24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb96e34,0x2cd1ef24);
    return;
  }
  pcVar11 = *(char **)(param_1 + 0x18);
  if (*pcVar11 == '\x14') {
    uVar10 = (uint)(byte)pcVar11[1];
    FUN_0c130d20(6,0x2cb96fc4,0x2cb96e34,0x2cd1ef24,uVar10);
    if (pcVar11[1] == '\r') {
      FUN_0c130d20(6,0x2cb96fdc,0x2cb96e34,0x2cd1ef24,uVar10);
      puVar4 = puRam2010fef8;
      uVar2 = *(ushort *)(pcVar11 + 0x10);
      if (iRam2010ff00 == 0 && iRam2010ff04 == 0) {
        FUN_0c130d20(4,0x2cb97140,0x2cb96e34,0x2cd1ef24,uVar10);
      }
      else {
        if (puRam2010fef8 != (ushort *)0x0) {
          if (*puRam2010fef8 != 0) {
            iVar13 = 0;
            iVar15 = 0;
            do {
              iVar15 = iVar15 + 1;
              aod_alarm_cb(*(undefined4 *)(*(int *)(puVar4 + 2) + iVar13 + 0x10));
              iVar13 = iVar13 + 0x18;
            } while (iVar15 < (int)(uint)*puVar4);
          }
          aod_alarm_cb(*(undefined4 *)(puVar4 + 2));
          aod_alarm_cb(puVar4);
        }
        puVar4 = (ushort *)report_screen_on_count_power_event(8);
        uVar3 = *(ushort *)(pcVar11 + 0x10);
        puRam2010fef8 = puVar4;
        *puVar4 = uVar3;
        uVar5 = report_screen_on_count_power_event((uint)uVar3 * 0x18);
        *(undefined4 *)(puVar4 + 2) = uVar5;
        if (*(short *)(pcVar11 + 0x10) != 0) {
          iVar13 = 0;
          iVar15 = 0;
          do {
            puVar12 = (undefined4 *)(*(int *)(pcVar11 + 0x14) + iVar13);
            uVar10 = puVar12[4];
            FUN_0c130d20(6,0x2cb97004,0x2cb96e34,0x2cd1ef24,uVar10);
            puVar4 = puRam2010fef8;
            uVar5 = puVar12[1];
            iVar15 = iVar15 + 1;
            iVar9 = *(int *)(puRam2010fef8 + 2);
            *(undefined4 *)(iVar9 + iVar13) = *puVar12;
            ((undefined4 *)(iVar9 + iVar13))[1] = uVar5;
            iVar9 = *(int *)(puVar4 + 2);
            uVar5 = puVar12[3];
            *(undefined4 *)(iVar9 + iVar13 + 8) = puVar12[2];
            *(undefined4 *)(iVar9 + iVar13 + 0xc) = uVar5;
            iVar9 = *(int *)(puVar4 + 2);
            uVar5 = FUN_0c1306b4(puVar12[4]);
            *(undefined4 *)(iVar9 + iVar13 + 0x10) = uVar5;
            iVar13 = iVar13 + 0x18;
          } while (iVar15 < (int)(uint)*(ushort *)(pcVar11 + 0x10));
        }
        if (uVar2 == 1) {
          puVar12 = *(undefined4 **)(puVar4 + 2);
          FUN_0c130d20(6,0x2cb97038,0x2cb96e34,0x2cd1ef10,uVar10);
          iVar13 = FUN_0c9e5158(0x14,0xf,&UNK_0c506309,0);
          if (iVar13 == 0) {
            FUN_0c130d20(3,0x2cb9705c,0x2cb96e34,0x2cd1ef00);
          }
          else {
            FUN_0c130d20(6,0x2cb97088,0x2cb96e34,0x2cd1ef00);
          }
          iRam2010ff0c = iVar13;
          func_0x0c4c8980(&uStack_178,0,0x150);
          uStack_170 = 0xe;
          uStack_178 = 0x160e14;
          uStack_168 = *puVar12;
          uStack_164 = puVar12[1];
          uStack_160 = puVar12[2];
          uStack_15c = puVar12[3];
          iVar13 = FUN_0c9e5204(&uStack_178,0);
          if (iVar13 < 0) {
            FUN_0c130d20(3,0x2cb970b4,0x2cb96e34,0x2cd1ef10);
          }
          else {
            FUN_0c130d20(6,0x2cb970dc,0x2cb96e34,0x2cd1ef10);
          }
        }
        else if (uVar2 < 2) {
          FUN_0c130d20(3,0x2cb97124,0x2cb96e34,0x2cd1ef24,uVar10);
        }
        else {
          FUN_0c4480e0(iRam2010ff00,iRam2010ff04);
          uVar5 = uRam2010fef0;
          func_0x0c4c8a30(uRam2010fef0);
          uVar6 = FUN_0c125c38(0x2cb96d8c);
          uVar6 = FUN_0c9a7260(uVar5,uVar6,0,0,0);
          iVar13 = func_0x0c4c86e0(uVar6,0xffffffff);
          if (iVar13 != 0) {
            uStack_178 = CONCAT13(uStack_178._3_1_,0xffffff);
            func_0x0c4c8a70(iVar13,uStack_178,0);
          }
          func_0x0c4c91b0(uVar6,0x10);
          uVar5 = FUN_0c9a7244(uVar5);
          func_0x0c4c9188(uVar5,2,0,0x38);
          func_0x0c4c8628(uVar5,0x150,0x1a8);
          func_0x0c4c83f8(uVar5,0xff,0);
          func_0x0c4c84c8(uVar5,0xc);
          func_0x0c4c89c0(uVar5,0);
          func_0x0c4c7c60(uVar5,0);
          func_0x0c4c80a0(uVar5,0);
          func_0x0c4c93c0(uVar5,0);
          uVar6 = func_0x0c4c8f30(uVar5);
          uRam2010fef4 = uVar6;
          func_0x0c4c8628(uVar6,0x130,0x2a);
          uVar7 = FUN_0c125c38(0x2cb96ed8);
          func_0x0c4c9490(uVar6,uVar7);
          uVar7 = Keyboard(_FUN_0c4466f8);
          func_0x0c4c8e78(uVar6,uVar7,0);
          func_0x0c4c9188(uVar6,2,0,10);
          uStack_184 = CONCAT13(uStack_184._3_1_,0xaa0000);
          uStack_184 = CONCAT22(uStack_184._2_2_,0xaaaa);
          func_0x0c4c8a70(uVar6,uStack_184,0);
          func_0x0c4c8830(uVar6,2,0);
          FUN_0c448114(uVar6);
          if ((puRam2010fef8 != (ushort *)0x0) && (uVar2 = *puRam2010fef8, uVar2 != 0)) {
            iVar15 = 0;
            iVar13 = 0;
            do {
              if ((int)(uint)*puRam2010fef8 <= iVar15) break;
              iVar14 = *(int *)(puRam2010fef8 + 2) + iVar15 * 0x18;
              iVar9 = FUN_0c408514(uVar5);
              FUN_0c408560(iVar9,0x2cb97100,*(undefined4 *)(iVar14 + 0x10),0,0,0,0);
              iVar8 = FUN_0c408ae0(iVar9);
              if (iVar8 != 0) {
                FUN_0c448114();
              }
              if (iVar13 == 0) {
                func_0x0c4c8ef0(iVar9,uVar6,0xe,0,0x10);
                func_0x0c4c83f0(iVar9,&UNK_0c506051,7,iVar14);
              }
              else {
                func_0x0c4c8ef0(iVar9,iVar13,0xe,0,8);
                func_0x0c4c83f0(iVar9,&UNK_0c506051,7,iVar14);
              }
              if (iVar15 + 1U == (uint)uVar2) {
                return;
              }
              iVar15 = iVar15 + 1;
              iVar13 = iVar9;
            } while (puRam2010fef8 != (ushort *)0x0);
            FUN_0c408514(uVar5);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc4467ae);
            (*pcVar1)();
          }
        }
      }
    }
    else if (pcVar11[1] == '\x0f') {
      FUN_0c130d20(6,0x2cb97174,0x2cb96e34,0x2cd1ef24,uVar10);
      FUN_0c4480e0(iRam2010ff00,iRam2010ff04);
      if (iRam2010ff0c != 0) {
        FUN_0c130d20(6,0x2cb9719c,0x2cb96e34,0x2cd1ef50,uVar10);
        FUN_0c9e5184(iRam2010ff0c);
        iRam2010ff0c = 0;
      }
      if (puRam2010fef8 != (ushort *)0x0) {
        uStack_184 = *(undefined4 *)(puRam2010fef8 + 2);
        pcStack_180 = pcVar11 + 0x10;
        uStack_17c = 1;
        func_0x0c4c8980(&uStack_178,0,0x2c);
        puStack_16c = &uStack_184;
        uStack_174 = 0x3f0001;
        (*pcRam200eb6e4)(&uStack_178);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb87abc,0x2cb96e34,0x2cd1ef24);
  }
  return;
}


