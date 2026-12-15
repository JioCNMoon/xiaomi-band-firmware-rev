// FUN_0cb1a410 @ 0xcb1a410  (thumb)

int FUN_0cb1a410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0cb19710(0x200ef5f4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    iVar2 = FUN_0cb195d0(param_1,0x200ef5f4,param_3,0x10,param_4);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      FUN_0cb19f08(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


