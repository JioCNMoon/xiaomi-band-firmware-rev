// FUN_0c2c9880 @ 0xc2c9880  (thumb)

int FUN_0c2c9880(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x80) != 0) && (*(int *)(*(int *)(param_1 + 0x80) + 4) << 0x1b < 0)) {
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar1 != 0) {
      if (((*(uint *)(iVar1 + 4) & 0x10) != 0) && (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
        (**(code **)(iVar1 + 0xc))(param_1,4,2,*(undefined4 *)(iVar1 + 0x14));
      }
      return 0;
    }
    return 3;
  }
  return param_1;
}


