// FUN_0c732124 @ 0xc732124  (thumb)

uint * FUN_0c732124(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c7304e0();
  iVar2 = FUN_0c72f764();
  iVar3 = FUN_0c730ec4();
  uVar5 = 0;
  iVar4 = FUN_0c72ea80();
  switch(param_3) {
  case 0:
    if (param_4 != 0) {
      param_4 = 1;
    }
    (**(code **)(iVar2 + 8))(param_4);
    break;
  case 1:
    if (param_4 != 0) {
      param_4 = 1;
    }
    (**(code **)(iVar2 + 0xc))(param_4);
    break;
  case 2:
    (**(code **)(iVar1 + 0x18))();
    break;
  case 3:
    (**(code **)(iVar1 + 0x1c))();
    break;
  case 4:
    (**(code **)(iVar1 + 0x20))();
    break;
  case 5:
    (**(code **)(iVar1 + 0x24))();
    break;
  case 7:
    if (param_4 != 0) {
      (**(code **)(iVar3 + 0x18))();
    }
    break;
  case 8:
    (**(code **)(iVar3 + 8))(param_4);
    break;
  case 9:
    (**(code **)(iVar3 + 0xc))(param_4);
    break;
  case 10:
    (**(code **)(iVar3 + 0x1c))();
    break;
  case 0x13:
    uVar5 = (**(code **)(iVar4 + 4))();
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    uVar5 = uVar5 & 0xff;
    break;
  case 0x15:
    if (param_4 != 0) {
      param_4 = 1;
    }
    uVar5 = (**(code **)(iVar4 + 0x14))(param_4);
    break;
  case 0x16:
    if (param_4 == 0) {
      (**(code **)(iVar4 + 0x1c))();
    }
    else {
      (**(code **)(iVar4 + 0x18))();
    }
    break;
  case 0x1d:
    (**(code **)(iVar4 + 0x2c))(param_4);
    break;
  case 0x1e:
    (**(code **)(iVar4 + 0x30))(param_4);
    break;
  case 0x1f:
    (**(code **)(iVar4 + 0x38))(param_4);
    break;
  case 0x20:
    (**(code **)(iVar4 + 0x3c))(param_4);
    break;
  case 0x21:
    (**(code **)(iVar4 + 0x48))(param_4);
    break;
  case 0x22:
    iVar1 = FUN_0c72fd78();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x14))();
      break;
    }
    goto LAB_0c732294;
  case 0x23:
    iVar1 = FUN_0c72fd78();
    if (iVar1 != 0) {
      if (param_4 != 0) {
        param_4 = 1;
      }
      (**(code **)(iVar1 + 0x1c))(param_4);
      break;
    }
LAB_0c732294:
    FUN_0ca4ef40(3,0,0x2cc8486c,0x2cc87ddc,0x2cdd8a30);
    break;
  case 0x24:
    FUN_0c72fd8c();
    break;
  case 0x25:
    iVar1 = FUN_0c730f98();
    if (param_4 != 0) {
      param_4 = 1;
    }
    (**(code **)(iVar1 + 4))(param_4);
    break;
  case 0x26:
    iVar1 = FUN_0c730f98();
    if (param_4 != 0) {
      param_4 = 1;
    }
    (**(code **)(iVar1 + 0xc))(param_4);
  }
  *param_1 = uVar5;
  param_1[1] = 0;
  return param_1;
}


