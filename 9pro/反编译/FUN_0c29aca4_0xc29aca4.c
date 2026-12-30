// FUN_0c29aca4 @ 0xc29aca4  (thumb)

/* WARNING: Instruction at (ram,0x0c29acfe) overlaps instruction at (ram,0x0c29acfc)
    */

uint FUN_0c29aca4(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined8 in_d28;
  
  uVar1 = unaff_r8 & 0xc000c00;
  if (unaff_r7 == 0) {
    if (param_3 == 0) {
      uVar6 = param_2;
      if ((unaff_r4 == (uint *)0x0) && (uVar6 = uVar1, unaff_r6 == 0)) goto LAB_0c29acb8;
    }
    else {
LAB_0c29acc2:
      if (unaff_r5 != 0) goto LAB_0c29acf0;
      *(uint *)(uVar1 + unaff_r6) = uVar1;
      uVar6 = uVar1;
    }
    if (param_4 == 0) {
      if (unaff_r6 == 0) {
        if (uVar1 != 0) goto LAB_0c29ad14;
        goto LAB_0c29acd6;
      }
    }
    else {
      VectorUnsignedDotProduct(in_d28,unaff_d8);
      coprocessor_function(0,0xf,0,in_cr2,in_cr0,in_cr12);
    }
    VectorHalvingAdd(in_d7,unaff_d12,1,0);
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
LAB_0c29ad14:
    uRam200cf01c = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c31b9b9,0);
    FUN_0c1bbaba(uVar6,0x10);
    uRam200cef28 = uVar6;
    uRam200cef08 = FUN_0c1bf09c(uVar6);
    FUN_0c1bafe2(uRam200cef08,2,0);
    FUN_0c1baf58(uRam200cef08,0x150,0x1e0);
    uVar2 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uRam200cef08,uVar2,0);
    FUN_0c1c2faa(uRam200cef08,0);
    FUN_0c1f0074(uRam200cef08,0);
    FUN_0c1bbaba(uRam200cef08,0x10);
    uVar2 = FUN_0c1deba0(uRam200cef08);
    ingore_call_or_msg(uVar2,0x2c6cba30);
    FUN_0c1bafe2(uVar2,2,0,0x5e);
    FUN_0c1bba44(uVar2,2);
    uVar3 = FUN_0c1debbc(uRam200cef08);
    FUN_0c2eebd0();
    FUN_0c1c0d2c(uVar3,0x200cafa0,0);
    FUN_0c1c2d28(uVar3,0x200cafa0,0);
    FUN_0c1c0d2c(uVar3,0x200c90b0,0);
    FUN_0c1c2d28(uVar3,0x200c90b0,0);
    uVar4 = FUN_0c0645e0(0x2c6cb8d2);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1b913a(uVar3,0x138);
    FUN_0c1c308a(uVar3,2,0);
    get_connect_state(uVar3,3);
    *(undefined4 *)((int)register0x00000054 + -8) = 0x20;
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
    uVar4 = FUN_0c1debbc(uRam200cef08);
    FUN_0c1b913a(uVar4,0x138);
    FUN_0c2eee14(uVar4,0x200c90c0,0xff,0);
    uVar5 = FUN_0c0645e0(0x2c6c7156);
    vibrate_custom_timer_cb(uVar4,uVar5);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c1c303a(uVar4,0xff0d84ff,0);
    get_connect_state(uVar4,3);
    *(undefined4 *)((int)register0x00000054 + -8) = 8;
    watch_sport_swim_outdoor(uVar4,uVar3,0xe,0);
    uRam200cef04 = 1;
    uRam200ceee0 = FUN_0c1bf09c(uVar6);
    FUN_0c1baf58(uRam200ceee0,0x150,0x1e0);
    FUN_0c1c2f3a(uRam200ceee0,0xff000000,0);
    FUN_0c1c2faa(uRam200ceee0,0);
    FUN_0c1f0074(uRam200ceee0,0);
    nuttx_audio_decode_open(uRam200ceee0,0);
    FUN_0c1bafe2(uRam200ceee0,2,0,0x1e0);
    FUN_0c43240c(uRam200ceee0);
    uRam200ceedc = FUN_0c1deba0(uVar6);
    ingore_call_or_msg(uRam200ceedc,0x2c6cba55);
    FUN_0c1bba44(uRam200ceedc,1);
    FUN_0c1bafe2(uRam200ceedc,2,0,0x18);
    close_sync_timer(uVar2,&UNK_0c31aa29,7,uVar2);
    if (uRam200cee7c != 0) {
      FUN_0c1d8698();
      uRam200cee7c = 0;
    }
    uRam200cee7c = FUN_0c1da288(&UNK_0c31ba19,0x514,0);
    return uRam200cee7c;
  }
LAB_0c29acb8:
  uVar6 = param_2;
  if (uVar1 == 0) {
    if (unaff_r5 != 0) goto LAB_0c29acde;
    if (unaff_r6 == 0) goto LAB_0c29acc2;
  }
  else {
LAB_0c29acd6:
    uVar1 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
LAB_0c29acde:
    unaff_r4 = (uint *)0x200ceef0;
    if (iRam200ceef0 != 0) goto LAB_0c29acf0;
  }
  uVar1 = FUN_0c1f0028(0x21,0x2c6cba1f);
  *unaff_r4 = uVar1;
LAB_0c29acf0:
  if (cRam200cef07 == '\0') {
    cRam200cef07 = '\x01';
    uVar1 = FUN_0c1f1558(*unaff_r4);
  }
  return uVar1;
}


