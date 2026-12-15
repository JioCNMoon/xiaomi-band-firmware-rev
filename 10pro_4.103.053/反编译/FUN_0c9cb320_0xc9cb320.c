// FUN_0c9cb320 @ 0xc9cb320  (thumb)

int FUN_0c9cb320(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0ca458a8(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d151,iVar1,*puVar2);
      iVar1 = -3;
    }
  }
  return iVar1;
}


