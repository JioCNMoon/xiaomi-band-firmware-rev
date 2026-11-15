// promise_callback_wrap_print @ 0xc3bc7f0  (FUN_0c3a2658)

void promise_callback_wrap_print(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 == 0 && param_2[1] == 0) {
    func_0x0c130d20(7,0x2cb7ab40,0x2cb79628);
    return;
  }
  cVar1 = *(char *)((int)param_2 + 9);
  bVar2 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar2;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 3;
    uStack_2c = func_0x0c67e7f8(*param_2,param_2[1],1000000,0);
    if ((uVar5 != 0) && (cVar1 == '\0')) {
      *(byte *)(param_1 + 300) = bVar2;
      return;
    }
    uStack_24._0_2_ = CONCAT11(cVar1,(undefined1)uStack_24);
    uStack_28 = uVar5;
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0xb0),&uStack_2c,uRam2cd46480);
    return;
  }
  if (cVar1 == '\0') {
    uVar3 = *(int *)(param_1 + 0x98) + uVar5;
    uVar4 = *(int *)(param_1 + 0x9c) + 1;
    uVar6 = uVar3 / uVar4;
    uVar7 = uVar6 & 0xff;
    *(uint *)(param_1 + 0x98) = uVar3;
    *(uint *)(param_1 + 0x9c) = uVar4;
    *(byte *)(param_1 + 0x2a) = bVar2;
    *(char *)(param_1 + 0x4f) = (char)uVar6;
    func_0x0c130d20(7,0x2cb7a8dc,0x2cb79628,uVar5,uVar7);
    if (*(byte *)(param_1 + 0x50) < uVar5) {
      *(byte *)(param_1 + 0x50) = bVar2;
      func_0x0c130d20(6,0x2cb7a900,0x2cb79628,uVar5,uVar7);
    }
    if (uVar5 < *(byte *)(param_1 + 0x51)) {
      *(byte *)(param_1 + 0x51) = bVar2;
      func_0x0c130d20(6,0x2cb7a910,0x2cb79628,uVar5,uVar7);
    }
  }
  return;
}


