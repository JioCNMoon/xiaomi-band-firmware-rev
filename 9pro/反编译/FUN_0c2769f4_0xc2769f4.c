// FUN_0c2769f4 @ 0xc2769f4  (thumb)

/* WARNING: Instruction at (ram,0x0c276a4c) overlaps instruction at (ram,0x0c276a4a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2769f4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar4 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_4 + 4);
  if (*(int *)(param_2 + 4) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = *(undefined4 *)(iVar4 + 4);
  iVar8 = *(int *)(iVar4 + 0xc);
  uVar1 = FUN_0c260900(0,uVar6,0xc,param_4 + 8,param_4,iVar4,*(undefined4 *)(param_2 + 0x10));
  uVar2 = _FUN_0c276d44;
  *(undefined4 *)(iVar7 + 0x28) = uVar1;
  FUN_0c06b0e8(6,uVar2,0x2c6bf31a,0x2c6bc982,uVar6,uVar1);
  uVar2 = FUN_0c42ad58(uVar5,0,iVar4);
  uVar6 = FUN_0c273378(uVar2,iVar4);
  FUN_0c1bafe2(uVar6,2,0,0x2a);
  FUN_0c1c303a(uVar6,0xff11e645,0);
  uVar6 = FUN_0c1debbc(uVar2);
  FUN_0c1bafe2(uVar6,2,0,0xbf);
  vibrate_custom_timer_cb(uVar6,uVar1);
  FUN_0c2eee14(uVar6,0x200cdb28,0xff,0);
  FUN_0c1c303a(uVar6,0xff11e645,0);
  uVar1 = FUN_0c1debbc(uVar2);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  *(undefined4 *)(iVar7 + 0x58) = 0;
  func_0x0c4349c0(iVar7 + 0x5c,0,0x1c);
  uVar3 = *(uint *)(iVar8 + 8);
  if (uVar3 < 7) {
    if (uVar3 < 4) {
LAB_0c276b48:
      *(undefined4 *)(iVar4 + 4) = 0x15;
      uVar5 = FUN_0c273378(uVar2,iVar4);
      uVar2 = FUN_0c0645e0(0x2c6bb60c);
      vibrate_custom_timer_cb(uVar1,uVar2);
      goto LAB_0c27698a;
    }
  }
  else if (uVar3 != 0xf) goto LAB_0c276b48;
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  uVar5 = FUN_0c3beedc(uVar5);
  uVar9 = FUN_0c486028(uVar2);
  uVar10 = uVar9;
  FUN_0c068350(iVar7 + 0x58,0x1f,0x2c769fad);
  uVar2 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c3c8384(uVar5,uVar2,0x2c64bb12,iVar7 + 0x58,uVar10);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  uVar2 = FUN_0c0645e0(_FUN_0c276d64);
  FUN_0c3c8384(uVar5,*(undefined4 *)(iVar7 + 0xc),0x2c64bb12,uVar2);
  uVar2 = FUN_0c0645e0(_FUN_0c276d68);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c06b0e8(6,_FUN_0c276d6c,0x2c6bf31a,0x2c6bc982,uVar9);
LAB_0c27698a:
  FUN_0c1bafe2(uVar5,2,0,0x131);
  FUN_0c1bafe2(uVar1,2,0,0x188);
  return;
}


