// FUN_0c2766d4 @ 0xc2766d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2766d4(undefined4 param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  short sVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined *puVar18;
  undefined **ppuVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined **ppuVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  undefined8 uVar30;
  longlong lVar31;
  undefined8 uVar32;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  ushort *puStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  ushort *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  ushort *puStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  ushort *puStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  undefined *puStack_9c;
  ushort *puStack_94;
  
  uVar32 = uRam200a8ea8;
  if (param_2 == 0) goto LAB_0c27698a;
  puVar7 = (ushort *)FUN_0c3be6a0(param_2);
  close_sync_timer(param_2,&UNK_0c2f2a71,0x23,param_3);
  iVar8 = FUN_0c27176c(*param_3);
  if (iVar8 != 0) {
    close_sync_timer(puVar7,&UNK_0c2f30f9,7,param_3);
  }
  FUN_0c3be6bc(puVar7,1);
  FUN_0c1baf58(puVar7,0x150,0x1e0);
  if ((*param_3 == 2) || (*param_3 == 8)) {
    *(uint *)(param_3 + 0xc) = (*(uint *)(param_3 + 0xc) / 1000) * 1000;
  }
  FUN_0c272c20(param_3);
  FUN_0c06b0e8(6,0x2c6bb4cb,0x2c6bf31a,0x2c6bcab5,*param_3);
  uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
  switch(*param_3) {
  case 0:
  case 1:
    iVar8 = *(int *)(param_3 + 2);
    uStack_e0 = num_connects(0);
    func_0x0c4349c0(&puStack_b0,0,0x2c);
    (*pcRam200a0914)(&uStack_e0,&puStack_b0);
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    uVar17 = FUN_0c1deba0();
    if (iVar8 == 0) {
      uVar11 = 0x2c6bb87e;
    }
    else {
      uVar11 = 0x2c6bb8b1;
    }
    ingore_call_or_msg(uVar17,uVar11);
    FUN_0c1bafe2(uVar17,2,0,0x2a);
    uVar17 = FUN_0c1debbc(uVar16);
    uVar11 = FUN_0c2f3b20(0x200cd974);
    FUN_0c1c305a(uVar17,uVar11,0);
    FUN_0c1c303a(uVar17,0xffffe61b,0);
    uVar11 = FUN_0c0645e0(0x2c6bb8e4);
    vibrate_custom_timer_cb(uVar17,uVar11);
    FUN_0c1bafe2(uVar17,2,0,0xd2);
    FUN_0c271064(uVar17);
    iVar8 = *(int *)(param_3 + 2);
    puVar2 = param_3 + 10;
    if (iVar8 == 0) {
      puVar2 = param_3 + 0xc;
    }
    uVar17 = *(undefined4 *)puVar2;
    func_0x0c4349c0(&uStack_d0,0,0x20);
    if (*param_3 == 1) {
      uVar11 = 4;
    }
    else {
      uVar11 = 5;
    }
    uStack_f0._0_4_ = uVar17;
    FUN_0c258844(uVar11,uVar17,&uStack_d0);
    FUN_0c06b0e8(6,0x2c6bb8f5,0x2c6bf31a,0x2c6bc906,*param_3,uVar11,iVar8,uVar17,&uStack_d0,
                 iStack_b8,uStack_b4);
    if (iVar8 == 0) {
      uVar17 = FUN_0c1bef90(0x2c6b9674,puVar7);
      pag_main_anim_state_changed_cb();
      FUN_0c1c308a(uVar17,2,0);
      uVar11 = FUN_0c268f10(uVar17);
      FUN_0c2eee14(uVar11,0x200cb7ac,0xff,0);
      uVar11 = FUN_0c268f30(uVar17);
      iVar8 = FUN_0c2709d4();
      if (iVar8 == 0) {
        FUN_0c2eee14(uVar11,0x200cd974,0xff,0);
        uVar13 = 0x200cd974;
      }
      else {
        FUN_0c2eee14(uVar11,0x200c9088,0xff,0);
        uVar13 = 0x200c9088;
      }
      iVar8 = FUN_0c2f3b20(uVar13);
      FUN_0c1b916c(uVar11,(int)*(short *)(iVar8 + 8));
      to_attr_key(uVar17,&uStack_d0);
      if (iStack_b8 != 0) {
        FUN_0c269252(uVar17,iStack_b8);
      }
    }
    else {
      uVar17 = FUN_0c1debbc(puVar7);
      FUN_0c2eee14(uVar17,0x200cb7ac,0xff,0);
      FUN_0c1c308a(uVar17,2,0);
      vibrate_custom_timer_cb(uVar17,&uStack_d0);
      FUN_0c1b913a(uVar17,0x136);
      FUN_0c1c30aa(uVar17,0);
    }
    FUN_0c1bafe2(uVar17,2,0,0x12e);
    uVar16 = FUN_0c1debbc(uVar16);
    FUN_0c2eebd0();
    FUN_0c1c0d2c(uVar16,0x200cafa0,0);
    FUN_0c1c2d28(uVar16,0x200cafa0,0);
    FUN_0c1c0d2c(uVar16,0x200c90a8,0);
    FUN_0c1c2d28(uVar16,0x200c90a8,0);
    FUN_0c1c0d2c(uVar16,0x200cdb38,0);
    FUN_0c1c2d28(uVar16,0x200cdb38,0);
    check_support_language(uVar16,0x2c6bb93c,(int)puStack_9c + 0x76c,iStack_a0 + 1,puStack_a4);
    uVar17 = 0x185;
    goto code_r0x0c277342;
  case 2:
    uVar16 = *(undefined4 *)(param_3 + 2);
    iVar8 = *(int *)(param_3 + 6);
    puVar18 = (undefined *)FUN_0c260900(0,uVar16,0xc);
    uStack_e0._0_4_ = puVar18;
    FUN_0c06b0e8(6,_FUN_0c276d44,0x2c6bf31a,0x2c6bc982,uVar16,puVar18);
    uVar17 = FUN_0c42ad58(puVar7,0,param_3);
    uVar16 = FUN_0c273378(uVar17,param_3);
    FUN_0c1bafe2(uVar16,2,0,0x2a);
    FUN_0c1c303a(uVar16,0xff11e645,0);
    uVar16 = FUN_0c1debbc(uVar17);
    FUN_0c1bafe2(uVar16,2,0,0xbf);
    vibrate_custom_timer_cb(uVar16,puVar18);
    FUN_0c2eee14(uVar16,0x200cdb28,0xff,0);
    FUN_0c1c303a(uVar16,0xff11e645,0);
    uVar16 = FUN_0c1debbc(uVar17);
    FUN_0c2eee14(uVar16,0x200c90b8,0x99,0);
    puStack_b0 = (undefined *)0x0;
    func_0x0c4349c0(&puStack_ac,0,0x1c);
    uVar20 = *(uint *)(iVar8 + 8);
    if (uVar20 < 7) {
      if (uVar20 < 4) goto code_r0x0c276b48;
code_r0x0c276ab4:
      uVar11 = *(undefined4 *)(param_3 + 0x10);
      uVar17 = FUN_0c3beedc(puVar7);
      uVar30 = FUN_0c486028(uVar11);
      uVar32 = uVar30;
      FUN_0c068350(&puStack_b0,0x1f,0x2c769fad);
      uVar11 = FUN_0c2f3b20(0x200cb7ac);
      FUN_0c3c8384(uVar17,uVar11,0x2c64bb12,&puStack_b0,uVar32);
      uVar11 = FUN_0c2f3b20(0x200c90a8);
      uVar13 = FUN_0c0645e0(_FUN_0c276d64);
      FUN_0c3c8384(uVar17,uVar11,0x2c64bb12,uVar13);
      uVar11 = FUN_0c0645e0(_FUN_0c276d68);
      vibrate_custom_timer_cb(uVar16,uVar11);
      FUN_0c06b0e8(6,_FUN_0c276d6c,0x2c6bf31a,0x2c6bc982,uVar30);
    }
    else {
      if (uVar20 == 0xf) goto code_r0x0c276ab4;
code_r0x0c276b48:
      param_3[2] = 0x15;
      param_3[3] = 0;
      uVar17 = FUN_0c273378(uVar17,param_3);
      uVar11 = FUN_0c0645e0(0x2c6bb60c);
      vibrate_custom_timer_cb(uVar16,uVar11);
    }
    FUN_0c1bafe2(uVar17,2,0,0x131);
    uVar17 = 0x188;
    uVar11 = 2;
    goto code_r0x0c276b3e;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    iVar8 = *(int *)(param_3 + 2);
    uVar16 = FUN_0c261ac4(*(undefined4 *)(param_3 + 4),iVar8);
    uVar17 = FUN_0c42ad58(puVar7,0,param_3);
    uVar11 = FUN_0c1deba0();
    uVar20 = (uint)*param_3;
    if (uVar20 == 6) {
      uVar21 = 0x3d;
      uVar13 = 0x2c6bb417;
    }
    else if (uVar20 < 7) {
      if (uVar20 - 3 < 3) {
        if ((byte)param_3[0x13] == 0) {
          uVar21 = 0x18;
          uVar13 = 0x2c6bb471;
        }
        else {
          uVar13 = 0x2c6bb449;
          uVar21 = 0x18;
          if (1 < (byte)param_3[0x13] - 2) {
            uVar13 = 0x2c6bb49d;
          }
        }
      }
      else {
        uVar21 = 0x28;
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 0x2c6bb3e7;
      if ((uVar20 - 7 & 0xffff) < 2) {
        uVar21 = 0x46;
      }
      else {
        uVar21 = 0x28;
        uVar13 = 0;
      }
    }
    ingore_call_or_msg(uVar11,uVar13);
    FUN_0c1bafe2(uVar11,2,0,uVar21);
    FUN_0c06b0e8(6,0x2c6bb62f,0x2c6bf31a,0x2c6bc95c,*param_3,iVar8,(char)param_3[0x13]);
    uVar11 = FUN_0c273378(uVar17,param_3);
    switch(iVar8) {
    case 0x15:
      uVar21 = 0xe2;
      uVar13 = 0x144;
      break;
    case 0x16:
      uVar13 = FUN_0c1debbc(uVar17);
      uVar21 = FUN_0c0645e0(_FUN_0c276d64);
      vibrate_custom_timer_cb(uVar13,uVar21);
      FUN_0c2eee14(uVar13,0x200c90a8,0xff,0);
      FUN_0c1bafe2(uVar13,2,0,0x194);
      goto code_r0x0c276d34;
    case 0x17:
      uStack_d0 = (undefined *)FUN_0c260900(uVar16,0x17,4);
      uVar20 = (uint)uStack_d0 & 0xff;
      if (uVar20 < 6) {
        FUN_0c1f1f64();
        uVar23 = (uint)uRam200ba458;
        if (uVar20 == 1) {
          uVar32 = FUN_0c485fe4(uVar23);
          uVar32 = FUN_0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,0x40490000);
          uVar13 = FUN_0c48632c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,_FUN_0c27701c);
          uVar32 = FUN_0c48cbb8(uVar13);
          sVar6 = FUN_0c486688((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        }
        else {
          sVar6 = (short)((uVar23 * *(byte *)(uVar20 * 2 + 0x2c6bcf44)) / 100) + 1;
        }
        uVar20 = (uVar23 * *(byte *)(uVar20 * 2 + 0x2c6bcf45)) / 100 & 0xffff;
      }
      else {
        uVar20 = 0;
        sVar6 = 0;
      }
      uVar13 = FUN_0c1debbc(uVar17);
      FUN_0c1bafe2(uVar13,2,0,0x19c);
      FUN_0c2eee14(uVar13,0x200c90b8,0xff,0);
      FUN_0c1b913a(uVar13,0x140);
      get_connect_state(uVar13,3);
      FUN_0c1c308a(uVar13,2,0);
      puStack_b0 = (undefined *)0x0;
      func_0x0c4349c0(&puStack_ac,0,0x7c);
      uVar21 = FUN_0c0645fa(_FUN_0c277028,0x2c6bb658,uVar20);
      FUN_0c068350(&puStack_b0,0x7f,uVar21,sVar6,uVar20);
      FUN_0c06b0e8(6,_FUN_0c277034,0x2c6bf31a,0x2c6bc95c,&puStack_b0);
      vibrate_custom_timer_cb(uVar13,&puStack_b0);
code_r0x0c276d34:
      uVar21 = 0xe1;
      uVar13 = 0x143;
      break;
    case 0x18:
      uVar21 = 0xed;
      uVar13 = 0x131;
      break;
    default:
      uVar21 = 0xb8;
      uVar13 = 0x10e;
      break;
    case 0x1a:
    case 0x1b:
      uVar21 = 0x16b;
      uVar13 = 0x106;
    }
    FUN_0c1bafe2(uVar11,2,0,uVar13);
    uVar1 = *param_3;
    uVar20 = (uint)(byte)param_3[0x13];
    uVar17 = FUN_0c1debbc(uVar17);
    FUN_0c271064();
    FUN_0c06b0e8(6,0x2c6bb69a,0x2c6bf31a,0x2c6bc94a,uVar20);
    if (uVar1 - 7 < 2) {
      FUN_0c2eee14(uVar17,0x200c90a8,0xff,0);
      uVar11 = 0x2c6bb6c0;
    }
    else {
      iVar27 = FUN_0c2709d4();
      if (uVar1 == 6) {
        uVar11 = _FUN_0c277040;
        if (iVar27 != 0) {
          uVar11 = 0x200c9088;
        }
        FUN_0c2eee14(uVar17,uVar11,0xff,0);
        uVar11 = 0x2c6bb6d0;
      }
      else if (uVar20 == 0) {
        uVar11 = _FUN_0c27704c;
        if (iVar27 != 0) {
          uVar11 = 0x200ba284;
        }
        FUN_0c2eee14(uVar17,uVar11,0xff,0);
        uVar11 = 0x2c6bb6e5;
      }
      else if (uVar20 - 2 < 2) {
        uVar11 = _FUN_0c27704c;
        if (iVar27 != 0) {
          uVar11 = 0x200ba284;
        }
        FUN_0c2eee14(uVar17,uVar11,0xff,0);
        uVar11 = 0x2c6bb6f4;
      }
      else {
        uVar11 = _FUN_0c27704c;
        if (iVar27 != 0) {
          uVar11 = 0x200ba284;
        }
        FUN_0c2eee14(uVar17,uVar11,0xff,0);
        uVar11 = 0x2c6bb6ff;
      }
    }
    uVar11 = FUN_0c0645e0(uVar11);
    vibrate_custom_timer_cb(uVar17,uVar11);
    if (cRam200c9008 == '\t') {
      iVar27 = FUN_0c1ba7f6(uVar17,0);
      FUN_0c1b916c(uVar17,(int)(short)(*(short *)(iVar27 + 8) - (short)*(char *)(iVar27 + 0xd)));
    }
    FUN_0c1bafe2(uVar17,2,0,uVar21);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    if (iVar8 == 0x18) {
      lVar31 = FUN_0c2606ac(1);
      uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
      if (lVar31 != 2) {
        puVar18 = (undefined *)FUN_0c260900(uVar16,0x18,4);
        puStack_b0 = puVar18;
        uVar16 = FUN_0c1debbc(puVar7);
        FUN_0c2eee14(uVar16,0x200c90b8,0xff,0);
        uVar17 = FUN_0c0645fa(0x2c6bb739,0x2c6bb70f,puVar18);
        check_support_language(uVar16,uVar17,puVar18);
        FUN_0c1bafe2(uVar16,2,0,0x19e);
        FUN_0c271064(uVar16);
        uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
      }
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar13 = *(undefined4 *)(param_3 + 0xc);
    uVar21 = *(undefined4 *)(param_3 + 10);
    puVar18 = *(undefined **)(param_3 + 8);
    uVar16 = FUN_0c2760c0(puVar7,param_3);
    puStack_b0 = (undefined *)0x0;
    func_0x0c4349c0(&puStack_ac,0,0x3c);
    uVar17 = FUN_0c1debbc(uVar16);
    uVar11 = FUN_0c0645e0(0x2c6bb4e5);
    FUN_0c068350(&puStack_b0,0x40,uVar11,uVar13);
    vibrate_custom_timer_cb(uVar17,&puStack_b0);
    FUN_0c1bafe2(uVar17,2,0,0xad);
    FUN_0c1c308a(uVar17,3,0);
    FUN_0c2eee14(uVar17,0x200cb7ac,0xff,0);
    uVar17 = FUN_0c1debbc(uVar16);
    uVar11 = FUN_0c0645e0(0x2c6bb4f5);
    vibrate_custom_timer_cb(uVar17,uVar11);
    FUN_0c1bafe2(uVar17,2,0,0xfe);
    FUN_0c1c308a(uVar17,3,0);
    FUN_0c2eee14(uVar17,0x200c90b8,0x99,0);
    FUN_0c271064(uVar17);
    uVar11 = *(undefined4 *)(param_3 + 0x18);
    iVar8 = *(int *)(param_3 + 2);
    puStack_b0 = (undefined *)0x0;
    func_0x0c4349c0(&puStack_ac,0,0x3c);
    uStack_d0 = puVar18;
    uVar17 = FUN_0c260900(0,iVar8,0xc);
    uStack_f4 = uVar17;
    FUN_0c42ad9c(uStack_d0,iVar8,&puStack_b0,1);
    if (iVar8 == 3) {
      uVar9 = FUN_0c1debbc();
      FUN_0c2eee14(uVar9,0x200cb7ac,0xff,0);
      check_support_language
                (uVar9,0x2c657cad,(uint)puVar18 / 0xe10,((uint)puVar18 / 0x3c) % 0x3c,
                 (uint)puVar18 % 0x3c);
    }
    else {
      uVar9 = FUN_0c3beedc(uVar16);
      uVar10 = FUN_0c2f3b20(0x200cb7ac);
      FUN_0c3c8384(uVar9,uVar10,0x2c64bb12,&puStack_b0);
      uVar10 = FUN_0c2f3b20(0x200c90a8);
      FUN_0c3c8384(uVar9,uVar10,0x2c64bb12,uVar17);
    }
    FUN_0c1bafe2(uVar9,2,0,0x140);
    uVar16 = FUN_0c1debbc(uVar16);
    FUN_0c1bafe2(uVar16,5,0,0xffffffdb);
    if (iVar8 == 3) {
      FUN_0c2621bc();
    }
    else {
      FUN_0c261f04(uVar11,iVar8,&puStack_b0,0x40);
    }
    vibrate_custom_timer_cb(uVar16,&puStack_b0);
    FUN_0c2eee14(uVar16,0x200c90b8,0x99,0);
    FUN_0c271064(uVar16);
    FUN_0c06b0e8(6,_FUN_0c2769f4,0x2c6bf31a,0x2c6bc9f6,iVar8,puVar18,uVar11,&puStack_b0,uVar17);
    FUN_0c06b0e8(6,_FUN_0c2769fc,0x2c6bf31a,0x2c6bcb21,*param_3,*(undefined4 *)(param_3 + 2),uVar13,
                 puVar18,uVar11,uVar21);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x16:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_e0._0_4_ = (undefined *)0x0;
    uVar16 = FUN_0c0645e0(0x2c6bbdd1);
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bb97c,uVar16,0,&uStack_e0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,(undefined *)uStack_e0,2);
    uStack_c4 = 0;
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bbf67);
    puStack_cc = &UNK_0c2f30f9;
    puStack_a4 = (undefined *)0x0;
    puStack_c8 = param_3;
    puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6bbde0);
    puStack_ac = &UNK_0c2f32a9;
    goto code_r0x0c277460;
  case 0x17:
  case 0x18:
  case 0x1e:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uVar17 = 0;
    uStack_d0 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(_FUN_0c277688);
    puStack_ac = &UNK_0c2f30f9;
    uVar1 = *param_3;
    puStack_a4 = (undefined *)0x0;
    uVar16 = _FUN_0c277698;
    if (uVar1 == 0x1e) {
code_r0x0c277536:
      puStack_a8 = param_3;
      uVar17 = FUN_0c0645e0(uVar16);
    }
    else {
      if (uVar1 == 0x18) {
        uVar16 = 0x2c6bba56;
        goto code_r0x0c277536;
      }
      puStack_a8 = param_3;
      if (uVar1 == 0x17) {
        uVar17 = FUN_0c0645e0(0x2c6bba79);
        puStack_ac = _FUN_0c2776a8;
      }
    }
    uVar16 = FUN_0c0645e0(0x2c6bba9b);
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bb9f7,uVar16,uVar17,&uStack_d0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,uStack_d0,1);
    ppuVar22 = (undefined **)0x0;
    ppuVar19 = &puStack_b0;
    goto code_r0x0c277154;
  case 0x19:
  case 0x1a:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    FUN_0c1c11e4(uVar16,&UNK_0c2f30f9);
    uVar20 = FUN_0c2606ac(0x11);
    uVar23 = uVar20 | (uint)*param_3 << 0x10;
    if (uVar23 == 0x1a0000) {
      uVar17 = 0x2c6bb782;
code_r0x0c276fee:
      uVar11 = FUN_0c0645e0(uVar17);
      uVar17 = 2;
    }
    else {
      if (uVar23 < 0x1a0001) {
        if (uVar23 == 0x190000) {
          uVar17 = 0x2c6bb762;
          goto code_r0x0c276fee;
        }
        if (uVar23 == 0x190001) {
          uVar17 = 0x2c6bb79e;
          goto code_r0x0c276ffe;
        }
      }
      else if (uVar23 == 0x1a0001) {
        uVar17 = 0x2c6bb7b7;
code_r0x0c276ffe:
        uVar11 = FUN_0c0645e0(uVar17);
        uVar17 = 1;
        goto code_r0x0c276f6e;
      }
      uVar17 = 2;
      uVar11 = 0;
    }
code_r0x0c276f6e:
    uStack_e0._0_4_ = (undefined *)0x0;
    uVar11 = FUN_0c276228(param_3,uVar16,0,uVar11,0,&uStack_e0);
    uVar17 = FUN_0c2714b0(uVar16,uVar11,(undefined *)uStack_e0,uVar17);
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bb7cc);
    puStack_cc = &UNK_0c2f3131;
    uStack_c4 = 0xffe61b;
    puStack_a8 = (ushort *)0x0;
    puStack_a4 = (undefined *)0x0;
    puStack_c8 = param_3;
    puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6b7a65);
    puStack_ac = &UNK_0c2f2a9d;
    if (uVar20 == 0) {
      ppuVar22 = &puStack_b0;
      ppuVar19 = (undefined **)&uStack_d0;
    }
    else {
      puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6bbf67,uVar17);
      ppuVar22 = (undefined **)0x0;
      ppuVar19 = &puStack_b0;
    }
    FUN_0c27123c(uVar16,uVar17,ppuVar19,ppuVar22);
    arc_img_src(uVar16,0xf0008,&UNK_0c2f3355,param_3);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x1b:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    FUN_0c1c11e4(puVar7,&UNK_0c2f30f9);
    puStack_b0 = (undefined *)0x0;
    func_0x0c4349c0(&puStack_ac,0,0x7c);
    uVar20 = *(uint *)(param_3 + 0x66);
    if (uVar20 < 1000) {
      uVar16 = FUN_0c0645fa(0x2c6bb83f,0x2c6bb81f,uVar20);
      FUN_0c068350(&puStack_b0,0x80,uVar16,uVar20);
    }
    else {
      fVar29 = (float)FUN_0c258920(uVar20,2);
      uVar16 = FUN_0c0645fa(0x2c6bb7fd,0x2c6bb7da,(uint)(0.0 < fVar29) * (int)fVar29);
      uVar32 = FUN_0c486028(fVar29);
      FUN_0c068350(&puStack_b0,0x80,uVar16,2,uVar32);
    }
    uStack_f0._0_4_ = 0;
    uVar16 = FUN_0c276228(param_3,puVar7,0,&puStack_b0,0,&uStack_f0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,(undefined4)uStack_f0,2);
    uStack_e0._0_4_ = (undefined *)FUN_0c0645e0(0x2c6b7a65);
    uStack_e0._4_4_ = &UNK_0c2f3169;
    uStack_d4 = 0xffe61b;
    puStack_d8 = param_3;
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bb85e);
    puStack_cc = &UNK_0c2f10b3;
    puStack_c8 = *(ushort **)(param_3 + 0x66);
    ppuVar19 = (undefined **)&uStack_e0;
    uStack_c4 = 0;
    ppuVar22 = (undefined **)&uStack_d0;
    goto code_r0x0c277154;
  case 0x1c:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_e0._0_4_ = (undefined *)0x0;
    uVar16 = FUN_0c0645e0(0x2c6bb949);
    uVar17 = FUN_0c0645e0(0x2c6bb965);
    uVar16 = FUN_0c276228(param_3,puVar7,_FUN_0c277668,uVar16,uVar17,&uStack_e0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,(undefined *)uStack_e0,2);
    puStack_c8 = (ushort *)0x0;
    uStack_c4 = 0;
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bb9af);
    puStack_cc = &UNK_0c2f0b0d;
    puStack_a4 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6ba305);
    puStack_ac = _FUN_0c277678;
    param_3 = param_3 + 0x68;
code_r0x0c277460:
    ppuVar22 = &puStack_b0;
    ppuVar19 = (undefined **)&uStack_d0;
    puStack_a8 = param_3;
    goto code_r0x0c277154;
  case 0x1d:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_d0 = (undefined *)0x0;
    uVar17 = FUN_0c0645e0(0x2c6bb9c2);
    uVar16 = FUN_0c0645e0(0x2c6bb9da);
    goto code_r0x0c277494;
  case 0x1f:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    iVar8 = FUN_0c2606ac(0xf);
    uVar20 = iVar8 - 1U & 0xff;
    uVar4 = FUN_0c2606ac(2);
    FUN_0c27aaf0(uVar4);
    puVar12 = (undefined1 *)FUN_0c27f05c();
    if ((puVar12 == (undefined1 *)0x0) || ((byte)puVar12[8] <= uVar20)) {
      uVar16 = 0x2c6bbad8;
code_r0x0c277622:
      FUN_0c06b0e8(3,uVar16,0x2c6bf31a,_FUN_0c2776b8,uVar4);
    }
    else {
      iVar8 = FUN_0c27ab48(puVar12[uVar20 * 0xc + 0xc]);
      if (iVar8 == 0) {
        uVar4 = puVar12[uVar20 * 0xc + 0xc];
        uVar16 = 0x2c6bbaf4;
        goto code_r0x0c277622;
      }
      FUN_0c1c308a(uVar16,2,0);
      uVar4 = FUN_0c2606ac(0xf);
      uVar5 = FUN_0c2606ac(0x10);
      uVar17 = FUN_0c1debbc(uVar16);
      check_support_language(uVar17,0x2c6bbb10,uVar4,uVar5);
      FUN_0c1c308a(uVar17,2,0);
      FUN_0c1b913a(uVar17,0x130);
      FUN_0c2eee14(uVar17,0x200c90b8,0x99,0);
      FUN_0c1bafe2(uVar17,2,0,8);
      uVar17 = FUN_0c1debbc(uVar16);
      iVar27 = FUN_0c2606ac(0xf);
      uVar23 = iVar27 - 1U & 0xff;
      if (uVar23 < (byte)puVar12[8]) {
        iVar27 = FUN_0c27ab48(puVar12[uVar23 * 0xc + 0xc]);
        vibrate_custom_timer_cb(uVar17,*(undefined4 *)(iVar27 + 0xc));
        get_connect_state(uVar17,3);
        FUN_0c1b913a(uVar17,0x130);
      }
      else {
        uVar17 = 0;
      }
      FUN_0c2eee14(uVar17,0x200c90a8,0xff,0);
      FUN_0c1c303a(uVar17,*(uint *)(iVar8 + 4) | 0xff000000,0);
      FUN_0c1bafe2(uVar17,2,0,0x30);
      if (cRam200c9008 == '\t') {
        iVar27 = FUN_0c1ba7f6(uVar17,0);
        FUN_0c1b916c(uVar17,(int)(short)(*(short *)(iVar27 + 8) - (short)*(char *)(iVar27 + 0xd)));
      }
      FUN_0c271064(uVar17);
      uVar17 = FUN_0c1debbc(uVar16);
      FUN_0c2eee14(uVar17,0x200cba94,0xff,0);
      uVar11 = FUN_0c2f3b20(0x200cdb30);
      FUN_0c1c305a(uVar17,uVar11,0);
      FUN_0c1bafe2(uVar17,2,0,0xb4);
      uStack_d0 = (undefined *)0x0;
      func_0x0c4349c0(&puStack_cc,0,0x1c);
      uVar23 = *(ushort *)(puVar12 + uVar20 * 0xc + 0xe) / 0x3c;
      uVar11 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar23);
      FUN_0c068350(&uStack_d0,0x20,uVar11,uVar23);
      vibrate_custom_timer_cb(uVar17,&uStack_d0);
      FUN_0c271064(uVar17);
      uVar17 = FUN_0c1debbc(uVar16);
      FUN_0c2eee14(uVar17,0x200ba28c,0xff,0);
      uVar11 = FUN_0c0645e0(0x2c6b895c);
      vibrate_custom_timer_cb(uVar17,uVar11);
      FUN_0c1c303a(uVar17,0xff999999,0);
      FUN_0c1bafe2(uVar17,2,0,0x168);
      FUN_0c271064(uVar17);
      uVar16 = FUN_0c1debbc(uVar16);
      FUN_0c2eee14(uVar16,0x200c90a8,0xff,0);
      FUN_0c1bafe2(uVar16,2,0,0x192);
      FUN_0c271064(uVar16);
      uVar17 = FUN_0c25aa68(*(undefined1 *)(iVar8 + 0x10),1);
      uVar11 = FUN_0c25aa68(*(undefined1 *)(iVar8 + 0x12),0);
      puStack_b0 = (undefined *)0x0;
      func_0x0c4349c0(&puStack_ac,0,0x3c);
      uVar13 = FUN_0c0645fa(0x2c6b8997,0x2c6b8988,uVar11);
      FUN_0c068350(&puStack_b0,0x3f,uVar13,uVar17,uVar11);
      vibrate_custom_timer_cb(uVar16,&puStack_b0);
      FUN_0c1c30aa(uVar16,0,0);
      uVar25 = *(uint *)(param_3 + 0x1e) & 0xffff;
      FUN_0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d,*puVar12,uVar20 + 1,puVar12[8],
                   *(undefined2 *)(iVar8 + 0x10),*(undefined2 *)(iVar8 + 0x12),uVar17,uVar11,uVar25,
                   &puStack_b0);
      uVar16 = *(undefined4 *)(puVar12 + uVar20 * 0xc + 0x14);
      if (uVar25 == 0) {
        puVar14 = (undefined1 *)FUN_0c06683a(uVar16,0x2c6bbb61);
        if (puVar14 != (undefined1 *)0x0) {
          puVar14[-1] = 0;
          puVar14 = puVar14 + -1;
        }
        FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,uVar16,3,uVar23,uVar17,uVar11);
        if (puVar14 != (undefined1 *)0x0) {
          *puVar14 = 0x2c;
        }
      }
      else {
        FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,uVar16,4,uVar23,uVar17,uVar11,uVar25);
      }
    }
    FUN_0c27ab2c(puVar12);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x20:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    uStack_f0._0_4_ = 0;
    uVar17 = FUN_0c0645e0(0x2c6bbb8d);
    uVar17 = FUN_0c276228(param_3,uVar16,0x2c6bbba1,uVar17,0,&uStack_f0);
    uVar17 = FUN_0c2714b0(uVar16,uVar17,(undefined4)uStack_f0,2);
    uStack_e0._0_4_ = (undefined *)FUN_0c0645e0(0x2c6bbace);
    uStack_e0._4_4_ = &UNK_0c2f31b5;
    uStack_d4 = 0xffe61b;
    puStack_d8 = puVar7;
    iVar8 = FUN_0c2711f8(uVar16,&uStack_e0);
    FUN_0c1bafe2(iVar8,2,0,uVar17);
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bb7cc);
    puStack_cc = &UNK_0c2f3141;
    puStack_c8 = (ushort *)0x0;
    uStack_c4 = 0;
    iVar27 = FUN_0c2711f8(uVar16,&uStack_d0);
    watch_sport_swim_outdoor(iVar27,iVar8,0xe,0,8);
    uVar16 = FUN_0c0645fa(0x2c6b9f7f,0x2c6b9f64,10);
    FUN_0c3bdb78(iVar27,uVar16,10);
    puStack_b0 = (undefined *)0x1;
    puStack_ac = (undefined *)0x0;
    puStack_9c = (undefined *)0x0;
    iStack_a0 = 1;
    puStack_a4 = &UNK_0c2f363d;
    puStack_a8 = (ushort *)iVar27;
    uRam200a8ea8 = timeHour12H(&puStack_b0);
    *(undefined4 *)(iVar8 + 0x10) = 0x200a8ea8;
    *(undefined4 *)(iVar27 + 0x10) = 10;
    close_sync_timer(iVar27,&UNK_0c2f10f1,0x23);
    FUN_0c2752d0(0x2c6bbb6e,0,0x2c6bbbd4,0);
    uVar32 = uRam200a8ea8;
    break;
  case 0x21:
    FUN_0c2760c0(puVar7,param_3);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x22:
    uVar16 = 7;
    puVar18 = &UNK_0c2f30f9;
    goto code_r0x0c277c9c;
  case 0x23:
  case 0x24:
  case 0x33:
    uVar17 = FUN_0c42ad58(puVar7,0,param_3);
    uVar1 = *param_3;
    if (uVar1 == 0x24) {
      uVar16 = 0x2c6bbc2c;
code_r0x0c277afe:
      uVar16 = FUN_0c0645e0(uVar16);
    }
    else {
      if (uVar1 == 0x33) {
        uVar16 = 0x2c6bbc03;
        goto code_r0x0c277afe;
      }
      if (uVar1 == 0x23) {
        uVar16 = 0x2c6bbc1b;
        goto code_r0x0c277afe;
      }
      uVar16 = 0;
    }
    puStack_b0 = (undefined *)0x0;
    uVar16 = FUN_0c276228(param_3,uVar17,0x2c6bbba1,uVar16,0,&puStack_b0);
    iVar8 = (int)(short)((short)puStack_b0 + 0x10);
    if (iVar8 < 0x1e1) {
      iVar8 = 0x1e0;
    }
    FUN_0c1b916c(uVar17,iVar8);
    uVar17 = 0;
    uVar11 = 9;
    goto code_r0x0c276b3e;
  case 0x25:
    FUN_0c42ad58(puVar7,0,param_3);
    uVar16 = FUN_0c1deba0();
    ingore_call_or_msg(uVar16,0x2c6bbc3e);
    FUN_0c1bafe2(uVar16,9,0);
    FUN_0c06b0e8(6,0x2c6bbc64,0x2c6bf31a,0x2c6bc7ab);
    FUN_0c47b2b4(0);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x26:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    *(byte *)(param_3 + 0xa2) = (byte)param_3[0xa2] | 4;
    FUN_0c1c11e4(uVar16,&UNK_0c2f30f9);
    FUN_0c1bba44(uVar16,0x10);
    uVar20 = (uint)param_3[0x7e];
    if (uVar20 == 6) {
      FUN_0c06b0e8(6,0x2c6bbc80,0x2c6bf31a,0x2c6bc757,param_3[0x7f]);
      param_3[0x7f] = 0;
    }
    iVar8 = 0;
    puStack_b0 = (undefined *)0x0;
    do {
      if (uVar20 == *(uint *)(iVar8 * 8 + 0x2c6bcefc)) {
        uVar17 = *(undefined4 *)(iVar8 * 8 + 0x2c6bcf00);
        goto code_r0x0c277ba0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 9);
    uVar17 = 0;
code_r0x0c277ba0:
    uVar11 = FUN_0c0645e0(0x2c6bbcab);
    uVar17 = FUN_0c276228(param_3,uVar16,uVar17,uVar11,0,&puStack_b0);
    if (param_3[0x7e] == 0) {
      sVar6 = 1;
    }
    else if (param_3[0x7f] == 0) {
      sVar6 = 1;
    }
    else {
      sVar6 = 2;
    }
    FUN_0c06b0e8(6,0x2c6bbcc3,0x2c6bf31a,0x2c6bc757,2,sVar6 + 1,uVar20,puStack_b0);
    sVar3 = (short)puStack_b0;
    FUN_0c1b916c(uVar16,(int)(short)((short)puStack_b0 + 0x34 + ((sVar6 + 1) * 0xc + sVar6) * 8));
    FUN_0c1bafe2(uVar17,2,0,0x18);
    iVar8 = (int)(short)(sVar3 + 0x30);
    puVar7 = param_3 + 0x7d;
    do {
      puVar7 = puVar7 + 1;
      if (*puVar7 == 0) break;
      iVar27 = FUN_0c42d9c4(uVar16,*puVar7,param_3);
      if (iVar27 != 0) {
        FUN_0c3bdb30(iVar27,0xffffe61b);
        FUN_0c1bafe2(iVar27,2,0,iVar8);
        iVar8 = (int)(short)((short)iVar8 + 0x68);
      }
    } while (puVar7 != param_3 + 0x7f);
    uVar16 = FUN_0c42d9c4(uVar16,0,param_3);
    FUN_0c1bafe2(uVar16,2,0,iVar8);
    FUN_0c260dd4(1,param_3[0x7e],1,0,0);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x27:
    uVar16 = FUN_0c42ad58(puVar7,0xffe52c20,param_3);
    iVar8 = FUN_0c1deba0();
    ingore_call_or_msg(iVar8,0x2c6bbd04);
    FUN_0c1bafe2(iVar8,2,0,0x70);
    sVar6 = *(short *)(iVar8 + 0x2e);
    piVar15 = (int *)FUN_0c1debbc(uVar16);
    FUN_0c2eee14(piVar15,0x200c90a8,0xff,0);
    uVar17 = FUN_0c0645e0(0x2c6bbd2a);
    vibrate_custom_timer_cb(piVar15,uVar17);
    FUN_0c1bafe2(piVar15,2,0,(int)(short)(sVar6 + 0x88));
    puStack_a4 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6bbf67);
    puStack_ac = &UNK_0c2f30f9;
    uStack_d0 = (undefined *)0x0;
    puStack_a8 = param_3;
    if ((piVar15 != (int *)0x0) && (*piVar15 == 0x2c6834b0)) {
      arc_rounded(piVar15,&uStack_d0);
    }
    sVar6 = FUN_0c1bae32(piVar15,0);
    iVar27 = (int)(short)(uStack_d0._2_2_ + 0x3a + sVar6);
    FUN_0c06b0e8(6,0x2c6bbd3e,0x2c6bf31a,0x2c6bc6d5,iVar27,0x18c,(int)(short)uStack_d0,
                 (int)uStack_d0._2_2_);
    iVar8 = iVar27;
    if (iVar27 < 0x18c) {
      iVar8 = 0x18c;
    }
    FUN_0c27123c(uVar16,iVar8,&puStack_b0,0);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    if (0x18c < iVar27) {
      FUN_0c1c2efa(uVar16,4,0);
      uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    }
    break;
  case 0x28:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_d0 = (undefined *)0x0;
    uVar17 = FUN_0c0645e0(0x2c6bbd67);
    uVar16 = 0;
code_r0x0c277494:
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bb9f7,uVar17,uVar16,&uStack_d0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,uStack_d0,1);
    uVar16 = _FUN_0c277688;
code_r0x0c2774b0:
    puStack_a4 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(uVar16);
    puStack_ac = &UNK_0c2f30f9;
    puStack_a8 = param_3;
    goto code_r0x0c277508;
  case 0x2a:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_d0 = (undefined *)0x0;
    uVar16 = FUN_0c0645e0(0x2c6bbd7d);
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bbd93,uVar16,0,&uStack_d0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,uStack_d0,1);
    uVar16 = 0x2c6bbdc0;
    goto code_r0x0c2774b0;
  case 0x2b:
  case 0x2c:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    FUN_0c1bbaba(uVar16,2);
    uVar16 = FUN_0c1debbc(uVar16);
    FUN_0c2eee14(uVar16,0x200c90a8,0xff,0);
    if (*param_3 == 0x2b) {
      uVar17 = 0x2c6bbe8a;
code_r0x0c278012:
      uVar17 = FUN_0c0645e0(uVar17);
    }
    else {
      if (*param_3 == 0x2c) {
        uVar17 = 0x2c6bbea6;
        goto code_r0x0c278012;
      }
      uVar17 = 0;
    }
    vibrate_custom_timer_cb(uVar16,uVar17);
    FUN_0c1b913a(uVar16,0x130);
    FUN_0c1c308a(uVar16,2,0);
    FUN_0c1efff6(uVar16);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x2d:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    FUN_0c1bbaba(puVar7,2);
    uVar20 = (*(uint *)(param_3 + 0x9c) << 8) >> 0x18;
    uVar23 = *(uint *)(param_3 + 0x9c) & 0xff;
    if (((uVar20 == 2) || (uVar23 == 6)) || ((uVar20 != 5 && (uVar23 != 9)))) {
      uVar16 = 0x2c6bbec4;
    }
    else {
      uVar16 = 0x2c6bbedc;
    }
    uVar16 = FUN_0c0645e0(uVar16);
    uVar20 = (*(uint *)(param_3 + 0x9c) << 8) >> 0x18;
    uVar23 = *(uint *)(param_3 + 0x9c) & 0xff;
    if ((uVar20 == 2) || (uVar23 == 6)) {
      uVar17 = 0x2c6bbeee;
    }
    else if ((uVar20 == 5) || (uVar23 == 9)) {
      uVar17 = 0x2c6bbf0a;
    }
    else {
      uVar17 = 0x2c6bbf20;
    }
    uVar17 = FUN_0c0645e0(uVar17);
    uStack_e0._0_4_ = (undefined *)0x0;
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bb9f7,uVar16,uVar17,&uStack_e0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,(undefined *)uStack_e0,2);
    uStack_c4 = 0;
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bbf67);
    puStack_cc = &UNK_0c2f2b95;
    puStack_a4 = (undefined *)0x0;
    puStack_c8 = param_3;
    puStack_b0 = (undefined *)FUN_0c0645e0(0x2c6bbf3d);
    puStack_ac = &UNK_0c2f32dd;
    ppuVar22 = &puStack_b0;
    ppuVar19 = (undefined **)&uStack_d0;
    puStack_a8 = param_3;
    goto code_r0x0c277154;
  case 0x2e:
    uVar16 = FUN_0c1deba0(puVar7);
    ingore_call_or_msg(uVar16,0x2c6bb9f7);
    FUN_0c1bafe2(uVar16,2,0,8);
    uVar17 = 0x14;
code_r0x0c277342:
    uVar11 = 2;
code_r0x0c276b3e:
    FUN_0c1bafe2(uVar16,uVar11,0,uVar17);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x2f:
    FUN_0c42acac(puVar7);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x30:
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_d0 = (undefined *)0x0;
    uVar16 = FUN_0c0645e0(0x2c6bba26);
    uVar16 = FUN_0c276228(param_3,puVar7,0,uVar16,0,&uStack_d0);
    uStack_fc = FUN_0c2714b0(puVar7,uVar16,uStack_d0,1);
    puStack_a4 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(_FUN_0c277688);
    puStack_ac = &UNK_0c2f11a1;
    puStack_a8 = param_3 + 0x68;
    goto code_r0x0c277508;
  case 0x32:
    FUN_0c25a920(0x60);
    puVar7 = (ushort *)FUN_0c42ad58(puVar7,0,param_3);
    uStack_f4 = 0;
    uVar16 = FUN_0c0645e0(_FUN_0c278064);
    uVar17 = FUN_0c0645e0(0x2c6bbe0e);
    uVar16 = FUN_0c276228(param_3,puVar7,0x2c6bb36f,uVar16,uVar17,&uStack_f4);
    sVar6 = (short)uStack_f4;
    FUN_0c1b916c(puVar7,(int)(short)((short)uStack_f4 + 0x134));
    FUN_0c1bafe2(uVar16,2,0,0x18);
    uStack_f0._0_4_ = FUN_0c0645e0(0x2c6bbe2a);
    uStack_f0._4_4_ = &UNK_0c2f0b49;
    uStack_e4 = 0xffe61b;
    puStack_e8 = param_3;
    uStack_e0._0_4_ = (undefined *)FUN_0c0645e0(0x2c6bbe3e);
    uStack_e0._4_4_ = &UNK_0c2f1105;
    uStack_d4 = 0;
    puStack_d8 = param_3;
    uStack_d0 = (undefined *)FUN_0c0645e0(0x2c6bbe53);
    puStack_cc = &UNK_0c2f111d;
    uStack_c4 = 0;
    puStack_c8 = param_3;
    FUN_0c42ac18(puVar7,(int)(short)(sVar6 + 0x30),&uStack_f0,&uStack_e0,&uStack_d0);
    arc_img_src(puVar7,0xf0008,&UNK_0c2f3355,param_3);
    puStack_b0 = (undefined *)0x258;
    puStack_ac = (undefined *)0x0;
    puStack_9c = (undefined *)0x0;
    iStack_a0 = 1;
    puStack_a4 = &UNK_0c2f3701;
    puStack_a8 = puVar7;
    uVar32 = timeHour12H(&puStack_b0);
    uVar20 = (uint)((ulonglong)uVar32 >> 0x20);
    param_3 = (ushort *)uVar32;
    if (uVar20 == 0 && ((ushort *)0x5 < param_3) <= uVar20) {
      FUN_0c06b0e8(3,0x2c6bbe6e,0x2c6bf31a,0x2c6bcd73);
      uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
      break;
    }
    uVar16 = 0x23;
    puVar18 = &UNK_0c2f36ad;
code_r0x0c277c9c:
    close_sync_timer(puVar7,puVar18,uVar16,param_3);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x34:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    uStack_d0 = (undefined *)0x0;
    uVar17 = FUN_0c0645e0(0x2c6bbaaf);
    uVar11 = FUN_0c0645e0(0x2c6bbac8);
    uVar17 = FUN_0c276228(param_3,uVar16,0x2c6bb9f7,uVar17,uVar11,&uStack_d0);
    uStack_fc = FUN_0c2714b0(uVar16,uVar17,uStack_d0,1);
    puStack_a4 = (undefined *)0x0;
    puStack_b0 = (undefined *)FUN_0c0645e0(_FUN_0c277688);
    puStack_a8 = param_3 + 0x68;
    puStack_ac = &UNK_0c2f10c1;
code_r0x0c277508:
    ppuVar22 = (undefined **)0x0;
    ppuVar19 = &puStack_b0;
code_r0x0c277154:
    FUN_0c27123c(puVar7,uStack_fc,ppuVar19,ppuVar22);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x35:
    uVar16 = FUN_0c42ad58(puVar7,0,param_3);
    uVar16 = FUN_0c1f1d6c(uVar16,0);
    func_0x0c4349c0(&puStack_ac,0,0x24);
    puStack_b0 = &UNK_0c2f0b1d;
    puStack_94 = param_3 + 0x68;
    puStack_9c = &UNK_0c2f116d;
    puStack_a8 = param_3;
    uVar17 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar16,uVar17,0x90000);
    uVar17 = FUN_0c0645e0(0x2c6bbf4e);
    wrist_wear_status_init(uVar16,5,0,uVar17,0,&puStack_b0,2);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x36:
    uStack_e0._4_4_ = (undefined *)0x0;
    puStack_d8 = (ushort *)0x0;
    uStack_e0._0_4_ = (undefined *)0x4;
    FUN_0c3ddc68(&uStack_e0);
    iVar8 = FUN_0c1f1d6c(puVar7,0);
    func_0x0c4349c0(&puStack_cc,0,0x10);
    uStack_d0 = &UNK_0c2f2b95;
    puStack_cc = (undefined *)FUN_0c0645e0(0x2c6bbf65);
    uVar16 = FUN_0c0645e0(0x2c6bbf72);
    uVar17 = FUN_0c0645e0(0x2c6bbf94);
    wrist_wear_status_init(iVar8,4,0x2c6bbfb9,uVar16,uVar17,&uStack_d0,1);
    uStack_f0 = num_connects(0);
    iVar27 = FUN_0c0712b4(&uStack_f0);
    *(int *)(iVar27 + 0xc) = *(int *)(iVar27 + 0xc) + 1;
    FUN_0c0712f4();
    iVar28 = *(int *)(iVar27 + 0x10);
    iVar24 = *(int *)(iVar27 + 0x14);
    uVar17 = *(undefined4 *)(iVar27 + 0xc);
    iVar26 = *(int *)(iVar8 + 0x48);
    puStack_b0 = (undefined *)0x0;
    func_0x0c4349c0(&puStack_ac,0,0x7c);
    uVar16 = FUN_0c0645e0(0x2c6bbf94);
    FUN_0c068350(&puStack_b0,0x80,uVar16,iVar24 + 0x76c,iVar28 + 1,uVar17);
    vibrate_custom_timer_cb(iVar26,&puStack_b0);
    iVar27 = *(int *)(iVar8 + 0x38);
    iVar28 = *(int *)(iVar8 + 0x44);
    uVar16 = *(undefined4 *)(iVar8 + 0x54);
    FUN_0c1baf58(uVar16,0x144,0x58);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    if ((iVar26 == 0) ||
       (uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8), iVar28 == 0)) break;
    FUN_0c1b913a(iVar26,0x144);
    uVar17 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(iVar26,uVar17,0);
    FUN_0c1c303a(iVar26,0xffffffff,0);
    FUN_0c1c304a(iVar26,0xff,0);
    watch_sport_swim_outdoor(iVar26,iVar28,0xe,0,8);
    uVar17 = 0x18;
    goto code_r0x0c27831a;
  case 0x37:
    puStack_cc = (undefined *)0x0;
    puStack_c8 = (ushort *)0x0;
    uStack_d0 = (undefined *)0x5;
    FUN_0c3ddc68(&uStack_d0);
    iVar8 = FUN_0c1f1d6c(puVar7,0);
    func_0x0c4349c0(&puStack_ac,0,0x10);
    puStack_b0 = &UNK_0c2f2b95;
    puStack_ac = (undefined *)FUN_0c0645e0(0x2c6bbf65);
    uVar16 = FUN_0c0645e0(0x2c6bbff2);
    uVar17 = FUN_0c0645e0(0x2c6bc010);
    wrist_wear_status_init(iVar8,4,0x2c6bc029,uVar16,uVar17,&puStack_b0,1);
    iVar27 = *(int *)(iVar8 + 0x48);
    if ((iVar27 != 0) && (iVar28 = *(int *)(iVar8 + 0x44), iVar28 != 0)) {
      FUN_0c1b913a(iVar27,0x144);
      uVar16 = FUN_0c2f3b20(0x200c90c0);
      FUN_0c1c305a(iVar27,uVar16,0);
      FUN_0c1c303a(iVar27,0xffffffff,0);
      FUN_0c1c304a(iVar27,0xff,0);
      watch_sport_swim_outdoor(iVar27,iVar28,0xe,0,8);
    }
    uVar16 = *(undefined4 *)(iVar8 + 0x54);
    FUN_0c1b913a(uVar16,0x144);
    uVar17 = 0x2e;
code_r0x0c27831a:
    watch_sport_swim_outdoor(uVar16,iVar27,0xe,0,uVar17);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
    break;
  case 0x38:
    FUN_0c2765a0(puVar7,param_3);
    uVar32 = CONCAT44(uRam200a8ea8._4_4_,(undefined4)uRam200a8ea8);
  }
LAB_0c27698a:
  uRam200a8ea8._4_4_ = (undefined4)((ulonglong)uVar32 >> 0x20);
  uRam200a8ea8._0_4_ = (undefined4)uVar32;
  return;
}


