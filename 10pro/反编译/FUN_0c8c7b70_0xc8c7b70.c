// FUN_0c8c7b70 @ 0xc8c7b70  (thumb)

int FUN_0c8c7b70(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 4) {
LAB_0c8c7b96:
      iVar1 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca599c,4);
      if (iVar1 == 0) {
        return 1;
      }
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 4);
        goto LAB_0c8c7b84;
      }
      uVar2 = (uint)(*param_1 >> 1);
      if (uVar2 == 5) goto LAB_0c8c7bba;
      goto LAB_0c8c7c2c;
    }
LAB_0c8c7b84:
    if (iVar1 == 5) goto LAB_0c8c7bba;
    if (iVar1 == 3) goto LAB_0c8c7bdc;
LAB_0c8c7b8c:
    if (iVar1 != 6) {
      return 0;
    }
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    if (uVar2 == 4) goto LAB_0c8c7b96;
    if (uVar2 != 5) goto LAB_0c8c7c2c;
LAB_0c8c7bba:
    iVar1 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca597c,5);
    if (iVar1 == 0) {
      return 2;
    }
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 3) goto LAB_0c8c7b8c;
LAB_0c8c7bdc:
      iVar1 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca5970,3);
      if (iVar1 == 0) {
        return 4;
      }
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 4);
        goto LAB_0c8c7b8c;
      }
      uVar2 = (uint)(*param_1 >> 1);
    }
    else {
      uVar2 = (uint)(*param_1 >> 1);
LAB_0c8c7c2c:
      if (uVar2 == 3) goto LAB_0c8c7bdc;
    }
    if (uVar2 != 6) goto LAB_0c8c7c34;
  }
  iVar1 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca598c,6);
  if (iVar1 == 0) {
    return 8;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
  }
LAB_0c8c7c34:
  if (uVar2 != 6) {
    return 0;
  }
  iVar1 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cc853e0,6);
  return (uint)(iVar1 == 0) << 4;
}


