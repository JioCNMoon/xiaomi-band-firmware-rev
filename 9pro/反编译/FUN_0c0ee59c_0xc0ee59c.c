// FUN_0c0ee59c @ 0xc0ee59c  (thumb)

int FUN_0c0ee59c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c0e8f18();
  if (((iVar1 == 0) || (cRam200ba49d != '\x01')) ||
     (iVar1 = FUN_0c3451cc(param_3,0x200ba4a4), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    sport_sort_init();
  }
  return iVar1;
}


