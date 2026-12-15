// FUN_0c6adccc @ 0xc6adccc  (thumb)

void FUN_0c6adccc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0x2cbe26fc;
  }
  else {
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      iVar1 = iVar2 + 0x98;
      switch(*param_1) {
      case 0x100006:
        FUN_0c6ada34(iVar1);
        iVar1 = iVar2 + 0xac;
        iVar2 = iVar2 + 500;
        break;
      case 0x100007:
        FUN_0c6ada34(iVar1);
        iVar3 = *(int *)(iVar2 + 0x98);
        iVar1 = iVar2 + 0x158;
        if (iVar3 != 0) {
          (**(code **)(iVar3 + 0x2c))(iVar1);
          (**(code **)(iVar3 + 0x40))(iVar2 + 0x159);
        }
        iVar2 = iVar2 + 0x214;
        break;
      case 0x100008:
        FUN_0c6ada34(iVar1);
        iVar1 = iVar2 + 0xac;
        iVar2 = iVar2 + 0x254;
        break;
      default:
        goto LAB_0c6add08;
      case 0x10000b:
        iVar1 = func_0x0c596428(iVar2 + 0x294);
        (*(code *)0x1c065829)(iVar2 + 0x294,iVar1 + 1);
        return;
      }
      (*(code *)0x1c0658c5)(iVar2,iVar1);
      return;
    }
    uVar4 = 0x2cc685e0;
  }
  FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd03d8,uVar4);
LAB_0c6add08:
  return;
}


