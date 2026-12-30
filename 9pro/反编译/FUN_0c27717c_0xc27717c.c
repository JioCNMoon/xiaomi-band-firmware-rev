// FUN_0c27717c @ 0xc27717c  (thumb)

void FUN_0c27717c(void)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *unaff_r4;
  int iVar6;
  int unaff_r7;
  int unaff_r9;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = num_connects();
  *(undefined8 *)(unaff_r7 + 0x28) = uVar8;
  func_0x0c4349c0(unaff_r7 + 0x58,0,0x2c);
  (*pcRam200a0914)(unaff_r7 + 0x28,unaff_r7 + 0x58);
  uVar2 = FUN_0c42ad58();
  uVar3 = FUN_0c1deba0();
  if (unaff_r9 == 0) {
    uVar5 = 0x2c6bb87e;
  }
  else {
    uVar5 = 0x2c6bb8b1;
  }
  ingore_call_or_msg(uVar3,uVar5);
  FUN_0c1bafe2(uVar3,2,0,0x2a);
  uVar3 = FUN_0c1debbc(uVar2);
  uVar5 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1c305a(uVar3,uVar5,0);
  FUN_0c1c303a(uVar3,0xffffe61b,0);
  uVar5 = FUN_0c0645e0(0x2c6bb8e4);
  vibrate_custom_timer_cb(uVar3,uVar5);
  FUN_0c1bafe2(uVar3,2,0,0xd2);
  FUN_0c271064(uVar3);
  iVar6 = *(int *)(unaff_r4 + 2);
  iVar7 = unaff_r7 + 0x38;
  psVar1 = unaff_r4 + 10;
  if (iVar6 == 0) {
    psVar1 = unaff_r4 + 0xc;
  }
  uVar3 = *(undefined4 *)psVar1;
  func_0x0c4349c0(iVar7,0,0x20);
  if (*unaff_r4 == 1) {
    uVar5 = 4;
  }
  else {
    uVar5 = 5;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  FUN_0c258844(uVar5,uVar3,iVar7);
  FUN_0c06b0e8(6,0x2c6bb8f5,0x2c6bf31a,0x2c6bc906);
  if (iVar6 == 0) {
    uVar3 = FUN_0c1bef90(0x2c6b9674);
    pag_main_anim_state_changed_cb();
    FUN_0c1c308a(uVar3,2,0);
    uVar5 = FUN_0c268f10(uVar3);
    FUN_0c2eee14(uVar5,0x200cb7ac,0xff,0);
    uVar5 = FUN_0c268f30(uVar3);
    iVar6 = FUN_0c2709d4();
    if (iVar6 == 0) {
      FUN_0c2eee14(uVar5,0x200cd974,0xff,0);
      uVar4 = 0x200cd974;
    }
    else {
      FUN_0c2eee14(uVar5,0x200c9088,0xff,0);
      uVar4 = 0x200c9088;
    }
    iVar6 = FUN_0c2f3b20(uVar4);
    FUN_0c1b916c(uVar5,(int)*(short *)(iVar6 + 8));
    iVar6 = *(int *)(unaff_r7 + 0x50);
    to_attr_key(uVar3,iVar7);
    if (iVar6 != 0) {
      FUN_0c269252(uVar3,iVar6);
    }
  }
  else {
    uVar3 = FUN_0c1debbc();
    FUN_0c2eee14(uVar3,0x200cb7ac,0xff,0);
    FUN_0c1c308a(uVar3,2,0);
    vibrate_custom_timer_cb(uVar3,iVar7);
    FUN_0c1b913a(uVar3,0x136);
    FUN_0c1c30aa(uVar3,0);
  }
  FUN_0c1bafe2(uVar3,2,0,0x12e);
  uVar2 = FUN_0c1debbc(uVar2);
  FUN_0c2eebd0();
  FUN_0c1c0d2c(uVar2,0x200cafa0,0);
  FUN_0c1c2d28(uVar2,0x200cafa0,0);
  FUN_0c1c0d2c(uVar2,0x200c90a8,0);
  FUN_0c1c2d28(uVar2,0x200c90a8,0);
  FUN_0c1c0d2c(uVar2,0x200cdb38,0);
  FUN_0c1c2d28(uVar2,0x200cdb38,0);
  check_support_language
            (uVar2,0x2c6bb93c,*(int *)(unaff_r7 + 0x6c) + 0x76c,*(int *)(unaff_r7 + 0x68) + 1);
  FUN_0c1bafe2(uVar2,2,0,0x185);
  return;
}


