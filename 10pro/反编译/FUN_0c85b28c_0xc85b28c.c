// FUN_0c85b28c @ 0xc85b28c  (thumb)

void FUN_0c85b28c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 8);
  iVar1 = get_supply_voltage(*puVar5,puVar5[1],param_3,param_4,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c6896a0(0xc,0x2cd53798);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c9089b4(2,0x2cb81714,0x2cca56e8);
      return;
    }
    uVar3 = *puVar5;
    uVar6 = puVar5[1];
    uVar4 = puVar5[2];
    *puVar2 = uVar3;
    puVar2[1] = uVar6;
    puVar2[2] = uVar4;
    iVar1 = charger_wakup(uVar3,&UNK_0c91b035,puVar2);
    if (iVar1 == 0) {
      FUN_0c688864(puVar2,0xc);
      FUN_0c9089b4(2,0x2cb81714,0x2cca56d4);
      return;
    }
  }
  return;
}


