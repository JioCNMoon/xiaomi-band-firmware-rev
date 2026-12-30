// FUN_0c85b10e @ 0xc85b10e  (thumb)

void FUN_0c85b10e(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uStack_18;
  
  puVar6 = *(undefined4 **)(param_4 + 8);
  uStack_18 = 0xffffffffffffffff;
  (**(code **)(*param_1 + 0xb0))(param_1,&uStack_18);
  iVar1 = get_supply_voltage(*puVar6,puVar6[2]);
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)FUN_0c6896a0(0xc,0x2cd53798), puVar2 != (undefined4 *)0x0)) {
    uVar3 = *puVar6;
    uVar4 = puVar6[1];
    uVar5 = puVar6[2];
    *puVar2 = uVar3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    iVar1 = charger_wakup(uVar3,&UNK_0c91b06d,puVar2);
    if (iVar1 == 0) {
      FUN_0c688864(puVar2,0xc);
      FUN_0c9089b4(2,0x2cb81714,0x2cca56d4);
    }
  }
  FUN_0c688864(puVar6,0xc);
  return;
}


