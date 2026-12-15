// FUN_0c2b6598 @ 0xc2b6598  (thumb)

int FUN_0c2b6598(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_1c;
  undefined4 uStack_18;
  
  if ((*(byte *)(param_1 + 0x10d) & 4) != 0) {
    return 8;
  }
  uStack_18 = param_4;
  iVar1 = FUN_0c2b6378(param_1,*(byte *)(param_1 + 0x10d) & 4,param_2,param_3);
  if (0 < iVar1) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0xe4) == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10d) << 0x1c) < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    iStack_1c = -1;
  }
  else {
    FUN_0c2b3410(param_1,&iStack_1c);
    if (-1 < iStack_1c) {
      iVar1 = *(int *)(param_1 + 0x6c);
      if ((*(int *)(iVar1 + 0x14) == *(int *)(param_1 + 0xf4) &&
           *(int *)(iVar1 + 0x10) == *(int *)(param_1 + 0xf0)) &&
         (*(int *)(iVar1 + 0x18) == *(int *)(param_1 + 0xf8))) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
      uVar3 = *(undefined4 *)(iVar1 + 0x18);
      uVar4 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      *(undefined4 *)(param_1 + 0xf8) = uVar3;
      *(undefined4 *)(param_1 + 0xfc) = uVar4;
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 4;
      iVar1 = (**(code **)(param_1 + 0xe4))(param_1,iStack_1c,*(undefined4 *)(param_1 + 0xe8));
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
      if (iVar1 != -1) {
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
    iVar1 = (**(code **)(param_1 + 0xe4))(param_1,0xffffffff,*(undefined4 *)(param_1 + 0xe8));
    *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
    if (iVar1 == -1) {
LAB_0c2b4014:
      *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 8;
      return 0xb;
    }
  }
  return 0;
}


