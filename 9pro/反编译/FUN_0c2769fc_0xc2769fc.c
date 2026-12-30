// FUN_0c2769fc @ 0xc2769fc  (thumb)

/* WARNING: Instruction at (ram,0x0c276a4c) overlaps instruction at (ram,0x0c276a4a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2769fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = *(undefined4 *)(param_4 + 4);
  if (param_3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 4);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  uVar1 = FUN_0c260900(0,uVar5,0xc,param_4 + 8,param_4);
  uVar2 = _FUN_0c276d44;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  FUN_0c06b0e8(6,uVar2,0x2c6bf31a,0x2c6bc982,uVar5,uVar1);
  uVar2 = FUN_0c42ad58(uVar4,0);
  uVar5 = FUN_0c273378();
  FUN_0c1bafe2(uVar5,2,0,0x2a);
  FUN_0c1c303a(uVar5,0xff11e645,0);
  uVar5 = FUN_0c1debbc(uVar2);
  FUN_0c1bafe2(uVar5,2,0,0xbf);
  vibrate_custom_timer_cb(uVar5,uVar1);
  FUN_0c2eee14(uVar5,0x200cdb28,0xff,0);
  FUN_0c1c303a(uVar5,0xff11e645,0);
  uVar1 = FUN_0c1debbc(uVar2);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  func_0x0c4349c0(unaff_r7 + 0x5c,0,0x1c);
  uVar3 = *(uint *)(iVar6 + 8);
  if (uVar3 < 7) {
    if (uVar3 < 4) {
LAB_0c276b48:
      *(undefined4 *)(unaff_r4 + 4) = 0x15;
      uVar4 = FUN_0c273378(uVar2);
      uVar2 = FUN_0c0645e0(0x2c6bb60c);
      vibrate_custom_timer_cb(uVar1,uVar2);
      goto LAB_0c27698a;
    }
  }
  else if (uVar3 != 0xf) goto LAB_0c276b48;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar4 = FUN_0c3beedc(uVar4);
  uVar7 = FUN_0c486028(uVar2);
  uVar8 = uVar7;
  FUN_0c068350(unaff_r7 + 0x58,0x1f,0x2c769fad);
  uVar2 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c3c8384(uVar4,uVar2,0x2c64bb12,unaff_r7 + 0x58,uVar8);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  uVar2 = FUN_0c0645e0(_FUN_0c276d64);
  FUN_0c3c8384(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0x2c64bb12,uVar2);
  uVar2 = FUN_0c0645e0(_FUN_0c276d68);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c06b0e8(6,_FUN_0c276d6c,0x2c6bf31a,0x2c6bc982,uVar7);
LAB_0c27698a:
  FUN_0c1bafe2(uVar4,2,0,0x131);
  FUN_0c1bafe2(uVar1,2,0,0x188);
  return;
}


