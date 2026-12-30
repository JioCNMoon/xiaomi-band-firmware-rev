// FUN_0c0cabc8 @ 0xc0cabc8  (thumb)

undefined4 FUN_0c0cabc8(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(ushort *)(param_1 + 0x108) <= param_2) {
    return 0x10;
  }
  iVar4 = *(int *)(param_1 + 0x220);
  if (iVar4 == 0) {
    return 7;
  }
  uVar1 = (**(code **)(iVar4 + 0x10))(0);
  *param_3 = uVar1;
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (iVar2 == 0x10000) {
    if (0x101 < param_2) {
      return 0;
    }
    pcVar3 = *(code **)(iVar4 + 0x10);
  }
  else if (iVar2 == 0x20000) {
    if ((*(char *)(param_1 + 0x278) == '\0') && (iVar2 = FUN_0c0ca92c(param_1), iVar2 != 0)) {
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
    pcVar3 = *(code **)(iVar4 + 0x10);
  }
  else {
    if (iVar2 != 0x25000) {
      return 0;
    }
    if ((*(char *)(param_1 + 0x278) == '\0') && (iVar2 = FUN_0c0ca92c(param_1), iVar2 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x27c) <= param_2) {
      return 0;
    }
    pcVar3 = *(code **)(iVar4 + 0x10);
    param_2 = (int)*(char *)(*(int *)(param_1 + 0x280) + param_2) + param_2;
  }
  uVar1 = (*pcVar3)(param_2);
  *param_3 = uVar1;
  return 0;
}


