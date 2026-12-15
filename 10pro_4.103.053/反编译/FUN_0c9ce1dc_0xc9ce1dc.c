// FUN_0c9ce1dc @ 0xc9ce1dc  (thumb)

int FUN_0c9ce1dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (puRam20121948 == (undefined4 *)0x0) {
    return 0;
  }
  if (puRam20121948 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0ca46318(*puRam20121948);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ce13c25,0x2ce1d11c,iVar1,*puVar2);
      FUN_0c9cada8();
    }
  }
  return iVar1;
}


