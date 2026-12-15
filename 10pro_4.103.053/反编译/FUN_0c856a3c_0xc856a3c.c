// FUN_0c856a3c @ 0xc856a3c  (thumb)

undefined8 * FUN_0c856a3c(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 in_d7;
  
  *param_1 = in_d7;
  switch(param_3) {
  case 5:
    FUN_0cb39aa0();
    FUN_0c8f7474(0x250000,0);
    break;
  case 6:
    uVar2 = FUN_0cb39a20();
    *(undefined4 *)param_1 = uVar2;
    return param_1;
  case 8:
    uVar2 = FUN_0cb39ae4();
    *(undefined4 *)param_1 = uVar2;
    return param_1;
  case 9:
    iVar1 = FUN_0c856a08();
    (**(code **)(iVar1 + 8))();
    break;
  case 10:
    iVar1 = FUN_0c856a08();
    (**(code **)(iVar1 + 0xc))();
    iVar1 = FUN_0c856a08();
    (**(code **)(iVar1 + 0x14))();
    break;
  case 0xb:
    iVar1 = FUN_0c856a08();
    (**(code **)(iVar1 + 0x14))();
  }
  *(undefined4 *)param_1 = 0;
  return param_1;
}


