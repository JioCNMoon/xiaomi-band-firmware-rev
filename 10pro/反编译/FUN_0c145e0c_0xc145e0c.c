// FUN_0c145e0c @ 0xc145e0c  (thumb)

int FUN_0c145e0c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam200b24d4;
  if (param_1 != 0) {
    iVar1 = FUN_0c145910();
  }
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 3;
    return -1;
  }
  return ((uint)(*(int *)(iVar1 + 0x40) << 0x1b) >> 0x1e) + 1;
}


