// sensor_ready_init @ 0xc1f5d1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_ready_init(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iStack_4c;
  int iStack_48;
  
  uVar14 = 0;
  iStack_48 = 0x200a0274;
  iStack_4c = 0x2c68d570;
  do {
    iVar4 = iRam200c8d64;
    if (*(char *)(iStack_48 + 0x68) != '\0') {
      if (param_1 == 0) {
        uVar2 = 0x2c68a56a;
      }
      else {
        uVar2 = _quickapp_scan_and_install;
        if (cRam200c8d5c != '\0') {
          if (*(int *)(iRam200c8d64 + uVar14 * 4) == 0) {
            uVar2 = FUN_0c071170(0x24);
            *(undefined4 *)(iVar4 + uVar14 * 4) = uVar2;
          }
          iVar4 = *(int *)(iRam200c8d64 + uVar14 * 4);
          if (iVar4 != 0) {
            uVar12 = uVar14 & 0xff;
            FUN_0c066740(iVar4,0x24);
            puVar13 = *(undefined4 **)(iRam200c8d64 + uVar14 * 4);
            if (puVar13 == (undefined4 *)0x0) {
              FUN_0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68d22e);
            }
            else {
              uVar2 = FUN_0c1bf09c(param_1);
              FUN_0c1baf58(uVar2,0x148);
              FUN_0c1c2f3a(uVar2,0xff222222,0);
              FUN_0c1c2faa(uVar2,0);
              FUN_0c1c309a(uVar2,0x18,0);
              FUN_0c1c2eea(uVar2,0);
              FUN_0c1c2f0a(uVar2,0);
              FUN_0c1c2f1a(uVar2,0);
              FUN_0c1c2efa(uVar2,0,0x18);
              FUN_0c1bbaba(uVar2,0x10);
              uVar3 = FUN_0c1bf09c(uVar2);
              FUN_0c2f3a68();
              FUN_0c1baf58(uVar3,0x128,1);
              uVar5 = async_cb();
              FUN_0c1c2f3a(uVar3,uVar5,0);
              FUN_0c1c2f4a(uVar3,0x19,0);
              FUN_0c1bafe2(uVar3,2,0,0x5f);
              puVar13[5] = uVar2;
              uVar3 = FUN_0c3beedc(uVar2);
              FUN_0c1baf58(uVar3,0x128,0x27d1);
              FUN_0c1c2faa(uVar3,0);
              uVar5 = async_cb();
              FUN_0c1c2f9a(uVar3,uVar5,0);
              uVar5 = FUN_0c1debbc(uVar3);
              uVar6 = FUN_0c2f3b20(0x200c90b8);
              FUN_0c1c305a(uVar5,uVar6,0);
              if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
                uVar6 = 3;
              }
              else {
                uVar6 = 1;
              }
              FUN_0c1c308a(uVar5,uVar6,0);
              FUN_0c1c303a(uVar5,0xff666666,0);
              puVar13[3] = uVar3;
              iVar4 = FUN_0c3c8688(uVar2);
              iVar7 = FUN_0c3cf448(iVar4,0x130,0x8c,0,4);
              if (iVar7 == 0) {
                FUN_0c1c2784();
              }
              else {
                uVar2 = FUN_0c3c86d4(iVar4);
                FUN_0c2f3a00();
                uVar2 = FUN_0c1bf09c(uVar2);
                FUN_0c1baf58(uVar2,0x130,0x8c);
                FUN_0c2f3a00(uVar2);
                FUN_0c1c2f3a(uVar2,0xff222222,0);
                FUN_0c1bafe2(uVar2,2,0);
                uVar3 = *(undefined4 *)(iVar4 + 0x50);
                iVar8 = interconnect_control_cmd(uVar2);
                if (iVar8 != 0) {
                  iVar10 = FUN_0c2ebdf0(uVar3);
                  *(int *)(iVar10 + 4) = iVar8;
                  FUN_0c1b9c90(uVar3,iVar10);
                }
              }
              iVar8 = FUN_0c3be4e4(uVar2);
              FUN_0c1baf58(iVar8,0x130,100);
              if (iVar7 == 0) {
                iVar4 = iVar8;
              }
              FUN_0c1bafe2(iVar8,2,0);
              *(int *)(uVar14 * 4 + 0x200c8b54) = iVar4;
              if (uVar14 == 2) {
                uVar2 = 0xfa;
              }
              else {
                uVar2 = 0x10c;
              }
              FUN_0c1bafe2(iVar4,2,0,uVar2);
              FUN_0c1baf58(iVar8,0x130,100);
              close_sync_timer(iVar8,&UNK_0c26f4f9,0x1b,0);
              FUN_0c1c309a(iVar8,4,0x80000);
              FUN_0c1c2f4a(iVar8,0,0x80000);
              FUN_0c1c2f4a(iVar8,0);
              FUN_0c1c2f2a(iVar8,6,0);
              FUN_0c1c2f2a(iVar8,0,0x50000);
              FUN_0c1c2faa(iVar8,0);
              FUN_0c3be51a(iVar8,2);
              FUN_0c3be628(iVar8,0,3);
              FUN_0c3be588(iVar8,0x18);
              *(undefined2 *)(iVar8 + 0x78) = 0x17;
              *(undefined2 *)(iVar8 + 0x74) = 0;
              FUN_0c3be500(iVar8);
              sVar1 = FUN_0c1ef464(uVar12);
              FUN_0c3be5f2(iVar8,1,0,(int)sVar1);
              sVar1 = FUN_0c1ef464(uVar12);
              FUN_0c3be5f2(iVar8,0,0,(int)sVar1);
              FUN_0c459558(iVar8,2,3,1,1,0x32);
              FUN_0c2eee14(iVar8,0x200c9098,0x66,0x60000);
              FUN_0c1c2efa(iVar8,6,0x60000);
              if (uVar14 == 2) {
                FUN_0c3be628(iVar8,0,0);
                FUN_0c1c2f3a(iVar8,0xff36cf6e,0x80000);
                FUN_0c1c309a(iVar8,7,0x80000);
                FUN_0c3be588(iVar8,0x18);
                FUN_0c1c2eea(iVar8,0,0);
                FUN_0c1c2f2a(iVar8,5,0);
                FUN_0c1b916c(iVar8,100);
                FUN_0c1c2f4a(iVar8,0x33,0x80000);
              }
              puVar13[6] = iVar8;
              uVar2 = FUN_0c3c0f74(iVar8,*(uint *)(iStack_4c + 0xc) | 0xff000000,0);
              puVar13[8] = uVar2;
              uVar2 = FUN_0c1deba0(puVar13[5]);
              ingore_call_or_msg(uVar2,iStack_4c + 0x90);
              FUN_0c1baf42(uVar2,0x10,0x14);
              puVar13[1] = uVar2;
              uVar3 = FUN_0c3beedc(puVar13[5]);
              FUN_0c1baf58(uVar3,0xf0,0x60);
              watch_sport_swim_outdoor(uVar3,uVar2,0x14,5,0);
              uVar2 = FUN_0c3beedc(uVar3);
              FUN_0c1bafe2(uVar2,7,0,0);
              FUN_0c1baf58(uVar2,0xf0,0x27d1);
              uVar5 = FUN_0c1debbc(uVar2);
              FUN_0c1baf58(uVar5,0xf0,0x27d1);
              uVar6 = FUN_0c2f3b20(0x200c90a8);
              FUN_0c1c305a(uVar5,uVar6,0);
              vibrate_custom_timer_cb(uVar5,*(undefined4 *)(uVar14 * 0xc + iRam200c9364 + 4));
              uVar6 = FUN_0c1bb0bc(uVar5);
              uVar9 = FUN_0c1bb09c(uVar5);
              FUN_0c06b0e8(6,0x2c68b600,0x2c690538,0x2c68d10f,uVar6,uVar9);
              iVar4 = FUN_0c1bb09c(uVar5);
              if (0xef < iVar4) {
                FUN_0c1bafe2(uVar2,1,0,0);
                FUN_0c1bafe2(uVar5,1,0,0);
                get_connect_state(uVar5,0);
              }
              *puVar13 = uVar5;
              uVar6 = uRam200a03bc;
              if (uVar14 == 3) {
                uVar11 = 0x2c68b615;
                uVar9 = 0x2c68b62b;
              }
              else if (uVar12 == 0) {
                uVar11 = 0x2c68b640;
                uVar9 = 0x2c68b655;
                uVar6 = uRam200a0278;
              }
              else if (uVar12 == 1) {
                uVar11 = 0x2c68b669;
                uVar9 = 0x2c68b67a;
                uVar6 = uRam200a02e4;
              }
              else {
                uVar11 = 0x2c68b68a;
                uVar9 = 0x2c68b69c;
              }
              uVar6 = FUN_0c0645fa(uVar9,uVar11,uVar6);
              uVar9 = FUN_0c3beedc(puVar13[5]);
              uVar11 = FUN_0c2f3b20(0x200c9090);
              FUN_0c3c8384(uVar9,uVar11,0x2c7af0ac,*(undefined4 *)(iStack_48 + 4));
              uVar11 = FUN_0c2f3b20(0x200c90a0);
              FUN_0c3c8384(uVar9,uVar11,0x2c64bb12,uVar6);
              FUN_0c1bafe2(uVar9,1,0x10,0x72);
              puVar13[2] = uVar9;
              if (uVar14 != 2) {
                uVar6 = FUN_0c1debbc(puVar13[5]);
                FUN_0c2eee14(uVar6,0x200c9098,0x66,0);
                puVar13[7] = uVar6;
              }
              if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
                uVar6 = puVar13[1];
                sVar1 = FUN_0c1bb09c(uVar6);
                FUN_0c1baf42(uVar6,(int)(short)(0x140 - sVar1),0x14);
                uVar6 = async_cb();
                FUN_0c1c2f9a(puVar13[1],uVar6,0);
                FUN_0c1c2faa(puVar13[1],0);
                watch_sport_swim_outdoor(uVar3,puVar13[1],0x11,0xfffffffe,0);
                uVar6 = async_cb();
                FUN_0c1c2f9a(uVar3,uVar6,0);
                FUN_0c1c2faa(uVar3,0,0);
                FUN_0c1bafe2(uVar2,8,0,0);
                uVar3 = async_cb();
                FUN_0c1c2f9a(uVar2,uVar3,0);
                FUN_0c1c2faa(uVar2,0,0);
                FUN_0c1bafe2(uVar5,8,0,0);
                uVar2 = async_cb();
                FUN_0c1c2f9a(*puVar13,uVar2,0);
                FUN_0c1c2faa(*puVar13,0,0);
                iVar4 = puVar13[2];
                FUN_0c1bafe2(iVar4,1,(int)(short)((*(short *)(iVar4 + 0x14) + 0x13f) -
                                                 *(short *)(iVar4 + 0x18)),0x72);
                uVar2 = async_cb();
                FUN_0c1c2f9a(puVar13[2],uVar2,0);
                FUN_0c1c2faa(puVar13[2],0,0);
              }
            }
            miwear_init_appdata(uVar12);
            goto LAB_0c1f5d56;
          }
          uVar2 = 0x2c68a60f;
        }
      }
      FUN_0c06b0e8(3,uVar2,0x2c690538,0x2c68d2e7);
    }
LAB_0c1f5d56:
    uVar14 = uVar14 + 1;
    iStack_48 = iStack_48 + 0x6c;
    iStack_4c = iStack_4c + 0x110;
    if (uVar14 == 4) {
      uVar2 = FUN_0c1f02b4(param_1);
      uVar3 = FUN_0c0645e0(0x2c68b6ad);
      system_network_init(uVar2,0x2c68b6be,uVar3,0,0,0,0);
      close_sync_timer(uVar2,&UNK_0c26f441,7,0);
      if (cRam200a03b4 != '\0') {
        watch_sport_swim_outdoor(uVar2,*(undefined4 *)(*(int *)(iRam200c8d64 + 8) + 0x14),0xf,0,10);
      }
      if (cRam200a0420 != '\0') {
        watch_sport_swim_outdoor
                  (uVar2,*(undefined4 *)(*(int *)(iRam200c8d64 + 0xc) + 0x14),0xf,0,10);
      }
      return;
    }
  } while( true );
}


