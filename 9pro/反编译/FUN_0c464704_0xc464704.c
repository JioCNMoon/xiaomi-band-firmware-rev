// FUN_0c464704 @ 0xc464704  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464704(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  FUN_0c1f048c(param_1,param_3,0);
  if (*(byte *)(param_1 + 0x70) - 0xb < 2) {
    uVar1 = FUN_0c1deba0(param_1);
    uVar2 = _FUN_0c464874;
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    ingore_call_or_msg(uVar1,uVar2);
  }
  uVar2 = FUN_0c1f03c8(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  iVar3 = FUN_0c1ba7f6(param_1,0x90000);
  uVar2 = FUN_0c1ba7e8(param_1,0x90000);
  uVar1 = FUN_0c1ba810(param_1,0x90000);
  if (param_2 != 0) {
    iVar4 = FUN_0c1ba7f6(param_1,0xa0000);
    uVar5 = FUN_0c1ba7e8(param_1,0xa0000);
    uVar6 = FUN_0c1d1dec(param_1,0xa0000);
    uVar7 = FUN_0c1ba810(param_1,0xa0000);
    uVar8 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x50) = uVar8;
    FUN_0c1c305a(uVar8,iVar3,0);
    FUN_0c1c304a(*(undefined4 *)(param_1 + 0x50),uVar2,0);
    click_img(*(undefined4 *)(param_1 + 0x50),uVar1,0);
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x50),param_2);
    get_connect_state(*(undefined4 *)(param_1 + 0x50),1);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x50),(int)*(short *)(param_1 + 0x58),
                 (int)*(short *)(iVar3 + 8));
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x50),0,0);
    uVar2 = FUN_0c44f104(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    FUN_0c3bfb10(uVar2,0x2c6e8ee0);
    FUN_0c3bfa3c(*(undefined4 *)(param_1 + 0x54),0x2c64dd29,0x2c6bf489,0x2c6c85f6);
    get_connect_state(*(undefined4 *)(param_1 + 0x54),1);
    FUN_0c1c305a(*(undefined4 *)(param_1 + 0x54),iVar4,0);
    FUN_0c1c304a(*(undefined4 *)(param_1 + 0x54),uVar5,0);
    FUN_0c1c303a(*(undefined4 *)(param_1 + 0x54),uVar6,0);
    click_img(*(undefined4 *)(param_1 + 0x54),uVar7,0);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x54),(int)*(short *)(param_1 + 0x58),
                 (int)*(short *)(iVar4 + 8));
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x54),0,0,(int)(short)(*(short *)(iVar3 + 8) + 2));
  }
  FUN_0c1f02fe(param_1);
  uVar9 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x38));
  if (1 < uVar9) {
    pop_cqueue(param_1);
  }
  return;
}


