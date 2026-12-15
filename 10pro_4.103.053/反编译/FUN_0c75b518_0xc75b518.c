// FUN_0c75b518 @ 0xc75b518  (thumb)

void FUN_0c75b518(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0ca4ef40(6,0,0x2cc89d34,0x2cc87ddc,0x2cddafc0);
  if (puRam2010d738 == (undefined4 *)0x0) {
    puRam2010d738 = (undefined4 *)func_0x0c596910(0x28);
    if (puRam2010d738 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddafc0,0x2cc89d10,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010d738;
  uVar2 = FUN_0c738b30(0);
  puVar4 = puRam2010d738;
  puVar1[5] = uVar2;
  iVar3 = puVar4[5];
  if (iVar3 != 0) {
    uVar2 = (**(code **)(iVar3 + 0x10))(iVar3,0,param_2);
    puVar1 = puRam2010d738;
    puVar4[6] = uVar2;
    iVar3 = puVar1[5];
    uVar2 = (**(code **)(iVar3 + 0x14))(iVar3,0,param_2);
    puVar4 = puRam2010d738;
    puVar1[7] = uVar2;
    iVar3 = puVar4[5];
    uVar2 = (**(code **)(iVar3 + 0x18))(iVar3,0,param_2);
    puVar1 = puRam2010d738;
    puVar4[8] = uVar2;
    iVar3 = puVar1[5];
    uVar2 = (**(code **)(iVar3 + 0x1c))(iVar3,0,param_2);
    puVar4 = puRam2010d738;
    puVar1[9] = uVar2;
  }
  *puVar4 = param_2;
  uVar2 = FUN_0c89e6c8(param_2);
  puVar4[1] = uVar2;
  puVar1 = puRam2010d738;
  uVar2 = FUN_0c89e6c8(param_2);
  puVar1[4] = uVar2;
  return;
}


