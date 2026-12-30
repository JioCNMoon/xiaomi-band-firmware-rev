// lv_touchpad_interface_init @ 0xc4328e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c432972) overlaps instruction at (ram,0x0c432970)
    */
/* WARNING: Removing unreachable block (ram,0x0c4328e6) */
/* WARNING: Removing unreachable block (ram,0x0c4328ea) */
/* WARNING: Removing unreachable block (ram,0x0c4327f0) */
/* WARNING: Removing unreachable block (ram,0x0c4328ee) */
/* WARNING: Removing unreachable block (ram,0x0c4328f2) */
/* WARNING: Removing unreachable block (ram,0x0c4328f6) */
/* WARNING: Removing unreachable block (ram,0x0c43281c) */
/* WARNING: Removing unreachable block (ram,0x0c432820) */
/* WARNING: Removing unreachable block (ram,0x0c4329f2) */
/* WARNING: Removing unreachable block (ram,0x0c43283c) */
/* WARNING: Removing unreachable block (ram,0x0c43284a) */
/* WARNING: Removing unreachable block (ram,0x0c43287a) */
/* WARNING: Removing unreachable block (ram,0x0c432880) */
/* WARNING: Removing unreachable block (ram,0x0c432912) */
/* WARNING: Removing unreachable block (ram,0x0c432922) */
/* WARNING: Removing unreachable block (ram,0x0c432a02) */
/* WARNING: Removing unreachable block (ram,0x0c432a10) */
/* WARNING: Removing unreachable block (ram,0x0c432a1a) */
/* WARNING: Removing unreachable block (ram,0x0c432a26) */
/* WARNING: Removing unreachable block (ram,0x0c432a48) */
/* WARNING: Removing unreachable block (ram,0x0c432a58) */
/* WARNING: Removing unreachable block (ram,0x0c432a6e) */
/* WARNING: Removing unreachable block (ram,0x0c432a60) */
/* WARNING: Removing unreachable block (ram,0x0c432a66) */
/* WARNING: Removing unreachable block (ram,0x0c432938) */
/* WARNING: Removing unreachable block (ram,0x0c432940) */
/* WARNING: Removing unreachable block (ram,0x0c432944) */

void lv_touchpad_interface_init(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r7;
  int *unaff_r8;
  uint in_r12;
  
  if (((int)(param_2 + (uint)(0xfffffff3 < param_4)) < (int)(uint)(param_4 + 0xc < in_r12)) ||
     (-param_2 < (int)(uint)(in_r12 < 0xc))) {
    FUN_0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar2 = FUN_0c1debbc();
    *(int *)(unaff_r4 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    uVar3 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(iVar2,uVar3,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar3 = FUN_0c0645e0(0x2c76d252);
    check_support_language(uVar6,0x2c64bb12,uVar3);
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
    iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
    if (iVar2 < 0xf3) {
      iVar2 = (int)(short)((short)(iVar2 / 2) + -0x8e);
    }
    else {
      get_connect_state(*(undefined4 *)(unaff_r4 + 0x34),3);
      FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
      iVar2 = -0x14;
    }
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar2,0xfffffffc);
    iVar2 = FUN_0c1deba0();
    *(int *)(unaff_r4 + 0x30) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    bVar1 = false;
    ingore_call_or_msg(iVar2,0x2c76d267);
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,0xfffffffc);
  }
  else {
    FUN_0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iVar2 = FUN_0c1d8e0c();
    *(int *)(unaff_r4 + 0x28) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    FUN_0c1ba638();
    uVar3 = async_cb();
    FUN_0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar3,0);
    FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
    FUN_0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
    FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
    iVar2 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    FUN_0c433b20();
    if (cRam200a9fac == '\0') {
      uVar3 = 0x2c7af0ac;
      iVar2 = (int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar2 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      if (iVar2 != 0) {
        func_0x0c4349f0(unaff_r7 + 0x14,iVar2 + 0xda,6);
      }
      uVar3 = 0x2c64bb12;
      iVar2 = unaff_r7 + 0x14;
    }
    check_support_language(*(undefined4 *)(unaff_r4 + 0x2c),uVar3,iVar2);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    bVar1 = true;
  }
  iVar2 = FUN_0c2e6c74();
  if (iVar2 != 0) {
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
    watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
    if (!bVar1) {
      FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      watch_sport_swim_outdoor
                (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar3 = FUN_0c29b720(*unaff_r8);
    check_support_language(uVar6,0x2c6ce08f,uVar3,0x200cec94);
    uVar3 = FUN_0c1debbc();
    FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
    check_support_language(uVar3,0x2c64bb12,0x2c65f041);
    uVar6 = FUN_0c1debbc();
    FUN_0c2eee14(uVar6,0x200c9c9c,0xff,0);
    uVar4 = FUN_0c29b746(*unaff_r8);
    check_support_language(uVar6,0x2c6ce08f,uVar4,0x200cec94);
    iVar2 = FUN_0c1bb09c(uVar3);
    iVar5 = FUN_0c1bb09c(uVar6);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar5) / 2),0x12d)
    ;
    watch_sport_swim_outdoor(uVar3,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    watch_sport_swim_outdoor(uVar6,uVar3,0x14,0);
  }
  else {
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


