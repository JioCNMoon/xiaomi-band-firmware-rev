// FUN_0c229844 @ 0xc229844  (thumb)

/* WARNING: Instruction at (ram,0x0c2a99d6) overlaps instruction at (ram,0x0c2a99d4)
    */

int FUN_0c229844(int param_1)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar11;
  int *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar12;
  undefined4 unaff_r9;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  int *in_stack_00000210;
  byte abStack_71 [5];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_58 [4];
  int iStack_54;
  uint uStack_50;
  uint uVar20;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  
  if (((param_1 == 0) || (pcVar15 = *(char **)(param_1 + 0x18), pcVar15 == (char *)0x0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    iVar4 = FUN_0c06b0e8(3,0x2c69f97b,0x2c69cf80,0x2c6a120d);
LAB_0c22986c:
                    /* WARNING: Read-only address (ram,0x0c2298c7) is written */
    return iVar4;
  }
  uVar17 = 0xc229891;
  uVar19 = FUN_0c06b0e8(6,0x2c69f997,0x2c69cf80,0x2c6a120d);
  iVar10 = (int)((ulonglong)uVar19 >> 0x20);
  iVar4 = (int)uVar19;
  if (*pcVar15 == '\x02') {
    if (pcVar15[1] != '>') {
      return iVar4;
    }
    iVar4 = FUN_0c227960();
    return iVar4;
  }
  if (*pcVar15 != '\x12') {
    return iVar4;
  }
  puVar9 = &UNK_0c2298bc;
  switch(pcVar15[1]) {
  case '\x01':
    goto FUN_0c2a98f0;
  case '\x02':
  case '\f':
    break;
  case '\x03':
                    /* WARNING: Read-only address (ram,0x0c2298c7) is written */
    UNK_0c2298c7 = (undefined1)((ulonglong)uVar19 >> 0x20);
    goto code_r0x0c2a99cc;
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
    goto FUN_0c2a99dc;
  case '\n':
    unaff_r5 = (int *)unaff_r4[2];
    unaff_r4 = in_stack_00000210;
  case '\v':
    *(short *)((int)unaff_r4 + 6) = (short)unaff_r5;
    piStack_6c = unaff_r5;
    puStack_68 = auStack_58;
    uStack_64 = uVar17;
    if (iVar10 == 0) {
      iVar4 = FUN_0c06b0e8(3,0x2c698273,0x2c6d1364,0x2c6d1d0b);
    }
    else {
      FUN_0c06b0e8(6,0x2c69cbf5,0x2c6d1364,0x2c6d1d0b);
      iRam200cf1a4 = iVar10;
      FUN_0c3be6bc(iVar10,1);
      iRam200cf19c = FUN_0c071170(0x58);
      if (iRam200cf19c == 0) {
        FUN_0c06b0e8(3,0x2c69cc2c,0x2c6d1364,0x2c6d1d0b);
      }
      FUN_0c066740(iRam200cf19c,0x58);
      FUN_0c06b0e8(6,0x2c6d1378,0x2c6d0b82,0x2c6d1d0b,(uint)unaff_r6 >> 0x10);
      if ((uint)unaff_r6 >> 0x10 == 1) {
        abStack_71[0] = 0;
        FUN_0c2a76fc(abStack_71,1,0x2c68b14e);
        uRam200cf140 = (uint)abStack_71[0];
        uVar3 = (undefined1)((uint)unaff_r6 >> 0x10);
        uRam200cf145 = uVar3;
        FUN_0c2a3ea0();
        uRam200cf144 = uVar3;
      }
      else {
        uRam200cf144 = 0;
        FUN_0c2a4d74();
      }
      iVar4 = bg_grad_stop(0x40001,&UNK_0c3254b9,0);
      iRam200cf17c = iVar4;
    }
    return iVar4;
  case '\r':
    iVar4 = miwear_dfx_file_manager_set_sync_buffer_to_file_space();
    unaff_r6[1] = iVar4;
    iVar4 = FUN_0c2e6c74();
    if (iVar4 != 0) {
      FUN_0c1c30aa(*(undefined4 *)(*unaff_r4 + 4),1);
      FUN_0c1c30aa();
    }
    iVar4 = *unaff_r4;
    uVar17 = FUN_0c2a56ac();
    *(undefined4 *)(iVar4 + 8) = uVar17;
    iVar4 = *unaff_r4;
    uVar17 = FUN_0c3be4e4(*(undefined4 *)(iVar4 + 8));
    *(undefined4 *)(iVar4 + 0xc) = uVar17;
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),2,0,0x56);
    FUN_0c2a5b1c(*(undefined4 *)(*unaff_r4 + 8),*(undefined4 *)(*unaff_r4 + 0xc));
    FUN_0c434002(*(undefined4 *)(*unaff_r4 + 0xc),8);
    FUN_0c1c2fda(*(undefined4 *)(*unaff_r4 + 0xc),3,0x50000);
    FUN_0c3be51a(*(undefined4 *)(*unaff_r4 + 0xc),1);
    watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0,10);
    FUN_0c459558(*(undefined4 *)(*unaff_r4 + 0xc),2,3);
    iVar4 = *(int *)(*unaff_r4 + 0xc);
    *(undefined2 *)(iVar4 + 0x74) = 0;
    *(undefined2 *)(iVar4 + 0x78) = 0x1d;
    FUN_0c3be500();
    if (*(int *)(*unaff_r4 + 0xc) == 0) {
      FUN_0c06b0e8(3,0x2c6d13e4,0x2c6d2b51,0x2c6d1e33);
    }
    else {
      uVar12 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 4);
      uStack_38 = FUN_0c2a5580();
      iVar4 = FUN_0c0712b4(&uStack_38);
      func_0x0c4349c0(&stack0xffffffe8,0,0x1c);
      FUN_0c0712b4(&uStack_38);
      uVar17 = FUN_0c1debbc(uVar12);
      FUN_0c1bafe2(uVar17,3,0xffffffce,0xa5);
      FUN_0c2eee14(uVar17,0x200c9ca4,0x99,0);
      uVar5 = FUN_0c0645e0(0x2c6d0141);
      FUN_0c068300(&stack0xffffffe4,uVar5,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
      vibrate_custom_timer_cb(uVar17,&stack0xffffffe4);
      bVar18 = (uint)uStack_38 < 0x3f480;
      uStack_38._0_4_ = (uint)uStack_38 - 0x3f480;
      uStack_38._4_4_ = uStack_38._4_4_ - (uint)bVar18;
      FUN_0c0712b4(&uStack_38);
      uVar17 = FUN_0c1debbc(uVar12);
      FUN_0c1bafe2(uVar17,1,0x7c,0xa5);
      FUN_0c2eee14(uVar17,0x200c9ca4,0x99,0);
      uVar5 = FUN_0c0645e0(0x2c6d0141);
      FUN_0c068300(&stack0xffffffe4,uVar5,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
      vibrate_custom_timer_cb(uVar17,&stack0xffffffe4);
      bVar18 = (uint)uStack_38 < 0x3f480;
      uStack_38._0_4_ = (uint)uStack_38 - 0x3f480;
      uStack_38._4_4_ = uStack_38._4_4_ - (uint)bVar18;
      FUN_0c0712b4(&uStack_38);
      uVar17 = FUN_0c1debbc(uVar12);
      FUN_0c1bafe2(uVar17,1,0xd,0xa5);
      FUN_0c2eee14(uVar17,0x200c9ca4,0x99,0);
      uVar5 = FUN_0c0645e0(0x2c6d0141);
      FUN_0c068300(&stack0xffffffe4,uVar5,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
      vibrate_custom_timer_cb(uVar17,&stack0xffffffe4);
    }
    FUN_0c3be588(*(undefined4 *)(*unaff_r4 + 0xc),7);
    iVar4 = FUN_0c3c0f74(*(undefined4 *)(*unaff_r4 + 0xc),0xff00dcc7,1);
    iVar10 = *unaff_r4;
    *(int *)(*(int *)(iVar10 + 0xc) + 0x10) = iVar4;
    uVar17 = *(undefined4 *)(iVar10 + 0xc);
    *(byte *)(iVar4 + 0xe) = *(byte *)(iVar4 + 0xe) | 1;
    FUN_0c3be500(uVar17);
    FUN_0c1c2efa(*(undefined4 *)(*unaff_r4 + 0xc),10,0x60000);
    iVar4 = *unaff_r4;
    uVar17 = FUN_0c1debbc();
    *(undefined4 *)(iVar4 + 0x10) = uVar17;
    FUN_0c2eee14(*(undefined4 *)(*unaff_r4 + 0x10),0x200cba94,0xff,0);
    FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x10),2,0);
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x10),2,0,0x13a);
    close_sync_timer(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c324651,0x1c,0);
    iVar4 = *(int *)(*unaff_r4 + 0xc);
    if (iVar4 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(iVar4 + 4);
    }
    uVar5 = FUN_0c1debbc(uVar17);
    FUN_0c1bafe2(uVar5,1,0x11d,9);
    FUN_0c2eee14(uVar5,0x200c9ca4,0x99,0);
    FUN_0c1bba44(uVar5,1);
    uVar17 = FUN_0c1debbc(uVar17);
    FUN_0c1bafe2(uVar17,1,0x11d,0x86);
    FUN_0c2eee14(uVar17,0x200c9ca4,0x99,0);
    FUN_0c1bba44(uVar17,1);
    iVar10 = clearExcept(0x2c670d60,0x401);
    if (iVar10 < 0) {
      FUN_0c06b0e8(3,0x2c6404a8,0x2c6d1409,0x2c6d1d42);
    }
    else {
      iVar6 = FUN_0c0e5c08(iVar10,&uStack_38,0x2c);
      if (0x2b < iVar6) {
        FUN_0c06b0e8(6,0x2c6d1417,0x2c6d1409,0x2c6d1d42);
        num_connects(0);
        uVar19 = FUN_0c0e0c30();
        uStack_40 = (uint)((ulonglong)uVar19 >> 0x20);
        uStack_3c = (uint)uVar19;
        if ((int)uStack_40 < (int)(uint)(uStack_3c < 0x7e900)) {
          uVar19 = 0x7e900;
        }
        uStack_44 = (uint)uVar19 - 0x7e900;
        uStack_50 = (int)((ulonglong)uVar19 >> 0x20) - (uint)((uint)uVar19 < 0x7e900);
        FUN_0c06b0e8(6,0x2c6d142f,0x2c6d1409,0x2c6d1d42);
        uVar7 = FUN_0c071170(0x134);
        if (uVar7 == 0) {
          nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c6d144b,0x2c6d1409,0x2c6d1d42);
          FUN_0c2fdba4(iVar10);
          uVar14 = 0;
          uVar20 = 0;
          uVar13 = 0;
        }
        else {
          func_0x0c4349c0(uVar7,0,0x134);
          func_0x0c4349c0(&stack0xffffffe4,0,0x2c);
          iVar6 = 0;
          while (iVar8 = FUN_0c2ff458(iVar10,&stack0xffffffe4,0x2c), iVar8 == 0x2c) {
            uVar19 = FUN_0c0e0c6c(unaff_r7,0,(int)(char)unaff_r8);
            uStack_48 = (uint)((ulonglong)uVar19 >> 0x20);
            uVar14 = (uint)uVar19;
            FUN_0c06b0e8(4,0x2c64063c,0x2c6d1409,0x2c6d1d42);
            if (((int)((uStack_48 - uStack_50) - (uint)(uVar14 < uStack_44)) < 0 ==
                 (SBORROW4(uStack_48,uStack_50) !=
                 SBORROW4(uStack_48 - uStack_50,(uint)(uVar14 < uStack_44)))) &&
               ((int)((uStack_40 - uStack_48) - (uint)(uStack_3c < uVar14)) < 0 ==
                (SBORROW4(uStack_40,uStack_48) !=
                SBORROW4(uStack_40 - uStack_48,(uint)(uStack_3c < uVar14))))) {
              FUN_0c06b0e8(4,0x2c6d1467,0x2c6d1409,0x2c6d1d42);
              uVar14 = FUN_0c486984(uVar14 - uStack_44,
                                    (uStack_48 - uStack_50) - (uint)(uVar14 < uStack_44),0x15180,0);
              if (uVar14 < 7) {
                func_0x0c4349f0(uVar14 * 0x2c + uVar7,&stack0xffffffe4);
                iVar6 = iVar6 + 1;
              }
              else {
                FUN_0c06b0e8(4,0x2c6d1487,0x2c6d1409,0x2c6d1d42);
              }
            }
          }
          FUN_0c2fdba4(iVar10);
          FUN_0c06b0e8(6,0x2c6d14a8,0x2c6d1409,0x2c6d1d42);
          if (iVar6 == 0) {
            FUN_0c070790(uVar7);
            uVar14 = 0;
            uVar20 = 0;
            uVar13 = 0;
            uVar7 = 0;
          }
          else {
            FUN_0c1bbaba(uVar5,1);
            FUN_0c1bbaba(uVar17,1);
            uVar14 = 0;
            FUN_0c459558(iVar4,1,2);
            uVar11 = 1;
            uVar13 = 0;
            iVar10 = 0;
            uStack_48 = 100;
            uStack_3c = 0;
            uStack_40 = uVar7;
            do {
              psVar1 = (short *)(uStack_40 + 10);
              uStack_50 = uStack_40;
              uStack_40 = uStack_40 + 0x2c;
              if (*psVar1 != 0) {
                uStack_44 = 0;
                do {
                  uVar16 = uStack_44 << 5;
                  uVar20 = 0;
                  iStack_54 = uStack_50 + (uStack_44 + 2) * 4;
                  do {
                    if ((*(uint *)(iStack_54 + 4) & 1 << (uVar20 & 0xff)) != 0) {
                      uStack_3c = uStack_3c + 1;
                      FUN_0c06b0e8(6,0x2c6d14ce,0x2c6d14bf,0x2c6d1d31);
                      if (uVar16 - 1 < 100) {
                        if ((int)uVar16 <= (int)uStack_48) {
                          uStack_48 = uVar16;
                        }
                        if ((int)uVar11 < (int)uVar16) {
                          uVar11 = uVar16;
                        }
                        uStack_48 = uStack_48 & 0xff;
                        uVar11 = uVar11 & 0xff;
                        FUN_0c06b0e8(6,0x2c6d14e6,0x2c6d14bf,0x2c6d1d31);
                      }
                    }
                    uVar16 = uVar16 + 1;
                    uVar20 = uVar20 + 1;
                  } while (uVar20 != 0x20);
                  uStack_44 = uStack_44 + 1;
                } while (uStack_44 != 4);
                FUN_0c3be688(iVar4);
                uVar14 = uVar14 + 1;
                uVar13 = uVar13 + *(byte *)(uStack_40 - 0x23);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 != 7);
            FUN_0c06b0e8(6,0x2c6d1504,0x2c6d2b51,0x2c6d1d31);
            uVar20 = 7;
            if ((uVar14 == 1) && (uStack_3c == 1)) {
              check_support_language(uVar5,0x2c7af0ac,uVar11);
              check_support_language(uVar17,0x2c7af0ac);
              FUN_0c3be5f2(iVar4,1);
              uVar14 = 1;
            }
            else if (uStack_48 < uVar11) {
              check_support_language(uVar5,0x2c7af0ac,uVar11);
              check_support_language(uVar17,0x2c7af0ac,uStack_48);
              FUN_0c3be5f2(iVar4,1,uStack_48,uVar11);
            }
            else {
              check_support_language(uVar5,0x2c7af0ac,0x3c);
              check_support_language(uVar17,0x2c7af0ac,0x1e);
              *(undefined2 *)(iVar4 + 0x6e) = 0x1e;
              *(undefined2 *)(iVar4 + 0x72) = 0x3c;
              FUN_0c3be500(iVar4);
            }
          }
        }
        goto code_r0x0c2aa370;
      }
      FUN_0c06b0e8(4,0x2c640611,0x2c6d1409,0x2c6d1d42);
      FUN_0c2fdba4(iVar10);
    }
    uVar14 = 0;
    uVar20 = uVar14;
    uVar13 = uVar14;
    uVar7 = uVar14;
code_r0x0c2aa370:
    FUN_0c07bbb2(uVar7);
    FUN_0c1bc880(iVar4);
    FUN_0c3be500(iVar4);
    if (((uVar20 == 0) || (uVar14 == 0)) || (uVar13 / uVar14 == 0)) {
      vibrate_custom_timer_cb(*(undefined4 *)(iRam200cf198 + 0x10),0x2c65575d);
    }
    else {
      check_support_language(*(undefined4 *)(iRam200cf198 + 0x10),0x2c7af0ac);
    }
    iVar4 = iRam200cf198;
    uVar17 = FUN_0c1debbc();
    iVar10 = iRam200cf198;
    *(undefined4 *)(iVar4 + 0x14) = uVar17;
    FUN_0c1b913a(*(undefined4 *)(iVar10 + 0x14),0x130);
    FUN_0c2eee14(*(undefined4 *)(iRam200cf198 + 0x14),0x200ca520,0x66,0);
    FUN_0c1c308a(*(undefined4 *)(iRam200cf198 + 0x14),2,0);
    uVar5 = *(undefined4 *)(iRam200cf198 + 0x14);
    uVar17 = FUN_0c0645e0(0x2c6d151d);
    vibrate_custom_timer_cb(uVar5,uVar17);
    watch_sport_swim_outdoor
              (*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe);
    FUN_0c1bc880(*(undefined4 *)(iRam200cf198 + 0x14));
    iVar4 = *(int *)(iRam200cf198 + 0x14);
    if (0x25 < (short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16))) {
      FUN_0c2eee14(iVar4,0x200c9cac,0x66,0);
      iVar4 = watch_sport_swim_outdoor
                        (*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),
                         0xe,0);
    }
    return iVar4;
  default:
    goto LAB_0c22986c;
  }
  FUN_0c1c2f4a();
  FUN_0c1c2faa();
  FUN_0c1bafe2();
  render_categories_list_item();
  FUN_0c1bbaba();
  uVar17 = FUN_0c1deba0();
  ingore_call_or_msg(uVar17,0x2c6d123c);
  uVar17 = FUN_0c1debbc();
  FUN_0c2eee14(uVar17,0x200c90a8,0xff);
  FUN_0c1b913a(uVar17,0xe6);
  get_connect_state(uVar17,3);
  uVar5 = FUN_0c0645e0(0x2c6cdc2a);
  vibrate_custom_timer_cb(uVar17,uVar5);
  unaff_r4 = (int *)FUN_0c1bf09c(*unaff_r5);
  FUN_0c1c2f3a(unaff_r4,0xffffffff);
  FUN_0c1c2f4a(unaff_r4,0x33);
FUN_0c2a98f0:
  FUN_0c1c2faa(unaff_r4);
  FUN_0c1c309a(unaff_r4);
  FUN_0c1baf58(unaff_r4,0x128,1);
  FUN_0c1bafe2(unaff_r4,2);
  if (*(char *)(*unaff_r6 + 2) == '\0') {
    uVar17 = FUN_0c1debbc(*unaff_r5);
    FUN_0c2eee14(uVar17,0x200c90b8,0x99,0);
    FUN_0c1b913a(uVar17,0x128);
    get_connect_state(uVar17,0);
    uVar5 = FUN_0c0645e0(0x2c6cdc3e);
    vibrate_custom_timer_cb(uVar17,uVar5);
    watch_sport_swim_outdoor(uVar17);
  }
  else {
    iRam200ceefc = FUN_0c071170(0x28);
    unaff_r4 = (int *)0x200ceefc;
    if (iRam200ceefc == 0) {
      FUN_0c06b0e8(3,0x2c6d1264,0x2c6d02ce,0x2c6d1c08);
    }
    else {
      FUN_0c066740(iRam200ceefc,0x28);
      unaff_r6 = (int *)*unaff_r6;
      if (unaff_r6 != (int *)0x0) {
code_r0x0c2a99cc:
        unaff_r9 = FUN_0c1bf09c(*unaff_r5);
        puVar9 = (undefined *)0x27d1;
        uVar19 = CONCAT44(0x128,unaff_r9);
FUN_0c2a99dc:
        FUN_0c1baf58((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar9);
        FUN_0c1f0074(unaff_r9);
        FUN_0c1c2f4a(unaff_r9);
        FUN_0c1c2faa(unaff_r9);
        FUN_0c1c309a(unaff_r9);
        watch_sport_swim_outdoor(unaff_r9);
        render_categories_list_item(unaff_r9);
        FUN_0c1bbaba(unaff_r9,0x10);
        iVar4 = unaff_r8;
        do {
          if (*(char *)((int)unaff_r6 + 0x129) != '\0') {
            uVar17 = FUN_0c1bf09c(unaff_r9);
            FUN_0c1baf58(uVar17,0x128,0x27d1);
            FUN_0c1f0074(uVar17,0);
            FUN_0c43401c(uVar17,0xfffffffd);
            FUN_0c1c2f2a(uVar17,8,0);
            FUN_0c1c96dc(uVar17,0,2);
            FUN_0c1c2f4a(uVar17,0);
            FUN_0c1c2faa(uVar17,0);
            FUN_0c1c309a(uVar17,0);
            FUN_0c1bafe2(uVar17,2,0,(int)(short)((short)iVar4 * 0x70));
            render_categories_list_item(uVar17,0);
            FUN_0c1bbaba(uVar17,0x10);
            iVar10 = *unaff_r4;
            uVar5 = FUN_0c1deba0(uVar17);
            uStack_50 = unaff_r8 << 2;
            iStack_54 = *unaff_r4;
            *(undefined4 *)(iVar10 + unaff_r8 * 4 + 4) = uVar5;
            uVar5 = FUN_0c1debbc(uVar17);
            iVar10 = unaff_r8 + 6;
            *(undefined4 *)(iStack_54 + iVar10 * 4 + 4) = uVar5;
            iVar6 = iVar10 * 4;
            FUN_0c2eee14(*(undefined4 *)(*unaff_r4 + iVar10 * 4 + 4),0x200ca520,0x99,0);
            FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + iVar6 + 4),0x114);
            get_connect_state(*(undefined4 *)(*unaff_r4 + iVar6 + 4),3);
            cVar2 = (char)unaff_r6[0x4a];
            if (cVar2 == '\x01') {
              uVar12 = 0x2c6cdc4b;
              uVar5 = *(undefined4 *)(*unaff_r4 + iVar6 + 4);
code_r0x0c2a9b2a:
              uVar12 = FUN_0c0645e0(uVar12);
              vibrate_custom_timer_cb(uVar5,uVar12);
            }
            else {
              uVar5 = *(undefined4 *)(*unaff_r4 + iVar6 + 4);
              if (cVar2 == '\x02') {
                uVar12 = 0x2c6cdc60;
                goto code_r0x0c2a9b2a;
              }
              if (cVar2 == '\x03') {
                uVar12 = 0x2c6cdc72;
                goto code_r0x0c2a9b2a;
              }
            }
            iVar10 = *unaff_r5;
            iVar6 = *unaff_r4 + uStack_50;
            *(uint *)(*(int *)(iVar6 + 0x1c) + 0x10) = (uint)*(byte *)(unaff_r6 + 0x4a);
            uVar5 = FUN_0c1debbc(iVar10);
            *(undefined4 *)(iVar6 + 0x10) = uVar5;
            iVar10 = unaff_r8 + 4;
            FUN_0c2eee14(*(undefined4 *)(*unaff_r4 + iVar10 * 4),0x200c90a8,0xff,0);
            FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + iVar10 * 4),0x128);
            get_connect_state(*(undefined4 *)(*unaff_r4 + iVar10 * 4),3);
            FUN_0c1c306a(*(undefined4 *)(*unaff_r4 + iVar10 * 4),2,0);
            if ((char)unaff_r6[0x4a] == '\x02') {
              ingore_call_or_msg(*(undefined4 *)(*unaff_r4 + uStack_50 + 4),0x2c6cee51);
              uStack_40 = 0;
              uStack_3c = 0;
              uVar5 = FUN_0c0645e0(0x2c6cd695);
              FUN_0c068350(&uStack_40,8,uVar5,unaff_r6[0x44]);
              vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + iVar10 * 4),&uStack_40);
            }
            else {
              if ((char)unaff_r6[0x4a] == '\x01') {
                uVar5 = 0x2c6cedda;
              }
              else {
                uVar5 = 0x2c6cee19;
              }
              ingore_call_or_msg(*(undefined4 *)(*unaff_r4 + uStack_50 + 4),uVar5);
              uStack_48 = 0;
              uStack_44 = 0;
              uStack_40 = 0;
              uStack_3c = 0;
              uVar5 = FUN_0c0645e0(0x2c6cd695);
              FUN_0c068350(&uStack_48,8,uVar5,unaff_r6[0x44]);
              uVar5 = FUN_0c0645e0(0x2c6cd695);
              FUN_0c068350(&uStack_40,8,uVar5,unaff_r6[0x46]);
              check_support_language(*(undefined4 *)(*unaff_r4 + (unaff_r8 + 4) * 4),0x2c695611);
            }
            watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + (unaff_r8 + 4) * 4),uVar17,0xd,0);
            iVar4 = iVar4 + 1;
          }
          unaff_r8 = unaff_r8 + 1;
          unaff_r6 = unaff_r6 + 7;
        } while (unaff_r8 != 3);
      }
    }
  }
  return *unaff_r5;
}


