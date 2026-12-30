// FUN_0c21f0b8 @ 0xc21f0b8  (thumb)

void FUN_0c21f0b8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 == 0x12) {
    puVar4 = *(undefined4 **)(param_1 + 0x38);
    uVar6 = *puVar4;
    uVar1 = FUN_0c0645e0(puVar4[1]);
    FUN_0c1f01be(uVar6,uVar1);
    uVar1 = puVar4[2];
    iVar2 = interconnect_state_clear(uVar1);
    puVar4 = (undefined4 *)0x2c69e8c4;
    for (iVar5 = 0; iVar5 != iVar2; iVar5 = iVar5 + 1) {
      uVar6 = FUN_0c1c073c(uVar1,iVar5);
      uVar3 = FUN_0c0645e0(*puVar4);
      uVar6 = FUN_0c1c073c(uVar6,1);
      vibrate_custom_timer_cb(uVar6,uVar3);
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


