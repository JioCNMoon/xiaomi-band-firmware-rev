// FUN_0ca4efc4 @ 0xca4efc4  (thumb)

bool FUN_0ca4efc4(byte param_1)

{
  int iVar1;
  
  if ((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
     (iVar1 = **(int **)(iRam200b8060 + 0x74), iVar1 != 0)) {
    return (1 << (uint)param_1 & (uint)*(byte *)(iVar1 + 0x164)) != 0;
  }
  return true;
}


