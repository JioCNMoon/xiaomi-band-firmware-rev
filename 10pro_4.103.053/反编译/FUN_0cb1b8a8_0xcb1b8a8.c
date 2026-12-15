// FUN_0cb1b8a8 @ 0xcb1b8a8  (thumb)

undefined4 FUN_0cb1b8a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [36];
  
  uVar2 = 0;
  while( true ) {
    if (0x3f < uVar2) {
      return 0;
    }
    iVar1 = (*pcRam200ef600)(auStack_38,0x20);
    if ((iVar1 != 0) && (iVar1 = FUN_0cb1b62c(param_1,param_2,auStack_38,param_3), iVar1 != 0))
    break;
    uVar2 = uVar2 + 1;
  }
  return 1;
}


