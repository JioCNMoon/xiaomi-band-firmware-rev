// FUN_0c9aace2 @ 0xc9aace2  (thumb)

bool FUN_0c9aace2(undefined4 param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c9aa7cc(param_1,param_2 + -1);
  if (iVar1 != 0) {
    return (*(ushort *)(iVar1 + 0x18) & 0x180) == 0x80;
  }
  return false;
}


