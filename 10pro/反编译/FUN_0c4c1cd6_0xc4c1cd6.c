// FUN_0c4c1cd6 @ 0xc4c1cd6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4c1cd6(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  longlong lVar13;
  int aiStack_70 [2];
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_44;
  undefined *puStack_38;
  
  uVar10 = param_3 & 0xff;
  param_5 = param_3;
  param_6 = param_4;
  switch(param_1) {
  case 0:
    FUN_0c4bdc38(1,param_2,param_3,param_4,param_7,param_8,param_9,0);
    uVar12 = 0;
    goto code_r0x0c4c1d24;
  case 1:
    uStack_50 = param_7;
    uStack_4c = param_8;
    if (4 < param_9) {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd2741c,param_9);
      return;
    }
    uStack_58 = param_3;
    uStack_54 = param_4;
    FUN_0c130d20(3,0x2cbb25e4,0x2cb7aa24,0x2cd2741c,param_2);
    iVar3 = FUN_0c50d7b8();
    if (iVar3 == 0) {
      CURLOPT_USERPWD();
    }
    iVar3 = func_0x0c4c8dc0();
    uVar12 = FUN_0c4f81a4(param_2);
    if (param_9 == 1) {
      uVar12 = FUN_0c4f8010(uVar12,param_2);
    }
    iVar6 = func_0x0c4c8dc0();
    FUN_0c130d20(6,0x2cbb2600,0x2cb7aa24,0x2cd2741c,iVar6 - iVar3);
    FUN_0c4ba4ec();
    FUN_0c4ba44c(param_9,param_2);
    FUN_0c4ba698(param_9,param_2,2,0,0);
    FUN_0c4ba698(param_9,param_2,uVar10,0,2);
    FUN_0c4ba698(param_9,param_2,param_7,param_8,3);
    FUN_0c4ba698(param_9,param_2,1,0,0xb);
    FUN_0c4ba698(param_9,param_2,1,0,0x16);
    FUN_0c4ba698(param_9,param_2,1,0,0x17);
    uVar4 = FUN_0c4c0688(param_9 == 3,param_9 == 4);
    FUN_0c4ba698(param_9,param_2,uVar4,0,0x14);
    FUN_0c4ba698(param_9,param_2,uVar4,0,0x15);
    uVar11 = uVar10 - 1 & 0xff;
    FUN_0c981584(0xf0016,uVar4,0);
    if ((uVar11 < 10) || (uVar10 == 0x14)) {
      uVar7 = 0;
      uStack_68 = 0;
      iVar3 = FUN_0c5fc824(&uStack_68);
      if ((iVar3 < 1) || (uStack_68 == 0)) {
        FUN_0c130d20(3,0x2cbb2624,0x2cb7aa24,0x2cd27410);
      }
      else {
        uVar9 = iVar3 - 1U & 0xff;
        if (-1 < (int)((iVar3 - 1U) * 0x1000000)) {
          iVar3 = uStack_68 + uVar9 * 0x14;
          do {
            uVar9 = uVar9 - 1;
            if (*(char *)(iVar3 + 9) != '\0') {
              uVar7 = *(undefined1 *)(iVar3 + 10);
              goto code_r0x0c4c2790;
            }
            iVar3 = iVar3 + -0x14;
          } while ((uVar9 & 0x80) == 0);
          uVar7 = 0;
        }
code_r0x0c4c2790:
        FUN_0c5fcef4();
        FUN_0c130d20(6,0x2cbb2644,0x2cb7aa24,0x2cd27410,uVar7);
        FUN_0c4ba698(param_9,param_2,uVar7,0,0x13);
      }
    }
    iVar3 = FUN_0c4cd894(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_0c4cd8b8(param_2);
      if (iVar3 == 0) {
        FUN_0c4ba698(param_9,param_2,0x7f,0,5);
      }
      else {
        FUN_0c4ba698(param_9,param_2,0x80,0,5);
      }
    }
    else {
      FUN_0c4ba698(param_9,param_2,1,0,5);
    }
    if (uVar11 < 10) {
      FUN_0c4cb35c(uVar10);
      iVar3 = FUN_0c4cb3a8();
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cbb265c,0x2cb7aa24,0x2cd273f4,uVar10);
      }
      else {
        FUN_0c4ba698(param_9,param_2,*(undefined1 *)(iVar3 + 0xc),0,5);
        FUN_0c4ba698(param_9,param_2,*(undefined1 *)(iVar3 + 8),0,0xe);
        FUN_0c4ba698(param_9,param_2,1,0,0xd);
        buffersize(*(short *)(iVar3 + 0xe) + 1);
        FUN_0c4ba698(param_9,param_2,*(undefined2 *)(iVar3 + 0xe),0,7);
        FUN_0c4cb620(iVar3);
      }
    }
    else {
      if (uVar10 == 0x14) {
        iVar3 = FUN_0c4cb740();
        if (*(char *)(iVar3 + 0x120) == '\0') {
          uVar7 = *(undefined1 *)(iVar3 + 0x128);
          uVar10 = (uint)*(ushort *)(iVar3 + 0x12e);
          FUN_0c4ba698(param_9,param_2,7,0,5);
        }
        else {
          uVar7 = 1;
          uVar10 = *(uint *)(iVar3 + 0x124);
        }
        FUN_0c4ba698(param_9,param_2,uVar7,0,0xe);
        FUN_0c4ba698(param_9,param_2,1,0,0xd);
        FUN_0c4ba698(param_9,param_2,uVar10,0,7);
        buffersize(*(undefined2 *)(iVar3 + 0x12e));
        if (*(char *)(iVar3 + 0x120) == '\0') {
          buffersize(uVar10 + 1 & 0xffff);
        }
        else {
          FUN_0c4c6eb4(0x78);
          uRam201142a8 = FUN_0c4c6d04(0,0x78,&UNK_0c58169d);
        }
      }
      if (param_9 < 3) {
        if (param_9 == 2) {
          if ((cRam200d4904 != '\a') && (iRam20113d70 != 0)) {
            FUN_0c4ba698(2,param_2,cRam200d4904,0,8);
            FUN_0c4ba698(2,param_2,iRam20113d70,0,7);
          }
        }
        else {
          iVar3 = func_0x0c4c8dc0();
          iVar6 = FUN_0c4f7e94(uVar12,0x26);
          if (iVar6 == 0) {
            iVar6 = FUN_0c4f7e94(uVar12,0x3a);
            if (iVar6 != 0) {
              puVar5 = (undefined4 *)FUN_0c4f7e08(uVar12,0x3a);
              if (puVar5 == (undefined4 *)0x0) goto code_r0x0c4c24a4;
              aiStack_70[0] = FUN_0c4f7af4(puVar5,*puVar5,4);
              FUN_0c4ba698(param_9,param_2,aiStack_70[0],0,7);
            }
          }
          else {
            uVar10 = FUN_0c4f7e94(uVar12,0x27);
            FUN_0c4ba698(param_9,param_2,(uVar10 ^ 1) & 0xff,0,5);
            uVar4 = FUN_0c4f7738(uVar12,0x2e);
            sVar2 = FUN_0c4f7af4(uVar4,0x2e,4);
            FUN_0c4ba698(param_9,param_2,sVar2,0,0xc);
            sVar2 = sVar2 * 2;
            if (uVar10 == 0) {
              sVar2 = sVar2 + -1;
            }
            iVar6 = FUN_0c4f7e94(uVar12,0x2f);
            if (iVar6 != 0) {
              sVar2 = sVar2 + 1;
            }
            FUN_0c4ba698(param_9,param_2,sVar2,0,0xe);
            FUN_0c4ba698(param_9,param_2,1,0,0xd);
            FUN_0c4ba698(param_9,param_2,1,0,0xf);
            puVar5 = (undefined4 *)FUN_0c4f7e08(uVar12,0x3e);
            if (puVar5 == (undefined4 *)0x0) goto code_r0x0c4c24a4;
            uVar4 = FUN_0c4f7af4(puVar5,*puVar5,4);
            FUN_0c4ba698(param_9,param_2,uVar4,0,7);
            FUN_0c4c3b1c(param_2,param_9,uVar12);
          }
          iVar6 = FUN_0c4f7e94(uVar12,0x14);
          if (iVar6 != 0) {
            puVar5 = (undefined4 *)FUN_0c4f7e08(uVar12,0x14);
            uStack_68 = FUN_0c4f7af4(puVar5,*puVar5,4);
            FUN_0c4ba698(param_9,param_2,uStack_68,0,9);
          }
          lVar13 = FUN_0c4ba58c(0xf);
          if ((lVar13 == 0) && (iVar6 = FUN_0c4f7e94(uVar12,0x12), iVar6 != 0)) {
            uVar4 = 1;
            uVar8 = 0x2cbb139c;
          }
          else {
            uVar4 = 0;
            uVar8 = 0x2cbb13a4;
          }
          FUN_0c130d20(6,0x2cbb267c,0x2cb7aa24,0x2cd273b8,uVar8);
          FUN_0c4ba698(param_9,param_2,uVar4,0,0x10);
          iVar6 = func_0x0c4c8dc0();
          FUN_0c130d20(6,0x2cbb2694,0x2cb7aa24,0x2cd273b8,iVar6 - iVar3);
        }
      }
    }
code_r0x0c4c24a4:
    FUN_0c4bdc38(3,param_2,uStack_58,uStack_54,uStack_50,uStack_4c,param_9,uVar12);
    FUN_0c4ee190(param_2,param_9,uStack_58,uStack_54,uStack_50,uStack_4c,uVar12);
    FUN_0c4bad24(uVar12,uStack_4c,uStack_58,uStack_54,uStack_50,uStack_4c,param_9);
    FUN_0c981584(0xf0001,0,1);
    FUN_0c4c3868(param_2,param_9,uVar12);
    FUN_0c4c398c(param_2,param_9,uVar12);
    FUN_0c4f75d8(uVar12);
    if (param_2 == 0x32b) {
      iRam201142a0 = FUN_0c131664(0);
    }
    break;
  case 2:
    uStack_50 = param_7;
    uStack_4c = param_8;
    if (param_9 < 5) {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,0x2cbb26bc,0x2cb7aa24,0x2cd2739c);
      lVar13 = FUN_0c4ba58c(0);
      if (lVar13 == 7) {
        FUN_0c4ba698(param_9,param_2,3,0,0);
      }
      else {
        CURLOPT_USERPWD(1);
        FUN_0c4bdc38(5,param_2,uStack_58,uStack_54,uStack_50,uStack_4c,param_9,0);
        bVar1 = FUN_0c4ba58c(2);
        if ((bVar1 - 1 < 10) || (bVar1 == 0x14)) {
          buffersize(0);
        }
        FUN_0c4ba698(param_9,param_2,3,0,0);
        FUN_0c981584(0xf0001,0,1);
      }
      FUN_0c4baf44();
      iVar3 = FUN_0c4cd81c(param_2);
      if ((iVar3 != 0) && (param_9 != 2)) {
        FUN_0c512f78();
      }
    }
    else {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd2739c,param_9);
    }
    break;
  case 3:
    uStack_50 = param_7;
    uStack_4c = param_8;
    if (param_9 < 5) {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,0x2cbb26d4,0x2cb7aa24,0x2cd2737c);
      lVar13 = FUN_0c4ba58c(0);
      if (lVar13 == 6) {
        FUN_0c4ba698(param_9,param_2,2,0,0);
      }
      else {
        CURLOPT_USERPWD(3);
        FUN_0c4bdc38(6,param_2,uStack_58,uStack_54,uStack_50,uStack_4c,param_9,0);
        FUN_0c4c1c6c();
        FUN_0c4badc0(param_2,uStack_4c,uStack_58,uStack_54,uStack_50,uStack_4c,param_9);
        FUN_0c4ba698(param_9,param_2,2,0,0);
        FUN_0c981584(0xf0001,0,1);
      }
      iVar3 = FUN_0c4cd81c(param_2);
      if ((iVar3 != 0) && (param_9 != 2)) {
        FUN_0c512f90();
      }
    }
    else {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd2737c,param_9);
    }
    break;
  case 4:
    uStack_60 = param_7;
    uStack_5c = param_8;
    uStack_68 = param_3;
    uStack_64 = param_4;
    if (4 < param_9) {
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd27360,param_9);
      return;
    }
    FUN_0c130d20(3,0x2cbb26ec,0x2cb7aa24,0x2cd27360,param_2);
    STAIdentity();
    iVar3 = FUN_0c4ba3f0();
    if (iVar3 != 0) {
      rt_str_info();
      FUN_0c44340c();
    }
    CURLOPT_USERPWD(2);
    FUN_0c4bdc38(2,param_2,uStack_68,uStack_64,uStack_60,uStack_5c,param_9,0);
    uVar11 = uVar10 - 1 & 0xff;
    FUN_0c4ee0fc();
    hal_cpuload_timer_alloc_timer();
    FUN_0c4f8924(0);
    FUN_0c4b9750();
    if ((uVar11 < 10) || (uVar10 == 0x14)) {
      FUN_0c4cc37c(uVar10);
    }
    iVar3 = FUN_0c4ba39c();
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ba3c8();
      if (iVar3 == 0) {
        iVar3 = 1;
        uVar12 = 0;
      }
      else {
        FUN_0c4cd69c(param_2);
        FUN_0c4caaac(param_2);
        FUN_0c4f84c0(param_2,0);
        iVar6 = FUN_0c4e1e30();
        if (iVar6 == 0) {
          func_0x0c4c8980(&uStack_58,0,0x2c);
          uStack_54 = 0xf001e;
          puStack_44 = &UNK_0ca461f1;
          puStack_38 = &UNK_0ca4621d;
          (*pcRam200eb6e4)(&uStack_58);
        }
        uVar12 = 2000;
      }
    }
    else {
      readjust_scroll(&uStack_58,1);
      iVar3 = CURLOPT_NOBODY(param_2);
      if ((iVar3 != 0) && ((char)uStack_58 == '\x02')) {
        FUN_0c4ee2c0(0x2a,0,0,1,0);
      }
      iVar3 = 0;
      uVar12 = 0;
    }
    FUN_0c4c3abc(param_2,iVar3);
    FUN_0c4c97d4(0x7e);
    bVar1 = FUN_0c4ba58c(2);
    if ((bVar1 - 1 < 10) || (bVar1 == 0x14)) {
      buffersize(0);
    }
    FUN_0c4ba698(param_9,0,0,0,0);
    FUN_0c4ba4ec();
    iVar3 = func_0x0c4c7ed0(&UNK_0c581769,uVar12,0);
    if (iVar3 == 0) {
      FUN_0c4ca7f4();
    }
    else {
      func_0x0c4c7a28(iVar3,1);
    }
    if ((uVar11 < 10) || (uVar10 == 0x14)) {
      FUN_0c4caa2c();
    }
    FUN_0c981584(0xf0001,0,1);
    FUN_0c981584(9,0,1);
    readjust_scroll(aiStack_70,0xc);
    if (param_2 == 6) {
code_r0x0c4c2708:
      if (param_9 == 2) {
        return;
      }
      if (-1 < aiStack_70[0] << 8) {
        return;
      }
      FUN_0c4dcedc();
      return;
    }
    if (param_2 != 0x32b) {
      return;
    }
    iVar3 = FUN_0c131664(0);
    if (uRam2011429c._1_1_ == '\x01') {
      uStack_54 = 1;
    }
    else {
      uStack_54 = 2;
    }
    iVar3 = iVar3 - iRam201142a0;
    uStack_58 = _uRam2011429c & 0xff;
    uStack_50 = 1;
    FUN_0c9e447c(0x74,uStack_58,iRam201142a0,0,iVar3,&uStack_58,3);
    uVar8 = 0x2cd27360;
    uVar10 = uStack_58;
    uVar12 = uStack_54;
    uVar4 = uStack_50;
    goto code_r0x0c4c21c6;
  case 5:
    uStack_50 = param_7;
    uStack_4c = param_8;
    if (4 < param_9) {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd27320,param_9);
      return;
    }
    uStack_58 = param_3;
    uStack_54 = param_4;
    FUN_0c130d20(3,0x2cbb274c,0x2cb7aa24,0x2cd27320);
    uVar12 = FUN_0c4ba58c(10);
    sVar2 = FUN_0c4ba58c(5);
    iVar3 = FUN_0c4cdc44(uVar12);
    if ((iVar3 != 0) || (sVar2 == 0x80)) {
      FUN_0c44340c();
    }
    uVar12 = FUN_0c4ba58c(10);
    sVar2 = FUN_0c4ba58c(5);
    iVar3 = FUN_0c4cdc44(uVar12);
    if ((iVar3 != 0) || (sVar2 == 0x80)) {
      rt_str_info();
      FUN_0c44340c();
    }
    STAIdentity();
    if (cRam200d491a == '\0') {
      cRam200d491a = '\x01';
    }
    else {
      CURLOPT_USERPWD(2);
    }
    lVar13 = FUN_0c4ba58c(0x17);
    FUN_0c130d20(6,0x2cbb10c0,0x2cb7aa24,0x2cd27320,lVar13 == 1);
    FUN_0c4c3abc(param_2,0);
    FUN_0c4bdc38(9,param_2,uStack_58,uStack_54,uStack_50,uStack_4c,param_9,0);
    bVar1 = FUN_0c4ba58c(2);
    if ((bVar1 - 1 < 10) || (bVar1 == 0x14)) {
      buffersize(0);
    }
    FUN_0c4ba698(param_9,0,0,0,0);
    FUN_0c4ba4ec();
    FUN_0c4ee0fc();
    hal_cpuload_timer_alloc_timer();
    FUN_0c4f8924(0);
    FUN_0c4b9750();
    FUN_0c4c97d4(0x7e);
    FUN_0c4ca7f4();
    if ((uVar10 - 1 < 10) || (uVar10 == 0x14)) {
      FUN_0c4caa2c();
    }
    FUN_0c981584(0xf0001,0,1);
    FUN_0c981584(9,0,1);
    readjust_scroll(aiStack_70,0xc);
    if (param_2 == 6) goto code_r0x0c4c2708;
    if (param_2 != 0x32b) {
      return;
    }
    iVar3 = FUN_0c131664(0);
    if (uRam2011429c._1_1_ == '\x01') {
      uStack_64 = 1;
    }
    else {
      uStack_64 = 2;
    }
    iVar3 = iVar3 - iRam201142a0;
    uStack_68 = _uRam2011429c & 0xff;
    uStack_60 = 0;
    FUN_0c9e447c(0x74,3,iRam201142a0,0,iVar3,&uStack_68,3);
    uVar8 = 0x2cd27320;
    uVar10 = uStack_68;
    uVar12 = uStack_64;
    uVar4 = uStack_60;
code_r0x0c4c21c6:
    FUN_0c130d20(6,0x2cbb2708,0x2cb7aa24,uVar8,iRam201142a0,iVar3,uVar10,uVar12,uVar4);
    _uRam2011429c = 0;
    iRam201142a0 = 0;
    break;
  case 6:
    FUN_0c4c192c(param_2,param_8,param_3,param_4,param_7,param_8,param_9);
    break;
  case 7:
    uStack_50 = param_7;
    uStack_4c = param_8;
    if (param_9 < 5) {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(6,0x2cbb2768,0x2cb7aa24,0x2cd27300);
      FUN_0c4baa58();
      FUN_0c4bdc38(4,param_2,uStack_58,uStack_54,uStack_50,uStack_4c,param_9,0);
    }
    else {
      uStack_58 = param_3;
      uStack_54 = param_4;
      FUN_0c130d20(3,_FUN_0c4c28b8,0x2cb7aa24,0x2cd27300,param_9);
    }
    break;
  case 8:
  case 9:
  case 0x11:
    if (param_1 == 9) {
      uVar12 = 0xd;
    }
    else if (param_1 == 0x11) {
      uVar12 = 0xc;
    }
    else {
      uVar12 = 0xb;
    }
    FUN_0c4bdc38(uVar12,param_2,param_3,param_4,param_7,param_8,param_9,0);
    break;
  case 10:
    FUN_0c4ba698(param_9,param_2,5,0,0);
    FUN_0c4ba698(param_9,param_2,uVar10,0,2);
    FUN_0c4ba698(param_9,param_2,param_7,param_8,3);
    break;
  case 0xb:
    uVar12 = 6;
    goto code_r0x0c4c1d24;
  case 0xc:
    uVar12 = 7;
code_r0x0c4c1d24:
    FUN_0c4ba698(param_9,param_2,uVar12,0,0);
    break;
  case 0xd:
    goto code_r0x0c4c1d8c;
  case 0xe:
    goto code_r0x0c4c1da8;
  case 0xf:
    FUN_0c130d20(6,0x2cbb2780,0x2cb7aa24,0x2cd27438);
    FUN_0c4ba698(param_9,param_2,0,0,0x17);
    goto code_r0x0c4c1d8c;
  case 0x10:
    FUN_0c4ba4ec();
  }
  return;
code_r0x0c4c1d8c:
  FUN_0c130d20(6,0x2cbb27a0,0x2cb7aa24,0x2cd27438);
  FUN_0c4ba698(param_9,param_2,0,0,0x16);
code_r0x0c4c1da8:
  FUN_0c4c1774(param_2,param_8,param_5,param_6,param_7,param_8,param_9);
  return;
}


