// FUN_0c2d102c @ 0xc2d102c  (thumb)

int FUN_0c2d102c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (iRam20103ab0 == -0x15eb6a46) {
    return -4;
  }
  switch(param_1) {
  case 2:
    puRam20103a64 = param_2;
    uRam20103a68 = param_3;
    break;
  case 3:
    if (((param_2[4] == 0) || (param_2[6] == 0)) || (param_2[2] == 0)) {
      return -0x18;
    }
    if (puRam20103a98 != (undefined4 *)0x0) {
      if ((iRam20103a9c != 0) && ((code *)puRam20103a98[3] != (code *)0x0)) {
        (*(code *)puRam20103a98[3])();
      }
      if ((code *)puRam20103a98[1] != (code *)0x0) {
        (*(code *)puRam20103a98[1])();
      }
      iRam20103a9c = 0;
    }
    if (((code *)*param_2 != (code *)0x0) && (iVar1 = (*(code *)*param_2)(), iVar1 != 0)) {
      return iVar1;
    }
    iRam20103a9c = (*(code *)param_2[2])(1);
    if (iRam20103a9c == 0) {
      if ((code *)param_2[1] == (code *)0x0) {
        return -0x18;
      }
      (*(code *)param_2[1])();
      return -0x18;
    }
    puRam20103a98 = param_2;
    if (iRam20103aa0 != 0) {
      return 0;
    }
  case 5:
    iRam20103aa0 = 2;
    break;
  case 4:
    iRam20103aa0 = 1;
    break;
  case 6:
    puRam20103aa4 = param_2;
    break;
  default:
    iVar1 = 0x20103a54;
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = FUN_0c2d0b10();
      return iVar1;
    }
    uRam20103a54 = 0;
    uRam20103a56 = 0;
    do {
      *(undefined1 *)(iVar1 + 3) = 0;
      if (iVar1 == 0x20103a94) break;
      *(undefined1 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 5) = 0;
      *(undefined1 *)(iVar1 + 6) = 0;
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x20103a98);
    uRam20103a58 = 0x2ccfe438;
  }
  return 0;
}


