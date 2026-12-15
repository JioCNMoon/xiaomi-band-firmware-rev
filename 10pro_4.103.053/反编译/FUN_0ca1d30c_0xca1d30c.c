// FUN_0ca1d30c @ 0xca1d30c  (thumb)

int FUN_0ca1d30c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f7a0(uVar1,param_1);
  if (iVar2 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar2;
    iVar2 = -1;
  }
  return iVar2;
}


