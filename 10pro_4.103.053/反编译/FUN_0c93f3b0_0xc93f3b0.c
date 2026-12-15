// FUN_0c93f3b0 @ 0xc93f3b0  (thumb)

int FUN_0c93f3b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    uVar2 = FUN_0ca6657c(uRam200b8060);
    iVar3 = FUN_0ca0f7a0(uVar2,uVar1);
    if (iVar3 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      *piVar4 = -iVar3;
      iVar3 = -1;
    }
    return iVar3;
  }
  return -1;
}


