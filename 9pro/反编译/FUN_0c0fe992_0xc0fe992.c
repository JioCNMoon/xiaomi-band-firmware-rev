// FUN_0c0fe992 @ 0xc0fe992  (thumb)

byte FUN_0c0fe992(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c0fe956();
  if ((*(byte *)(iVar1 + 8) & 0xf) == 0) {
    iVar1 = FUN_0c0fe956(param_1,param_3,param_5);
    if ((*(byte *)(iVar1 + 8) & 0xf) == 0) {
      return *(byte *)(iVar1 + 8) & 0xf;
    }
  }
  FUN_0c0fe38a(param_1,iVar1,param_2,param_3,param_4);
  return 1;
}


