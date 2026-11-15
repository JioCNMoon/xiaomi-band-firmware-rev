// FUN_0c37c940 @ 0xc37c940  (FUN_0c3a2658)

void FUN_0c37c940(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x10) < 0) {
    func_0x0c130d20(3,0x2cb73d80,0x2cb73c60);
    return;
  }
  uVar1 = func_0x0c31afe0(0x2cb73cfc,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_34 = 0x15;
  uStack_28 = 0;
  uStack_1c = 0;
  func_0x0c141fe0(0,&uStack_28);
  uVar3 = (uint)uRam2cd46468;
  uStack_30 = uStack_28;
  uStack_2c = uVar1;
  uVar2 = func_0x0c2297a0(*(undefined4 *)(param_1 + 0x10),&uStack_34,uVar3);
  uVar4 = uStack_2c;
  func_0x0c130d20(6,0x2cb73d90,0x2cb73c60,uStack_30,uStack_2c,uVar1);
  if (uVar2 == uVar3) {
    return;
  }
  func_0x0c130d20(3,0x2cb73da8,0x2cb73c60,0xffffffff,uVar4,uVar1);
  return;
}


