// FUN_0c2c22bc @ 0xc2c22bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c22bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_5c [24];
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  FUN_0c06b0e8(6,0x2c6d629f,0x2c6e44b8,0x2c6d9f4f);
  if (iRam200cf810 == 0) {
    iRam200cf810 = FUN_0c1f0028(4,0x2c6e44b8);
  }
  iVar6 = 0;
  FUN_0c47c3bc(iRam200cf810);
  uRam200cf804 = 0;
  uRam200cf8f0 = param_1;
  uRam200cfd34 = FUN_0c3cce60(0x60000006,0x2c6d8a98);
  uRam200cf8e0 = FUN_0c0e4790(1,0x200cf8e4);
  uRam200cf8e8 = FUN_0c0e4790(2,0x200cf8ec);
  uRam200cf8d0 = FUN_0c0e4790(3,0x200cf8d4);
  FUN_0c06b0e8(6,0x2c6d8aad,0x2c6e44b8,0x2c6d9f4f,uRam200cf8e0);
  FUN_0c06b0e8(6,0x2c6d8ac7,0x2c6e44b8,0x2c6d9f4f,uRam200cf8e8);
  uVar4 = uRam200cf8d0;
  FUN_0c06b0e8(6,0x2c6d8ae0,0x2c6e44b8,0x2c6d9f4f,uRam200cf8d0);
  iVar1 = clearExcept(0x2c670c8a,0x401);
  if (iVar1 == -1) {
    FUN_0c06b0e8(3,0x2c6d8afa,0x2c63fb00,0x2c6d97cd,uVar4);
    iVar6 = -1;
  }
  else {
    func_0x0c4349c0(auStack_5c,0,0x18);
    func_0x0c4349c0(&iStack_44,0);
    iVar2 = FUN_0c2ff458(iVar1,auStack_5c,0x18);
    if (iVar2 == 0x18) {
      num_connects(0);
      iVar6 = FUN_0c0e0c30();
      iVar2 = FUN_0c071170(0x1c);
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c6d8b2d,0x2c63fb00,0x2c6d97cd);
        iVar6 = -1;
        iVar2 = iRam200cfefc;
      }
      else {
        do {
          iVar3 = FUN_0c2ff458(iVar1,&iStack_44);
          if (iVar3 != 0x1c) {
            iVar6 = 0;
            goto LAB_0c2c2456;
          }
          iVar3 = FUN_0c0e0c6c(uStack_40,0,(int)(char)uStack_3c);
        } while ((iVar6 != iVar3) || (uStack_3c._1_1_ == '\0'));
        func_0x0c4349f0(iVar2,&iStack_44,0x1c);
        iVar6 = 1;
LAB_0c2c2456:
        FUN_0c06b0e8(6,0x2c6d8b46,0x2c63fb00,0x2c6d97cd,iVar6);
        if (iVar6 != 1) {
          FUN_0c070790(iVar2);
          iVar2 = iRam200cfefc;
        }
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6d8b12,0x2c63fb00,0x2c6d97cd);
      iVar2 = iRam200cfefc;
    }
    iRam200cfefc = iVar2;
    FUN_0c2fdba4(iVar1);
  }
  iRam200cff00 = iVar6;
  FUN_0c06b0e8(6,0x2c6d8b5d,0x2c6e44b8,0x2c6d9f4f,iVar6);
  if (param_2 == 0) {
    uVar5 = 0x2c6d9e77;
    uVar4 = 0x2c68a56a;
  }
  else {
    iRam200cf900 = FUN_0c071170(0x50);
    if (iRam200cf900 == 0) {
      uVar5 = 0x2c6d9e77;
      uVar4 = 0x2c6d8b79;
    }
    else {
      FUN_0c066740(iRam200cf900,0x50);
      uVar4 = FUN_0c0645e0(0x2c6cfba0);
      iVar1 = iRam200cf900;
      iVar6 = 0;
      uVar4 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar4,0,0,0);
      iVar2 = iRam200cf900;
      *(undefined4 *)(iVar1 + 4) = uVar4;
      FUN_0c1c2f4a(*(undefined4 *)(iVar2 + 4),0xff,0);
      if (iRam200cf900 != 0) {
        uRam200cf8f8 = FUN_0c3be6a0(param_2);
        FUN_0c3be6bc(uRam200cf8f8,1);
        FUN_0c1baf58(uRam200cf8f8,0x150,0x1a8);
        compass_test(uRam200cf8f8,1);
        FUN_0c1c96dc(uRam200cf8f8,0,2);
        nuttx_audio_decode_open(uRam200cf8f8,8);
        FUN_0c1f0074(uRam200cf8f8,0,0);
        FUN_0c1c2efa(uRam200cf8f8,0x28,0);
        uVar4 = FUN_0c1c13a8();
        FUN_0c1c2f3a(uRam200cf8f8,uVar4,0);
        FUN_0c1c2faa(uRam200cf8f8,0,0);
        FUN_0c1c2f4a(uRam200cf8f8,0,0);
        FUN_0c1bafe2(uRam200cf8f8,2,0,0x38);
        iVar6 = iRam200cf900;
        uVar4 = FUN_0c1bf09c(uRam200cf8f8);
        iVar1 = iRam200cf900;
        *(undefined4 *)(iVar6 + 8) = uVar4;
        FUN_0c2cc314(*(undefined4 *)(iVar1 + 8));
        FUN_0c1baf58(*(undefined4 *)(iRam200cf900 + 8),0x150,0x1a8);
        FUN_0c1f0074(*(undefined4 *)(iRam200cf900 + 8),6,0);
        FUN_0c1c2f4a(*(undefined4 *)(iRam200cf900 + 8),0,0);
        uRam200cf99d = 0;
        uRam200cf98e = 0;
        uRam200cf98f = 0;
        uRam200cf990 = 0;
        uRam200cf991 = 0;
        if (iRam200cfe04 == 0) {
          iRam200cfe04 = FUN_0c1da288(&UNK_0c343e21,15000);
          FUN_0c06b0e8(6,0x2c6d8bb9,_FUN_0c2c27a0,0x2c6d9daf);
        }
        *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
        if (iRam200cfdec == 0) {
          iRam200cfdec = FUN_0c1da288(&UNK_0c343fdd,3000);
          FUN_0c06b0e8(6,0x2c6d8bdf,_FUN_0c2c27a0,0x2c6d9daf);
        }
        *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) | 1;
        iVar1 = FUN_0c2bd908();
        iVar6 = iRam200ab83c;
        FUN_0c06b0e8(6,0x2c6d8c0c,_FUN_0c2c27a0,0x2c6d9daf,iRam200ab83c);
        if (iVar6 < 1) {
          *(undefined1 *)(iRam200cf900 + 0x10) = 1;
          FUN_0c2bc188(1);
          iVar6 = iRam200cf900;
          FUN_0c3dcab4(0x2c6d8c28,&UNK_0c342299,3);
          uVar5 = *(undefined4 *)(iVar6 + 8);
          uVar4 = healthStepProgress(uVar5);
          *(undefined4 *)(iVar6 + 0x40) = uVar4;
          healthStepKiloMeter(uVar4,0x200ab864,1);
          healthHeartRate(*(undefined4 *)(iVar6 + 0x40),&UNK_0c3432a9,0);
          FUN_0c1bafe2(*(undefined4 *)(iVar6 + 0x40),2,0,0x33);
          *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x10) = 0;
          uVar4 = FUN_0c1debbc(uVar5);
          *(undefined4 *)(iVar6 + 0x30) = uVar4;
          FUN_0c1b913a(uVar4,0x130);
          FUN_0c1c308a(*(undefined4 *)(iVar6 + 0x30),2,0);
          uVar8 = *(undefined4 *)(iVar6 + 0x30);
          uVar4 = FUN_0c2f3b20(0x200c90c0);
          FUN_0c1c305a(uVar8,uVar4,0);
          uVar8 = *(undefined4 *)(iVar6 + 0x30);
          uVar4 = FUN_0c0645e0(0x2c6d8a7f);
          vibrate_custom_timer_cb(uVar8,uVar4);
          FUN_0c1bafe2(*(undefined4 *)(iVar6 + 0x30),2,0,0xe5);
          uVar4 = FUN_0c1debbc(uVar5);
          *(undefined4 *)(iVar6 + 0x2c) = uVar4;
          uVar5 = FUN_0c2f3b20(0x200ca520);
          FUN_0c1c305a(uVar4,uVar5,0);
          FUN_0c1c303a(*(undefined4 *)(iVar6 + 0x2c),0xff999999,0);
          FUN_0c1c308a(*(undefined4 *)(iVar6 + 0x2c),2,0);
          uVar5 = *(undefined4 *)(iVar6 + 0x2c);
          uVar4 = FUN_0c0645e0(0x2c6d8c3a);
          vibrate_custom_timer_cb(uVar5,uVar4);
          FUN_0c1bafe2(*(undefined4 *)(iVar6 + 0x2c),2,0,0x119);
        }
        else {
          *(undefined1 *)(iRam200cf900 + 0x10) = 0;
          FUN_0c2bc188(2);
          iVar2 = iRam200cf900;
          uVar5 = *(undefined4 *)(iRam200cf900 + 8);
          uVar4 = FUN_0c3c8688(uVar5);
          *(undefined4 *)(iVar2 + 0xc) = uVar4;
          FUN_0c1bafe2(uVar4,2,0,0);
          iVar3 = FUN_0c3cf58c(*(undefined4 *)(iVar2 + 0xc),0x150,0xd0);
          if (iVar3 == 0) {
            FUN_0c1c2784();
            *(undefined4 *)(iVar2 + 0xc) = 0;
            uVar4 = FUN_0c2a56ac(uVar5);
            *(undefined4 *)(iVar2 + 0xc) = uVar4;
            FUN_0c1bafe2(uVar4,2,0,0);
            uVar4 = FUN_0c3be4e4(*(undefined4 *)(iVar2 + 0xc));
            *(undefined4 *)(iVar2 + 0x44) = uVar4;
            uVar8 = *(undefined4 *)(iVar2 + 0xc);
          }
          else {
            uVar8 = FUN_0c2bd048(*(undefined4 *)(iVar2 + 0xc));
            uVar4 = FUN_0c3be4e4();
            *(undefined4 *)(iVar2 + 0x44) = uVar4;
          }
          FUN_0c2a5b1c(uVar8,uVar4);
          FUN_0c3be628(*(undefined4 *)(iVar2 + 0x44),0,5);
          close_sync_timer(*(undefined4 *)(iVar2 + 0x44),&UNK_0c3232c5,0x1b,0);
          uVar4 = FUN_0c3c0f74(*(undefined4 *)(iVar2 + 0x44),0xffff2750,1);
          *(undefined4 *)(*(int *)(iVar2 + 0x44) + 0x10) = uVar4;
          FUN_0c3be588(*(undefined4 *)(iVar2 + 0x44),0x3034);
          if (iVar1 != 0) {
            FUN_0c06b0e8(6,0x2c6d8c42,0x2c6e44b8,0x2c6d9c3a,*(undefined4 *)(iVar1 + 4));
            FUN_0c2c08e0(*(undefined4 *)(iVar2 + 0x44),iVar1,iVar6);
          }
          if (iVar3 != 0) {
            FUN_0c3c86a4(*(undefined4 *)(iVar2 + 0xc));
          }
          uVar4 = healthStepProgress(uVar5);
          *(undefined4 *)(iVar2 + 0x40) = uVar4;
          healthStepKiloMeter(uVar4,0x200ab738,1);
          healthHeartRate(*(undefined4 *)(iVar2 + 0x40),&UNK_0c3432a9,0);
          iVar6 = watch_stress(*(undefined4 *)(iRam200cf900 + 0x40),0);
          if (iVar6 == 1) {
            uVar4 = 3;
          }
          else {
            uVar4 = 1;
          }
          FUN_0c1bafe2(*(undefined4 *)(iVar2 + 0x40),uVar4,0xfffffff1,0xef);
          *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x10) = 1;
          uVar4 = FUN_0c1debbc(uVar5);
          *(undefined4 *)(iVar2 + 0x30) = uVar4;
          FUN_0c1b913a(uVar4,0x130);
          uVar8 = *(undefined4 *)(iVar2 + 0x30);
          uVar4 = FUN_0c2f3b20(0x200ca520);
          FUN_0c1c305a(uVar8,uVar4,0);
          uVar8 = *(undefined4 *)(iVar2 + 0x30);
          uVar4 = FUN_0c0645e0(0x2c6d8a7f);
          vibrate_custom_timer_cb(uVar8,uVar4);
          FUN_0c1bafe2(*(undefined4 *)(iVar2 + 0x30),2,0,0xe4);
          uVar4 = FUN_0c1debbc(uVar5);
          *(undefined4 *)(iVar2 + 0x1c) = uVar4;
          FUN_0c1b913a(uVar4,0x130);
          uVar5 = *(undefined4 *)(iVar2 + 0x1c);
          uVar4 = FUN_0c2f3b20(0x200c9c9c);
          FUN_0c1c305a(uVar5,uVar4,0);
          FUN_0c1c303a(*(undefined4 *)(iVar2 + 0x1c),_FUN_0c2c2a30,0);
          FUN_0c1bafe2(*(undefined4 *)(iVar2 + 0x1c),2,0,0x168);
          get_connect_state(*(undefined4 *)(iVar2 + 0x1c),3);
          FUN_0c2c0b04(iRam200cf900);
          iVar6 = iRam200cf900;
          iStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          deal_json_write_watchface_list(&iStack_44);
          if (iStack_44 != 0) {
            if (iStack_44 == 1) {
              uVar4 = 0x2c6d8c5d;
              uVar7 = *(uint *)(iRam200cf8e4 + 0x18);
            }
            else {
              if (iStack_44 != 2) {
                FUN_0c06b0e8(4,0x2c6d8c76,0x2c6e44b8,0x2c6d9aed,iStack_44);
                goto LAB_0c2c2784;
              }
              uVar4 = 0x2c6d8c6a;
              uVar7 = *(uint *)(iRam200cf8ec + 0x18);
            }
            uVar4 = FUN_0c0645e0(uVar4);
            *(undefined4 *)(iVar6 + 0x20) = uVar4;
            if ((uRam200c9327 == 0 && (uVar7 <= uRam200c9323) <= uRam200c9327) &&
               (*(int *)(iRam200cf900 + 0x1c) != 0)) {
              uRam200c932b = 1;
              *(undefined1 *)(iVar6 + 0x24) = 1;
              FUN_0c1c303a(*(undefined4 *)(iVar6 + 0x1c),0xffff2750,0);
              FUN_0c1c304a(*(undefined4 *)(iVar6 + 0x1c),0xff,0);
              vibrate_custom_timer_cb(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x20));
              FUN_0c1c308a(*(undefined4 *)(iVar6 + 0x1c),0);
            }
          }
        }
LAB_0c2c2784:
        FUN_0c2c0750();
        goto LAB_0c2c239a;
      }
      uVar5 = 0x2c6d9daf;
      uVar4 = 0x2c6d8b97;
    }
  }
  FUN_0c06b0e8(3,uVar4,0x2c6da1a8,uVar5,iVar6);
LAB_0c2c239a:
  if (iRam200cf800 == 0) {
    iRam200cf800 = FUN_0c1da288(&UNK_0c343cd1,1000);
    FUN_0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


