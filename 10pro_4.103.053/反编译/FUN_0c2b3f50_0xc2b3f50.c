// FUN_0c2b3f50 @ 0xc2b3f50  (thumb)

undefined4 FUN_0c2b3f50(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10d) << 0x1c) < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    aiStack_1c[0] = -1;
  }
  else {
    FUN_0c2b3410(param_1,aiStack_1c);
    if (-1 < aiStack_1c[0]) {
      iVar3 = *(int *)(param_1 + 0x6c);
      if ((*(int *)(iVar3 + 0x14) == *(int *)(param_1 + 0xf4) &&
           *(int *)(iVar3 + 0x10) == *(int *)(param_1 + 0xf0)) &&
         (*(int *)(iVar3 + 0x18) == *(int *)(param_1 + 0xf8))) {
        return 0;
      }
      uVar1 = *(undefined4 *)(iVar3 + 0x14);
      uVar2 = *(undefined4 *)(iVar3 + 0x18);
      uVar4 = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(param_1 + 0xf4) = uVar1;
      *(undefined4 *)(param_1 + 0xf8) = uVar2;
      *(undefined4 *)(param_1 + 0xfc) = uVar4;
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 4;
      iVar3 = (**(code **)(param_1 + 0xe4))(param_1,aiStack_1c[0],*(undefined4 *)(param_1 + 0xe8));
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
      if (iVar3 != -1) {
        return 0;
      }
      goto LAB_0c2b4014;
    }
  }
  if ((*(int *)(param_1 + 0xf0) != 0 || *(int *)(param_1 + 0xf4) != 0) ||
     (*(int *)(param_1 + 0xf8) != 0)) {
    *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 4;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    iVar3 = (**(code **)(param_1 + 0xe4))(param_1,0xffffffff,*(undefined4 *)(param_1 + 0xe8));
    *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
    if (iVar3 == -1) {
LAB_0c2b4014:
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 8;
      return 0xb;
    }
  }
  return 0;
}


