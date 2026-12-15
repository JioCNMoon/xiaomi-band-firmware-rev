// FUN_0c856abc @ 0xc856abc  (thumb)

undefined8 *
FUN_0c856abc(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 in_d7;
  
  *param_1 = in_d7;
  switch(param_3) {
  case 0:
    uVar1 = FUN_0cb39db4();
    *(undefined4 *)param_1 = uVar1;
    return param_1;
  case 1:
    if (param_4 != (undefined4 *)0x0) {
      uVar1 = FUN_0cb39b30(*param_4,param_4 + 1);
      goto code_r0x0c856aea;
    }
    break;
  case 2:
    if (param_4 != (undefined4 *)0x0) {
      FUN_0cb39dc0(*param_4,param_4 + 1);
    }
    break;
  case 3:
    if (param_4 != (undefined4 *)0x0) {
      FUN_0cb39de4(*param_4,param_4 + 1);
    }
    break;
  case 4:
    if (param_4 != (undefined4 *)0x0) {
      uVar1 = FUN_0cb39d90(*param_4,param_4 + 1,param_4[2],param_4,param_4);
      goto code_r0x0c856aea;
    }
    break;
  case 7:
    uVar1 = FUN_0cb39e28();
    *(undefined4 *)param_1 = uVar1;
    return param_1;
  case 0xc:
    iVar2 = FUN_0c856a08();
    uVar1 = (**(code **)(iVar2 + 0x18))();
    *(undefined4 *)param_1 = uVar1;
    return param_1;
  }
  uVar1 = 0;
code_r0x0c856aea:
  *(undefined4 *)param_1 = uVar1;
  return param_1;
}


