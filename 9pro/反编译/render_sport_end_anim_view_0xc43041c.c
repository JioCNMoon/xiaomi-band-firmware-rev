// render_sport_end_anim_view @ 0xc43041c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_sport_end_anim_view(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c76d67a);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c6cd026,0x2c76d67a);
    return;
  }
  iVar1 = interconnect_state_clear(param_1);
  if (iVar1 != 0) {
    if (iVar1 == 7) goto LAB_0c430474;
    FUN_0c06b0e8(6,0x2c6d6947,0x2c6ccdd8,0x2c76d67a);
    FUN_0c1c2cf2(param_1);
    iVar1 = interconnect_state_clear(param_1);
    if (iVar1 != 0) goto LAB_0c430474;
  }
  uVar10 = 0;
  do {
    if (uVar10 == 2) {
      FUN_0c1deba0(param_1);
    }
    else if ((uVar10 & 0xff) < 3) {
      if ((uVar10 & 0xff) == 1) {
        FUN_0c1debbc(param_1);
      }
      else {
        FUN_0c1f0224(param_1);
      }
    }
    else {
      FUN_0c46af20(param_1);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != 7);
LAB_0c430474:
  iVar1 = FUN_0c1c073c(param_1,0);
  uVar2 = FUN_0c1c073c(param_1,1);
  iVar3 = FUN_0c1c073c(param_1,2);
  FUN_0c29c518();
  if (iVar1 != 0) {
    iVar5 = FUN_0c1f020a(iVar1);
    if (iVar5 != 2) {
      FUN_0c1f029c(iVar1);
      uVar4 = FUN_0c2f3b20(0x200cef18);
      uVar6 = async_cb();
      FUN_0c1f1e9c(iVar1,uVar4,uVar6,0x2c62996e);
      uVar4 = FUN_0c2f3b20(0x200ceb60);
      uVar6 = async_cb();
      FUN_0c1f1e9c(iVar1,uVar4,uVar6,0x2c62996e);
      FUN_0c1f0240(iVar1,4);
    }
    iVar5 = FUN_0c29b60c();
    if (((iVar5 == 0) && (iVar11 = FUN_0c29c19c(), iVar11 != 0)) &&
       (iVar11 = FUN_0c29c25c(), iVar11 != 0)) {
      uVar4 = FUN_0c29b76c(*(undefined2 *)(uRam200cefe4 + 200));
      FUN_0c1f1f04(iVar1,0,uVar4);
      iStack_38 = iVar5;
      iStack_34 = iVar5;
      iStack_30 = iVar5;
      iStack_2c = iVar5;
      uVar4 = FUN_0c29b746(uRam200cefe4);
      uVar6 = FUN_0c29b720(uRam200cefe4);
      FUN_0c068350(&iStack_38,0x10,0x2c6c1e50,uVar4,uVar6);
      piVar9 = &iStack_38;
    }
    else {
      FUN_0c1f1f04(iVar1,0,0x2c65575d);
      piVar9 = (int *)0x2c76caff;
    }
    FUN_0c1f1f04(iVar1,1,piVar9);
    FUN_0c1bafe2(iVar1,0,0xc);
  }
  if (iVar3 != 0) {
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    if (uRam200cefe4 != 0) {
      func_0x0c4349f0(&iStack_38,uRam200cefe4 + 0xda,6);
    }
    iVar1 = FUN_0c29b60c();
    if (((iVar1 == 0) && (iVar1 = FUN_0c29c19c(), iVar1 != 0)) &&
       (iVar1 = FUN_0c29c25c(), iVar1 != 0)) {
      check_support_language(uVar2,0x2c7af0ac,(int)*(short *)(uRam200cefe4 + 0xd4));
    }
    else {
      vibrate_custom_timer_cb(uVar2,0x2c65575d);
    }
    uVar4 = FUN_0c2f3b20(0x200ceb60);
    FUN_0c1c305a(uVar2,uVar4,0);
    FUN_0c1bafe2(uVar2,3,0xfffffff4,0x1b);
    ingore_call_or_msg(iVar3,0x2c6cd0a1);
    watch_sport_swim_outdoor(iVar3,uVar2,0x11,0,0);
  }
  iVar1 = 0;
  do {
    iVar3 = FUN_0c1c073c(param_1,iVar1 + 3);
    uStack_44 = uRam200cefe4;
    if (uRam200cefe4 == 0) {
      FUN_0c06b0e8(3,0x2c6cd00a,0x2c6ccdd8,0x2c76d5a9);
      uStack_40 = uStack_44;
      uStack_3c = uStack_44;
      uVar2 = 0;
    }
    else {
      iVar5 = FUN_0c29b62c(uRam200cefe4);
      uStack_40 = (uint)(iVar5 + iVar1) % 7;
      iVar11 = iVar1 * 0x18 + 0x17e;
      iVar5 = uRam200cefe4 + iVar11;
      uStack_3c = FUN_0c46af66((int)*(short *)(iVar5 + 4),(int)*(short *)(iVar5 + 6));
      iVar11 = uRam200cefe4 + iVar11;
      uVar2 = FUN_0c46af78((int)*(short *)(iVar11 + 4),(int)*(short *)(iVar11 + 6));
      uStack_44 = (uint)*(ushort *)(uRam200cefe4 + iVar1 * 0x18 + 0x17e);
    }
    FUN_0c1bafe2(iVar3,1,(int)(short)((short)iVar1 * 0x54),0x44);
    if (iVar3 != 0) {
      iVar5 = interconnect_state_clear(iVar3);
      if (iVar5 == 0) {
LAB_0c430560:
        FUN_0c1debbc(iVar3);
        FUN_0c1debbc(iVar3);
        FUN_0c1deba0(iVar3);
      }
      else if (iVar5 != 3) {
        FUN_0c1c2cf2(iVar3);
        iVar5 = interconnect_state_clear(iVar3);
        if (iVar5 == 0) goto LAB_0c430560;
      }
      uVar4 = FUN_0c1c073c(iVar3,0);
      uVar6 = FUN_0c1c073c(iVar3,1);
      uVar7 = FUN_0c1c073c(iVar3,2);
      FUN_0c1baf58(uVar4,0x54,0x1b);
      FUN_0c2eee14(uVar4,0x200ceb60,0xcc,0);
      FUN_0c1c308a(uVar4,2,0);
      if (iVar1 == 0) {
        uVar8 = FUN_0c0645e0(0x2c76cb20);
LAB_0c4307b4:
        vibrate_custom_timer_cb(uVar4,uVar8);
      }
      else {
        iVar3 = FUN_0c29b60c();
        if (((iVar3 != 0) || (iVar3 = FUN_0c29c19c(), iVar3 == 0)) ||
           (iVar3 = FUN_0c29c25c(), iVar3 == 0)) {
          uVar8 = 0x2c65575d;
          goto LAB_0c4307b4;
        }
        uVar8 = FUN_0c0645e0(*(undefined4 *)(uStack_40 * 4 + 0x2c76dd14));
        check_support_language(uVar4,0x2c64bb12,uVar8);
      }
      uVar8 = FUN_0c2a2c74(uStack_44);
      ingore_call_or_msg(uVar7,uVar8);
      watch_sport_swim_outdoor(uVar7,uVar4,0xe,0,3);
      FUN_0c2eee14(uVar6,_render_empty_view,0xb2,0);
      iVar3 = FUN_0c29b60c();
      if (((iVar3 == 0) && (iVar3 = FUN_0c29c19c(), iVar3 != 0)) &&
         (iVar3 = FUN_0c29c25c(), iVar3 != 0)) {
        check_support_language(uVar6,0x2c6c1e50,uStack_3c,uVar2);
      }
      else {
        vibrate_custom_timer_cb(uVar6,0x2c6cd0d4);
      }
      FUN_0c1c308a(uVar6,2,0);
      watch_sport_swim_outdoor(uVar6,uVar7,0xe,0,2);
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) {
      return;
    }
  } while( true );
}


