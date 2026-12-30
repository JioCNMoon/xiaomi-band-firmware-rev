// dynamic_cast @ 0xc37cac8  (thumb)

void dynamic_cast(int param_1)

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
    FUN_0c130d20(3,0x2cb73d80,0x2cb73c60);
    return;
  }
  uVar1 = FUN_0c31afe0(0x2cb73cfc,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_34 = 0x16;
  uStack_28 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar3 = (uint)uRam2cd46468;
  uStack_30 = uStack_28;
  uStack_2c = uVar1;
  uVar2 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x10),&uStack_34,uVar3);
  uVar4 = uStack_2c;
  FUN_0c130d20(6,0x2cb73d90,0x2cb73c60,uStack_30,uStack_2c,uVar1);
  if (uVar2 == uVar3) {
    return;
  }
  FUN_0c130d20(3,0x2cb73da8,0x2cb73c60,0xffffffff,uVar4,uVar1);
  return;
}


