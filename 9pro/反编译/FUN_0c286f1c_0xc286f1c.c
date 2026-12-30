// FUN_0c286f1c @ 0xc286f1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c286f1c(int param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar3 = FUN_0c41d95c(0x2c643b2e,0);
  if (iVar3 == 0) {
    return;
  }
  uVar4 = FUN_0c41d95c(0x2c643b2e,0);
  FUN_0c06b0e8(6,0x2c6c245c,0x2c6c244b,0x2c6c3a0b,uVar4);
  uVar8 = (uint)bRam200bd3aa;
  FUN_0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3a0b,uVar8);
  if (param_1 == 0) {
    if (bRam200bd3aa != 0) {
      uVar2 = 6;
      uVar7 = 0x2c6c0f26;
      uVar4 = 0x2c6c249c;
      goto LAB_0c286fa2;
    }
  }
  else if (bRam200bd3aa != 0) {
    func_0x0c4349c0(&puStack_5c,0,0x2c);
    uStack_58 = 0x160021;
    FUN_0c06b0e8(6,0x2c6c247e,0x2c6c0f26,0x2c6c3a0b,uVar8);
    FUN_0c3ca7b4(&puStack_5c);
    return;
  }
  if (cRam200a9df4 == '\0') {
    return;
  }
  if ((cRam200cd6e9 == '\x06') && (iRam200cd750 == 0)) {
    uVar7 = 0x2c6c244b;
    uVar4 = 0x2c6c24b4;
    uVar2 = 6;
  }
  else {
    if (cRam200ce641 != '\0') {
      FUN_0c285194();
      FUN_0c281e5c();
      return;
    }
    if (param_1 != 0) {
      cRam200ce0d8 = cRam200ce0d8 + '\x01';
      uRam200ce0d0 = num_connects();
      uRam200ce760 = uRam200cdcf4;
    }
    iVar3 = FUN_0c3c8ffc();
    if (iVar3 != 0) {
      iVar3 = FUN_0c3c8ca8();
      *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 1;
      FUN_0c3c8ab4();
      close_sync_timer(iVar3,&UNK_0c30819d,0x23,0x200cdcf0);
      *(undefined **)(iVar3 + 0x54) = &UNK_0c301de9;
      FUN_0c258600(0x2c6c0ddc);
      cRam200ce641 = 1;
      close_sync_timer(iVar3,&UNK_0c301dc5,0);
      FUN_0c22fc80(1);
      iRam200ce708 = iVar3;
      FUN_0c06b0e8(6,0x2c6c24d6,0x2c6be865,0x2c6c3987);
      uVar7 = FUN_0c1bf09c(iRam200ce708);
      uVar4 = uRam200b3750;
      uVar5 = FUN_0c1d78fc(uRam200b3750);
      uVar4 = FUN_0c1d7920(uVar4);
      FUN_0c1baf58(uVar7,uVar5,uVar4);
      FUN_0c1f0074(uVar7,0);
      uVar4 = FUN_0c1c13a8();
      FUN_0c1c2f9a(uVar7,uVar4,0);
      uVar4 = FUN_0c1c13a8();
      FUN_0c1c2f3a(uVar7,uVar4,0);
      FUN_0c1bba44(uVar7,0x4000);
      render_categories_list_item(iRam200ce708,0);
      uRam200ce058 = FUN_0c1deba0(uVar7);
      FUN_0c1bafe2(uRam200ce058,2,0,6);
      FUN_0c1baf58(uRam200ce058,0x140,0x41);
      ingore_call_or_msg(uRam200ce058,0x2c6c085c);
      FUN_0c1bba44(uRam200ce058,0x4000);
      uRam200ce05c = FUN_0c1deba0(uVar7);
      FUN_0c1baf58(uRam200ce05c,0x140,0x41);
      FUN_0c1bafe2(uRam200ce05c,5,0,0xfffffffa);
      ingore_call_or_msg(uRam200ce05c,0x2c6c0883);
      FUN_0c1bba44(uRam200ce05c,0x4000);
      uRam200ce060 = FUN_0c1deba0(uVar7);
      FUN_0c1baf58(uRam200ce060,0x12,0x152);
      FUN_0c1bafe2(uRam200ce060,7,6,0);
      ingore_call_or_msg(uRam200ce060,0x2c6c08aa);
      FUN_0c1bba44(uRam200ce060,0x4000);
      uRam200ce064 = FUN_0c1deba0(uVar7);
      FUN_0c1baf58(uRam200ce064,0x12,0x152);
      FUN_0c1bafe2(uRam200ce064,8,0xfffffffa,0);
      ingore_call_or_msg(uRam200ce064,0x2c6c08aa);
      FUN_0c1bba44(uRam200ce064,0x4000);
      uRam200ce050 = FUN_0c3c8430(uVar7);
      FUN_0c1baf58(uRam200ce050,0x66,0x12);
      FUN_0c1c2f4a(uRam200ce050,0);
      FUN_0c1c2f3a(uRam200ce050,0xff003119,0);
      FUN_0c1c309a(uRam200ce050,0x12,0);
      FUN_0c1c2f3a(uRam200ce050,0xff00f67b,0x20000);
      FUN_0c1c309a(uRam200ce050,0x12,0x20000);
      uVar4 = uRam200ce050;
      iVar6 = FUN_0c1d78fc(uRam200b3750);
      FUN_0c1bafe2(uVar4,1,(iVar6 - (iVar6 >> 0x1f)) * 0x8000 >> 0x10,6);
      iRam200cdfd8 = FUN_0c1d8cfc(uVar7);
      FUN_0c1baf58(iRam200cdfd8,0x80);
      *(undefined2 *)(iRam200cdfd8 + 0x24) = 0x10e;
      FUN_0c1bb38a();
      de_DE(iRam200cdfd8,0,0x5a);
      FUN_0c1c0d2c(iRam200cdfd8,0,0x30000);
      FUN_0c1bbaba(iRam200cdfd8,2);
      FUN_0c1c301a(iRam200cdfd8,0xff003119,0);
      FUN_0c1c300a(iRam200cdfd8,0x12,0);
      push_cqueue(iRam200cdfd8,0);
      FUN_0c1c302a(iRam200cdfd8,0);
      FUN_0c1c301a(iRam200cdfd8,0xff00f67b,0x20000);
      FUN_0c1c300a(iRam200cdfd8,0x12,0x20000);
      push_cqueue(iRam200cdfd8,0x20000);
      FUN_0c1c302a(iRam200cdfd8,0xff,0x20000);
      FUN_0c1bafe2(iRam200cdfd8,3,0xfffffffa,6);
      uRam200ce048 = FUN_0c3c8430(uVar7);
      FUN_0c1baf58(uRam200ce048,0x13,0x160);
      FUN_0c1c2f4a(uRam200ce048,0);
      FUN_0c1c2f3a(uRam200ce048,0xff003119,0);
      FUN_0c1c309a(uRam200ce048,0x13,0);
      FUN_0c1c30aa(uRam200ce048,1,0);
      FUN_0c1c2f4a(uRam200ce048,0xff,0x20000);
      FUN_0c1c2f3a(uRam200ce048,0xff00f67b,0x20000);
      FUN_0c1c309a(uRam200ce048,0x13,0x20000);
      FUN_0c1c30aa(uRam200ce048,1,0x20000);
      FUN_0c1bafe2(uRam200ce048,8,0xfffffffb,0);
      uRam200cdfd0 = FUN_0c1d8cfc(uVar7);
      FUN_0c1baf58(uRam200cdfd0,0x80);
      de_DE(uRam200cdfd0,0,0x5a);
      FUN_0c1c0d2c(uRam200cdfd0,0,0x30000);
      FUN_0c1bbaba(uRam200cdfd0,2);
      FUN_0c1c301a(uRam200cdfd0,0xff003119,0);
      FUN_0c1c300a(uRam200cdfd0,0x12,0);
      push_cqueue(uRam200cdfd0,0);
      FUN_0c1c302a(uRam200cdfd0,0);
      FUN_0c1c301a(uRam200cdfd0,0xff00f67b,0x20000);
      FUN_0c1c300a(uRam200cdfd0,0x12,0x20000);
      push_cqueue(uRam200cdfd0,0x20000);
      FUN_0c1c302a(uRam200cdfd0,0xff,0x20000);
      FUN_0c1bafe2(uRam200cdfd0,6,0xfffffffa,0xfffffffb);
      uRam200ce040 = FUN_0c3c8430(uVar7);
      FUN_0c1baf58(uRam200ce040,0xd2,0x13);
      FUN_0c1c2f4a(uRam200ce040,0);
      FUN_0c1c2f3a(uRam200ce040,0xff003119,0);
      FUN_0c1c309a(uRam200ce040,0);
      FUN_0c1c30aa(uRam200ce040,1,0);
      FUN_0c1c2f3a(uRam200ce040,0xff00f67b,0x20000);
      FUN_0c1c309a(uRam200ce040,0x12,0x20000);
      FUN_0c1c30aa(uRam200ce040,1,0x20000);
      FUN_0c1bafe2(uRam200ce040,5,0,0xfffffffc);
      iRam200cdfcc = FUN_0c1d8cfc(uVar7);
      FUN_0c1baf58(iRam200cdfcc,0x80);
      *(undefined2 *)(iRam200cdfcc + 0x24) = 0x5a;
      FUN_0c1bb38a();
      de_DE(iRam200cdfcc,0,0x5a);
      FUN_0c1c0d2c(iRam200cdfcc,0,0x30000);
      FUN_0c1bbaba(iRam200cdfcc,2);
      FUN_0c1c301a(iRam200cdfcc,0xff003119,0);
      FUN_0c1c300a(iRam200cdfcc,0x12,0);
      push_cqueue(iRam200cdfcc,0);
      FUN_0c1c302a(iRam200cdfcc,0);
      FUN_0c1c301a(iRam200cdfcc,0xff00f67b,0x20000);
      FUN_0c1c300a(iRam200cdfcc,0x12,0x20000);
      push_cqueue(iRam200cdfcc,0x20000);
      FUN_0c1c302a(iRam200cdfcc,0xff,0x20000);
      FUN_0c1bafe2(iRam200cdfcc,4,6,0xfffffffb);
      uRam200ce044 = FUN_0c3c8430(uVar7);
      FUN_0c1baf58(uRam200ce044,0x12,0x160);
      FUN_0c1c2f4a(uRam200ce044,0);
      FUN_0c1c2f3a(uRam200ce044,0xff003119,0);
      FUN_0c1c309a(uRam200ce044,0x13,0);
      FUN_0c1c30aa(uRam200ce044,0);
      FUN_0c1c2f4a(uRam200ce044,0xff,0x20000);
      FUN_0c1c2f3a(uRam200ce044,0xff00f67b,0x20000);
      FUN_0c1c309a(uRam200ce044,0x13,0x20000);
      FUN_0c1c30aa(uRam200ce044,0,0x20000);
      FUN_0c1bafe2(uRam200ce044,7,6,0);
      iRam200cdfd4 = FUN_0c1d8cfc(uVar7);
      FUN_0c1baf58(iRam200cdfd4,0x80);
      *(undefined2 *)(iRam200cdfd4 + 0x24) = 0xb4;
      FUN_0c1bb38a();
      de_DE(iRam200cdfd4,0,0x5a);
      FUN_0c1c0d2c(iRam200cdfd4,0,0x30000);
      FUN_0c1bbaba(iRam200cdfd4,2);
      FUN_0c1c301a(iRam200cdfd4,0xff003119,0);
      FUN_0c1c300a(iRam200cdfd4,0x12,0);
      push_cqueue(iRam200cdfd4,0);
      FUN_0c1c302a(iRam200cdfd4,0);
      FUN_0c1c301a(iRam200cdfd4,0xff00f67b,0x20000);
      FUN_0c1c300a(iRam200cdfd4,0x12,0x20000);
      push_cqueue(iRam200cdfd4,0x20000);
      FUN_0c1c302a(iRam200cdfd4,0xff,0x20000);
      FUN_0c1bafe2(iRam200cdfd4,1,6);
      uRam200ce04c = FUN_0c3c8430(uVar7);
      FUN_0c1baf58(uRam200ce04c,0x66,0x12);
      FUN_0c1c2f4a(uRam200ce04c,0);
      FUN_0c1c2f3a(uRam200ce04c,0xff003119,0);
      FUN_0c1c309a(uRam200ce04c,0x12,0);
      FUN_0c1c2f3a(uRam200ce04c,0xff00f67b,0x20000);
      FUN_0c1c309a(uRam200ce04c,0x12,0x20000);
      FUN_0c1c2f4a(uRam200ce04c,0xff,0x20000);
      uVar4 = uRam200ce04c;
      iVar6 = FUN_0c1d78fc(uRam200b3750);
      FUN_0c1bafe2(uVar4,1,(iVar6 + -0xcc) * 0x8000 >> 0x10,6);
      uRam200ce054 = FUN_0c1deba0(uVar7);
      ingore_call_or_msg(uRam200ce054,0x2c6c24f2);
      FUN_0c1bbaba(uRam200ce054,0x10);
      FUN_0c1bba44(uRam200ce054,0x4000);
      FUN_0c1bafe2(uRam200ce054,9,0);
      FUN_0c1bba44(uRam200ce050,1);
      FUN_0c1bba44(iRam200cdfd8,1);
      FUN_0c1bba44(uRam200ce048,1);
      FUN_0c1bba44(uRam200cdfd0,1);
      FUN_0c1bba44(uRam200ce040,1);
      FUN_0c1bba44(iRam200cdfcc,1);
      FUN_0c1bba44(uRam200ce044,1);
      FUN_0c1bba44(iRam200cdfd4,1);
      puVar1 = _FUN_0c287a20;
      FUN_0c1bba44(uRam200ce04c,1);
      FUN_0c1bba44(*puVar1,0x4000);
      FUN_0c1bba44(iRam200cdfd8,0x4000);
      FUN_0c1bba44(uRam200ce048,0x4000);
      FUN_0c1bba44(uRam200cdfd0,0x4000);
      FUN_0c1bba44(uRam200ce040,0x4000);
      FUN_0c1bba44(iRam200cdfcc,0x4000);
      FUN_0c1bba44(uRam200ce044,0x4000);
      FUN_0c1bba44(iRam200cdfd4,0x4000);
      FUN_0c1bba44(uRam200ce04c,0x4000);
      uRam200ce0c8 = FUN_0c1deba0(uVar7);
      FUN_0c1bafe2(uRam200ce0c8,2,0);
      ingore_call_or_msg(uRam200ce0c8,0x2c6c08ce);
      FUN_0c1bba44(uRam200ce0c8,0x4000);
      FUN_0c281bec(0);
      uVar4 = FUN_0c44f104(uVar7);
      FUN_0c3bfb10(uVar4,_FUN_0c287a34);
      FUN_0c1baf58(uVar4,0xdc,0x5f);
      FUN_0c1bafe2(uVar4,2,0,0xa9);
      FUN_0c1c308a(uVar4,2,0);
      FUN_0c2eebd0();
      FUN_0c1c0d2c(uVar4,0x200cafa0,0);
      FUN_0c1c2d28(uVar4,0x200cafa0,0);
      FUN_0c1c0d2c(uVar4,0x200cdec0,0);
      FUN_0c1c2d28(uVar4,0x200cdec0,0);
      FUN_0c1bba44(uVar4,0x4000);
      uVar4 = FUN_0c1bf09c(uVar7);
      FUN_0c1c2faa(uVar4,0);
      FUN_0c1c2f4a(uVar4,0);
      FUN_0c1f0074(uVar4,0);
      FUN_0c1bbaba(uVar4,0x10);
      FUN_0c1baf58(uVar4,0x5d,0x30);
      FUN_0c1bafe2(uVar4,2,0,0x108);
      FUN_0c1bba44(uVar4,0x4000);
      uVar4 = FUN_0c1debbc(uVar4);
      FUN_0c1bafe2(uVar4,9,0);
      close_audio_opus(uVar4);
      FUN_0c1bba44(uVar4,0x4000);
      uRam200ce0dc = uVar4;
      uRam200ce0cc = FUN_0c1debbc(uVar7);
      FUN_0c1bafe2(uRam200ce0cc,5,0,0xffffff85);
      FUN_0c433b20(uRam200ce0cc);
      FUN_0c1c303a(uRam200ce0cc,0xff00f67b,0);
      uVar4 = uRam200ce0cc;
      uVar7 = FUN_0c0645e0(0x2c6c251c);
      vibrate_custom_timer_cb(uVar4,uVar7);
      FUN_0c1bba44(uRam200ce0cc,0x4000);
      FUN_0c285194();
      uStack_58 = 0;
      uStack_54 = 0;
      puStack_5c = &UNK_0c436481;
      *(undefined **)(iVar3 + 0x70) = &UNK_0c436481;
      *(undefined4 *)(iVar3 + 0x74) = 0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined **)(iVar3 + 0x9c) = &UNK_0c4364bd;
      *(undefined4 *)(iVar3 + 0xa0) = 0;
      *(undefined4 *)(iVar3 + 0xa4) = 0;
      iRam200ce138 = FUN_0c3cce60(6,0x2c6c0ddc);
      if (iRam200ce138 != 0) {
        FUN_0c3ce890();
      }
      FUN_0c281e5c();
      if (param_1 == 0) {
        return;
      }
      FUN_0c45ff0c();
      return;
    }
    uVar2 = 3;
    uVar7 = 0x2c6be865;
    uVar4 = 0x2c6bf70e;
  }
LAB_0c286fa2:
  FUN_0c06b0e8(uVar2,uVar4,uVar7,0x2c6c3a0b,uVar8);
  return;
}


