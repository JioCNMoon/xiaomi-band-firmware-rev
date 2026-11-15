// sensor_ready_init @ 0xc1f5d1c  (thumb)

void sensor_ready_init(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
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
    iVar3 = iRam200c8d64;
    if (*(char *)(iStack_48 + 0x68) != '\0') {
      if (param_1 == 0) {
        uVar10 = 0x2c68a56a;
      }
      else if (cRam200c8d5c == '\0') {
        uVar10 = 0x2c68b5e5;
      }
      else {
        if (*(int *)(iRam200c8d64 + uVar14 * 4) == 0) {
          uVar10 = func_0x0c071170(0x24);
          *(undefined4 *)(iVar3 + uVar14 * 4) = uVar10;
        }
        iVar3 = *(int *)(iRam200c8d64 + uVar14 * 4);
        if (iVar3 != 0) {
          uVar12 = uVar14 & 0xff;
          func_0x0c066740(iVar3,0x24);
          puVar13 = *(undefined4 **)(iRam200c8d64 + uVar14 * 4);
          if (puVar13 == (undefined4 *)0x0) {
            func_0x0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68d22e);
          }
          else {
            uVar10 = func_0x0c1bf09c(param_1);
            func_0x0c1baf58(uVar10,0x148);
            func_0x0c1c2f3a(uVar10,0xff222222,0);
            func_0x0c1c2faa(uVar10,0);
            func_0x0c1c309a(uVar10,0x18,0);
            func_0x0c1c2eea(uVar10,0);
            func_0x0c1c2f0a(uVar10,0);
            func_0x0c1c2f1a(uVar10,0);
            func_0x0c1c2efa(uVar10,0,0x18);
            func_0x0c1bbaba(uVar10,0x10);
            uVar2 = func_0x0c1bf09c(uVar10);
            func_0x0c2f3a68();
            func_0x0c1baf58(uVar2,0x128,1);
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar2,uVar4,0);
            func_0x0c1c2f4a(uVar2,0x19,0);
            func_0x0c1bafe2(uVar2,2,0,0x5f);
            puVar13[5] = uVar10;
            uVar2 = func_0x0c3beedc(uVar10);
            func_0x0c1baf58(uVar2,0x128,0x27d1);
            func_0x0c1c2faa(uVar2,0);
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c2f9a(uVar2,uVar4,0);
            uVar4 = FUN_0c1debbc(uVar2);
            uVar5 = func_0x0c2f3b20(0x200c90b8);
            func_0x0c1c305a(uVar4,uVar5,0);
            if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
              uVar5 = 3;
            }
            else {
              uVar5 = 1;
            }
            func_0x0c1c308a(uVar4,uVar5,0);
            func_0x0c1c303a(uVar4,0xff666666,0);
            puVar13[3] = uVar2;
            iVar3 = func_0x0c3c8688(uVar10);
            iVar6 = func_0x0c3cf448(iVar3,0x130,0x8c,0,4);
            if (iVar6 == 0) {
              func_0x0c1c2784();
            }
            else {
              uVar10 = func_0x0c3c86d4(iVar3);
              func_0x0c2f3a00();
              uVar10 = func_0x0c1bf09c(uVar10);
              func_0x0c1baf58(uVar10,0x130,0x8c);
              func_0x0c2f3a00(uVar10);
              func_0x0c1c2f3a(uVar10,0xff222222,0);
              func_0x0c1bafe2(uVar10,2,0);
              uVar2 = *(undefined4 *)(iVar3 + 0x50);
              iVar7 = func_0x0c1c1348(uVar10);
              if (iVar7 != 0) {
                iVar9 = func_0x0c2ebdf0(uVar2);
                *(int *)(iVar9 + 4) = iVar7;
                func_0x0c1b9c90(uVar2,iVar9);
              }
            }
            iVar7 = func_0x0c3be4e4(uVar10);
            func_0x0c1baf58(iVar7,0x130,100);
            if (iVar6 == 0) {
              iVar3 = iVar7;
            }
            func_0x0c1bafe2(iVar7,2,0);
            *(int *)(uVar14 * 4 + 0x200c8b54) = iVar3;
            if (uVar14 == 2) {
              uVar10 = 0xfa;
            }
            else {
              uVar10 = 0x10c;
            }
            func_0x0c1bafe2(iVar3,2,0,uVar10);
            func_0x0c1baf58(iVar7,0x130,100);
            func_0x0c1c1158(iVar7,&UNK_0c26f4f9,0x1b,0);
            func_0x0c1c309a(iVar7,4,0x80000);
            func_0x0c1c2f4a(iVar7,0,0x80000);
            func_0x0c1c2f4a(iVar7,0);
            func_0x0c1c2f2a(iVar7,6,0);
            func_0x0c1c2f2a(iVar7,0,0x50000);
            func_0x0c1c2faa(iVar7,0);
            func_0x0c3be51a(iVar7,2);
            func_0x0c3be628(iVar7,0,3);
            func_0x0c3be588(iVar7,0x18);
            *(undefined2 *)(iVar7 + 0x78) = 0x17;
            *(undefined2 *)(iVar7 + 0x74) = 0;
            func_0x0c3be500(iVar7);
            sVar1 = FUN_0c1ef464(uVar12);
            func_0x0c3be5f2(iVar7,1,0,(int)sVar1);
            sVar1 = FUN_0c1ef464(uVar12);
            func_0x0c3be5f2(iVar7,0,0,(int)sVar1);
            func_0x0c459558(iVar7,2,3,1,1,0x32);
            func_0x0c2eee14(iVar7,0x200c9098,0x66,0x60000);
            func_0x0c1c2efa(iVar7,6,0x60000);
            if (uVar14 == 2) {
              func_0x0c3be628(iVar7,0,0);
              func_0x0c1c2f3a(iVar7,0xff36cf6e,0x80000);
              func_0x0c1c309a(iVar7,7,0x80000);
              func_0x0c3be588(iVar7,0x18);
              func_0x0c1c2eea(iVar7,0,0);
              func_0x0c1c2f2a(iVar7,5,0);
              func_0x0c1b916c(iVar7,100);
              func_0x0c1c2f4a(iVar7,0x33,0x80000);
            }
            puVar13[6] = iVar7;
            uVar10 = func_0x0c3c0f74(iVar7,*(uint *)(iStack_4c + 0xc) | 0xff000000,0);
            puVar13[8] = uVar10;
            uVar10 = FUN_0c1deba0(puVar13[5]);
            ingore_call_or_msg(uVar10,iStack_4c + 0x90);
            func_0x0c1baf42(uVar10,0x10,0x14);
            puVar13[1] = uVar10;
            uVar2 = func_0x0c3beedc(puVar13[5]);
            func_0x0c1baf58(uVar2,0xf0,0x60);
            func_0x0c1bc8b8(uVar2,uVar10,0x14,5,0);
            uVar10 = func_0x0c3beedc(uVar2);
            func_0x0c1bafe2(uVar10,7,0,0);
            func_0x0c1baf58(uVar10,0xf0,0x27d1);
            uVar4 = FUN_0c1debbc(uVar10);
            func_0x0c1baf58(uVar4,0xf0,0x27d1);
            uVar5 = func_0x0c2f3b20(0x200c90a8);
            func_0x0c1c305a(uVar4,uVar5,0);
            vibrate_custom_timer_cb(uVar4,*(undefined4 *)(uVar14 * 0xc + iRam200c9364 + 4));
            uVar5 = func_0x0c1bb0bc(uVar4);
            uVar8 = func_0x0c1bb09c(uVar4);
            func_0x0c06b0e8(6,0x2c68b600,0x2c690538,0x2c68d10f,uVar5,uVar8);
            iVar3 = func_0x0c1bb09c(uVar4);
            if (0xef < iVar3) {
              func_0x0c1bafe2(uVar10,1,0,0);
              func_0x0c1bafe2(uVar4,1,0,0);
              get_connect_state(uVar4,0);
            }
            *puVar13 = uVar4;
            uVar5 = uRam200a03bc;
            if (uVar14 == 3) {
              uVar11 = 0x2c68b615;
              uVar8 = 0x2c68b62b;
            }
            else if (uVar12 == 0) {
              uVar11 = 0x2c68b640;
              uVar8 = 0x2c68b655;
              uVar5 = uRam200a0278;
            }
            else if (uVar12 == 1) {
              uVar11 = 0x2c68b669;
              uVar8 = 0x2c68b67a;
              uVar5 = uRam200a02e4;
            }
            else {
              uVar11 = 0x2c68b68a;
              uVar8 = 0x2c68b69c;
            }
            uVar5 = func_0x0c0645fa(uVar8,uVar11,uVar5);
            uVar8 = func_0x0c3beedc(puVar13[5]);
            uVar11 = func_0x0c2f3b20(0x200c9090);
            func_0x0c3c8384(uVar8,uVar11,0x2c7af0ac,*(undefined4 *)(iStack_48 + 4));
            uVar11 = func_0x0c2f3b20(0x200c90a0);
            func_0x0c3c8384(uVar8,uVar11,0x2c64bb12,uVar5);
            func_0x0c1bafe2(uVar8,1,0x10,0x72);
            puVar13[2] = uVar8;
            if (uVar14 != 2) {
              uVar5 = FUN_0c1debbc(puVar13[5]);
              func_0x0c2eee14(uVar5,0x200c9098,0x66,0);
              puVar13[7] = uVar5;
            }
            if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
              uVar5 = puVar13[1];
              sVar1 = func_0x0c1bb09c(uVar5);
              func_0x0c1baf42(uVar5,(int)(short)(0x140 - sVar1),0x14);
              uVar5 = func_0x0c1c13ec();
              func_0x0c1c2f9a(puVar13[1],uVar5,0);
              func_0x0c1c2faa(puVar13[1],0);
              func_0x0c1bc8b8(uVar2,puVar13[1],0x11,0xfffffffe,0);
              uVar5 = func_0x0c1c13ec();
              func_0x0c1c2f9a(uVar2,uVar5,0);
              func_0x0c1c2faa(uVar2,0,0);
              func_0x0c1bafe2(uVar10,8,0,0);
              uVar2 = func_0x0c1c13ec();
              func_0x0c1c2f9a(uVar10,uVar2,0);
              func_0x0c1c2faa(uVar10,0,0);
              func_0x0c1bafe2(uVar4,8,0,0);
              uVar10 = func_0x0c1c13ec();
              func_0x0c1c2f9a(*puVar13,uVar10,0);
              func_0x0c1c2faa(*puVar13,0,0);
              iVar3 = puVar13[2];
              func_0x0c1bafe2(iVar3,1,(int)(short)((*(short *)(iVar3 + 0x14) + 0x13f) -
                                                  *(short *)(iVar3 + 0x18)),0x72);
              uVar10 = func_0x0c1c13ec();
              func_0x0c1c2f9a(puVar13[2],uVar10,0);
              func_0x0c1c2faa(puVar13[2],0,0);
            }
          }
          miwear_init_appdata(uVar12);
          goto LAB_0c1f5d56;
        }
        uVar10 = 0x2c68a60f;
      }
      func_0x0c06b0e8(3,uVar10,0x2c690538,0x2c68d2e7);
    }
LAB_0c1f5d56:
    uVar14 = uVar14 + 1;
    iStack_48 = iStack_48 + 0x6c;
    iStack_4c = iStack_4c + 0x110;
    if (uVar14 == 4) {
      uVar10 = FUN_0c1f02b4(param_1);
      uVar2 = func_0x0c0645e0(0x2c68b6ad);
      system_network_init(uVar10,0x2c68b6be,uVar2,0,0,0,0);
      func_0x0c1c1158(uVar10,&UNK_0c26f441,7,0);
      if (cRam200a03b4 != '\0') {
        func_0x0c1bc8b8(uVar10,*(undefined4 *)(*(int *)(iRam200c8d64 + 8) + 0x14),0xf,0,10);
      }
      if (cRam200a0420 != '\0') {
        func_0x0c1bc8b8(uVar10,*(undefined4 *)(*(int *)(iRam200c8d64 + 0xc) + 0x14),0xf,0,10);
      }
      return;
    }
  } while( true );
}


