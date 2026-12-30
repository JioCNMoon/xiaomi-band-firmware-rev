// FUN_0c2a77f4 @ 0xc2a77f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a77f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bStack_31;
  undefined4 auStack_30 [3];
  
  uVar1 = FUN_0c1f08c0(param_2);
  uRam200cf108 = FUN_0c0645e0(0x2c6cfd48);
  uRam200cf10c = FUN_0c0645e0(0x2c6cfd55);
  uRam200cf110 = FUN_0c0645e0(0x2c6cfd68);
  uRam200cf114 = FUN_0c0645e0(0x2c6cfd79);
  uRam200cf0e8 = FUN_0c0645fa(0x2c6cfd9c,0x2c6cfd8e,uRam200c8d04);
  uRam200cf0ec = FUN_0c0645fa(0x2c6cfdb8,_FUN_0c2a7a0c,uRam200c8d0c);
  uRam200cf0f0 = FUN_0c0645fa(0x2c6cfdd6,0x2c6cfdc6,uRam200c8d14);
  uRam200cf0f4 = FUN_0c0645fa(0x2c6cfdf9,0x2c6cfde5,uRam200c8d1c);
  bStack_31 = 0;
  FUN_0c2a76fc(&bStack_31,1,0x2c68b14e);
  iVar2 = interconnect_state_clear(uVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    FUN_0c1efff6();
    uVar4 = FUN_0c1debbc(uVar1);
    uVar5 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar4,uVar5,0);
    FUN_0c1b913a(uVar4,0xe2);
    FUN_0c1bafe2(uVar4,0,0x14);
    get_connect_state(uVar4,3);
    uVar5 = FUN_0c1debbc(uVar1);
    uVar6 = FUN_0c2f3b20(_FUN_0c2a7a2c);
    FUN_0c1c305a(uVar5,uVar6,0);
    FUN_0c1b913a(uVar5,0xe2);
    FUN_0c1bafe2(uVar5,0,0x14,0x3f);
    get_connect_state(uVar5,3);
    uVar6 = FUN_0c1debbc(uVar1);
    uVar7 = FUN_0c2f3b20(0x200cba9c);
    FUN_0c1c305a(uVar6,uVar7,0);
    FUN_0c1c308a(uVar6,2,0);
    FUN_0c1b913a(uVar6,0xb0);
    FUN_0c1bafe2(uVar6,1,0x24,0x95);
    get_connect_state(uVar6,3);
  }
  else {
    uVar3 = FUN_0c1c073c(uVar1,0);
    uVar4 = FUN_0c1c073c(uVar1,1);
    uVar5 = FUN_0c1c073c(uVar1,2);
    uVar6 = FUN_0c1c073c(uVar1,3);
  }
  if (bStack_31 == 0) {
    uVar7 = 0x2c6d0986;
  }
  else if (bStack_31 == 1) {
    uVar7 = 0x2c6d09ae;
  }
  else if (bStack_31 == 2) {
    uVar7 = 0x2c6d09d7;
  }
  else {
    uVar7 = 0x2c6d0a00;
  }
  ingore_call_or_msg(uVar3,uVar7);
  FUN_0c1efff6(uVar3);
  uVar8 = (uint)bStack_31;
  FUN_0c2a30ec(auStack_30,uVar8);
  if (*(int *)(param_1 + 4) == 0x1521) {
    vibrate_custom_timer_cb(uVar4,*(undefined4 *)(uVar8 * 4 + 0x200cf108));
    check_support_language(uVar5,*(undefined4 *)((uint)bStack_31 * 4 + 0x200cf0e8),auStack_30[0]);
    FUN_0c1c303a(uVar6,*(uint *)((uint)bStack_31 * 4 + 0x2c6d23f8) | 0xff000000,0);
    uVar3 = FUN_0c0645e0(0x2c6d0a2e);
    vibrate_custom_timer_cb(uVar6,uVar3);
  }
  FUN_0c1f0008(uVar1);
  return;
}


