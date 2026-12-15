// FUN_0c6e0144 @ 0xc6e0144  (thumb)

int FUN_0c6e0144(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = iRam20109588;
  if (iRam20109588 == 0) {
    return param_1;
  }
  *(undefined1 *)(iRam20109588 + 0x28) = 0;
  if (iVar1 == -0x18) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = FUN_0ca67c64();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
  }
  return -1;
}


