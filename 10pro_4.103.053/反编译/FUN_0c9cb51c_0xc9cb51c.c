// FUN_0c9cb51c @ 0xc9cb51c  (thumb)

int FUN_0c9cb51c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0ca46318(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ce13c25,0x2ce1d11c,iVar1,*puVar2);
      FUN_0c9cada8();
    }
  }
  return iVar1;
}


