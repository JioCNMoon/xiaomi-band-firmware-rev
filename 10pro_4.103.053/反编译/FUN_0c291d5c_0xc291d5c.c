// FUN_0c291d5c @ 0xc291d5c  (thumb)

undefined4 FUN_0c291d5c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c29ccd0(*(undefined4 *)(param_1 + 0x928));
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      goto LAB_0c291da6;
    }
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x928);
      uVar2 = FUN_0c2a63b8(param_1,*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x30));
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
LAB_0c291da6:
      *param_2 = *(undefined4 *)(param_1 + 0x924);
      iVar1 = *(int *)(param_1 + 0x924);
      goto joined_r0x0c291dda;
    }
    *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
  }
  iVar1 = *(int *)(param_1 + 0x924);
  uVar2 = 0;
joined_r0x0c291dda:
  if (iVar1 == 0) {
    uVar2 = FUN_0c2a7184(param_1);
    FUN_0c291a9c(param_1 + 0x920);
    iVar1 = *(int *)(param_1 + 0x924);
  }
  else {
    FUN_0c291a9c(param_1 + 0x920);
    iVar1 = *(int *)(param_1 + 0x924);
  }
  if (iVar1 != 0) {
    return uVar2;
  }
  FUN_0c2991a8(*(undefined4 *)(param_1 + 0x18),1);
  return uVar2;
}


