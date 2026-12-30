// FUN_0c08af84 @ 0xc08af84  (thumb)

int FUN_0c08af84(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam200b8b4c;
  puVar1 = puRam200b8b48;
  if (iRam200b8b94 == -0x15eb6a46) {
    return -4;
  }
  switch(param_1) {
  case 2:
    puRam200b8b48 = param_2;
    uRam200b8b4c = param_3;
    break;
  case 3:
    if (((param_2[4] != 0) && (param_2[6] != 0)) && (param_2[2] != 0)) {
      if (puRam200b8b7c != (undefined4 *)0x0) {
        if ((iRam200b8b80 != 0) && (*(code **)((int)puRam200b8b7c + 0xc) != (code *)0x0)) {
          (**(code **)((int)puRam200b8b7c + 0xc))();
        }
        if (*(code **)((int)puRam200b8b7c + 4) != (code *)0x0) {
          (**(code **)((int)puRam200b8b7c + 4))();
        }
        iRam200b8b80 = 0;
      }
      if (((code *)*param_2 != (code *)0x0) && (iVar3 = (*(code *)*param_2)(), iVar3 != 0)) {
        return iVar3;
      }
      iRam200b8b80 = (*(code *)param_2[2])(1);
      if (iRam200b8b80 != 0) {
        if (iRam200b8b84 != 0) {
          puRam200b8b7c = param_2;
          return 0;
        }
        puRam200b8b7c = param_2;
        iRam200b8b84 = 2;
        return 0;
      }
      if ((code *)param_2[1] != (code *)0x0) {
        (*(code *)param_2[1])();
      }
    }
    return -0x18;
  case 4:
    iRam200b8b84 = 1;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    break;
  case 5:
    iRam200b8b84 = 2;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    break;
  case 6:
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    puRam200b8b88 = param_2;
    break;
  default:
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = FUN_0c08af3c(0x200b8b38,param_2,puRam200b8b48,uRam200b8b4c);
      return iVar3;
    }
    FUN_0c08a8ca(0x200b8b38,0x44);
    uRam200b8b3c = 0x2c6231ec;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
  }
  return 0;
}


