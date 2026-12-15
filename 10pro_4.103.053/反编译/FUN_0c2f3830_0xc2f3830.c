// FUN_0c2f3830 @ 0xc2f3830  (thumb)

undefined4 FUN_0c2f3830(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(ushort *)(param_1 + 0x108) <= param_2) {
    return 0x10;
  }
  iVar3 = *(int *)(param_1 + 0x220);
  if (iVar3 == 0) {
    return 7;
  }
  uVar1 = (**(code **)(iVar3 + 0x10))(0);
  *param_3 = uVar1;
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (iVar2 == 0x10000) {
    if (0x101 < param_2) {
      return 0;
    }
  }
  else {
    if (iVar2 != 0x20000) {
      if (iVar2 != 0x25000) {
        return 0;
      }
      if ((*(char *)(param_1 + 0x278) == '\0') && (iVar2 = FUN_0c2f0f54(param_1), iVar2 != 0)) {
        return 0;
      }
      if (*(ushort *)(param_1 + 0x27c) <= param_2) {
        return 0;
      }
      uVar1 = (**(code **)(iVar3 + 0x10))
                        ((int)*(char *)(*(int *)(param_1 + 0x280) + param_2) + param_2);
      *param_3 = uVar1;
      return 0;
    }
    if ((*(char *)(param_1 + 0x278) == '\0') && (iVar2 = FUN_0c2f0f54(param_1), iVar2 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x27c) <= param_2) {
      return 0;
    }
    param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0x280) + param_2 * 2);
    if (0x101 < param_2) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x284) + (param_2 + 0x3ffffefe) * 4);
      return 0;
    }
  }
  uVar1 = (**(code **)(iVar3 + 0x10))(param_2);
  *param_3 = uVar1;
  return 0;
}


