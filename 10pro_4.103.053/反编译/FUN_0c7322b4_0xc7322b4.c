// FUN_0c7322b4 @ 0xc7322b4  (thumb)

uint * FUN_0c7322b4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_0c7304e0();
  puVar2 = (undefined4 *)FUN_0c72f764();
  uVar4 = 0;
  iVar3 = FUN_0c72ea80();
  switch(param_3) {
  case 0:
    uVar4 = (*(code *)*puVar2)();
    uVar4 = uVar4 & 0xff;
    break;
  case 1:
    uVar4 = (*(code *)puVar2[1])();
    uVar4 = uVar4 & 0xff;
    break;
  case 2:
    uVar4 = (**(code **)(iVar1 + 8))();
    uVar4 = uVar4 & 0xff;
    break;
  case 3:
    uVar4 = (**(code **)(iVar1 + 0xc))();
    uVar4 = uVar4 & 0xff;
    break;
  case 4:
    uVar4 = (**(code **)(iVar1 + 0x10))();
    uVar4 = uVar4 & 0xff;
    break;
  case 5:
    uVar4 = (**(code **)(iVar1 + 0x14))();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x14:
    uVar4 = (**(code **)(iVar3 + 8))();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x16:
    uVar4 = (**(code **)(iVar3 + 0x20))();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x17:
    uVar4 = (**(code **)(iVar3 + 0x28))();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x18:
    uVar4 = (**(code **)(iVar3 + 0x44))(param_4);
    break;
  case 0x19:
    uVar4 = (**(code **)(iVar3 + 0x40))(param_4);
    break;
  case 0x1a:
    uVar4 = (**(code **)(iVar3 + 0x4c))(param_4);
    break;
  case 0x1b:
    uVar4 = (**(code **)(iVar3 + 0x50))(param_4);
    break;
  case 0x1c:
    uVar4 = (**(code **)(iVar3 + 0x54))(param_4);
    uVar4 = uVar4 & 0xff;
    break;
  case 0x1d:
    uVar4 = (**(code **)(iVar3 + 0x34))(param_4);
    uVar4 = uVar4 & 0xff;
    break;
  case 0x22:
    iVar1 = FUN_0c72fd78();
    uVar4 = (**(code **)(iVar1 + 0x18))();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x25:
    puVar2 = (undefined4 *)FUN_0c730f98();
    uVar4 = (*(code *)*puVar2)();
    uVar4 = uVar4 & 0xff;
    break;
  case 0x26:
    iVar1 = FUN_0c730f98();
    uVar4 = (**(code **)(iVar1 + 8))();
    uVar4 = uVar4 & 0xff;
  }
  *param_1 = uVar4;
  param_1[1] = 0;
  return param_1;
}


