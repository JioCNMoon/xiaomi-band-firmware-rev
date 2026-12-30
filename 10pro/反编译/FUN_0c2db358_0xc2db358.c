// FUN_0c2db358 @ 0xc2db358  (thumb)

int FUN_0c2db358(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puStack_24;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam200c9e4c == -0x15eb6a46) {
    return -4;
  }
  puVar1 = puRam200c9e3c;
  puStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  switch(param_1) {
  case 1:
    iVar2 = 0x200c9dd0;
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = FUN_0c2d0b10();
      return iVar2;
    }
    uRam200c9dd0 = 0;
    uRam200c9dd2 = 0;
    do {
      *(undefined1 *)(iVar2 + 3) = 0;
      if (iVar2 == 0x200c9e10) break;
      *(undefined1 *)(iVar2 + 4) = 0;
      *(undefined1 *)(iVar2 + 5) = 0;
      *(undefined1 *)(iVar2 + 6) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x200c9e14);
    uRam200c9dd4 = 0x2ccfe438;
    puVar1 = puRam200c9e3c;
    break;
  case 2:
    puRam200c9de0 = param_2;
    uRam200c9de4 = param_3;
    break;
  case 3:
    if (param_2[4] == 0) {
      return -0x18;
    }
    if (param_2[6] == 0) {
      return -0x18;
    }
    if (param_2[2] == 0) {
      return -0x18;
    }
    if (puRam200c9e14 != (undefined4 *)0x0) {
      if ((iRam200c9e18 != 0) && (*(code **)((int)puRam200c9e14 + 0xc) != (code *)0x0)) {
        (**(code **)((int)puRam200c9e14 + 0xc))();
      }
      if (*(code **)((int)puRam200c9e14 + 4) != (code *)0x0) {
        (**(code **)((int)puRam200c9e14 + 4))();
      }
      iRam200c9e18 = 0;
    }
    if (((code *)*param_2 != (code *)0x0) && (iVar2 = (*(code *)*param_2)(), iVar2 != 0)) {
      return iVar2;
    }
    iRam200c9e18 = (*(code *)param_2[2])(1);
    if (iRam200c9e18 != 0) {
      if (iRam200c9e1c != 0) {
        puRam200c9e14 = param_2;
        return 0;
      }
      puRam200c9e14 = param_2;
      iRam200c9e1c = 2;
      return 0;
    }
    if ((code *)param_2[1] == (code *)0x0) {
      return -0x18;
    }
    (*(code *)param_2[1])();
    return -0x18;
  case 4:
    iRam200c9e1c = 1;
    FUN_0c2d102c(4);
    puVar1 = puRam200c9e3c;
    break;
  case 5:
    iRam200c9e1c = 2;
    FUN_0c2d102c(5);
    puVar1 = puRam200c9e3c;
    break;
  case 6:
    if (param_2 != (undefined4 *)0x0) {
      puRam200c9e40 = param_2;
    }
    break;
  case 7:
    if ((((((param_2 != (undefined4 *)0x0) && ((char *)*param_2 != (char *)0x0)) &&
          (*(char *)*param_2 != '\0')) && ((param_2[0xb] != 0 && (param_2[0x15] != 0)))) &&
        ((param_2[0x13] != 0 && ((param_2[0x14] != 0 && (param_2[0x12] != 0)))))) &&
       (3 < (int)param_2[1])) {
      puStack_24 = param_2;
      iVar2 = FUN_0c2d0b78(0x200c9e20,&puStack_24,param_2[0x12],param_2[1],&puStack_c);
      return iVar2;
    }
    return -9;
  case 8:
    if ((undefined4 *)0xfe00 < param_2 + -0x80) {
      return -9;
    }
    puVar1 = param_2;
    if (((int)param_2 - 1U & (uint)param_2) != 0) {
      return -9;
    }
    break;
  default:
    return -0x18;
  }
  puRam200c9e3c = puVar1;
  return 0;
}


