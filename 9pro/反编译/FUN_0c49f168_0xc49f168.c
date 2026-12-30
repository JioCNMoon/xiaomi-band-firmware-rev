// FUN_0c49f168 @ 0xc49f168  (thumb)

void FUN_0c49f168(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)((uRam200e527c + 0x1be) * 4 + 0x200e4b7c) == 0) {
    if (iRam200e5364 != 0) {
      uStack_10 = 0;
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffffffff;
      uStack_1c = 0x200e4b7c;
      iVar1 = FUN_0c4a238c(5,&uStack_1c,param_3,2,0x200e4b7c);
      if ((iVar1 == 0) || (iVar1 = FUN_0c49e63c(), iVar1 == 0)) {
        iRam200e5364 = 0;
      }
      return;
    }
  }
  else {
    iVar1 = FUN_0c49eaf6(0x200e4b7c,0xa00,1);
    if ((((iVar1 == 0) && (iVar1 = FUN_0c49eb78(), iVar1 == 0)) &&
        (iVar1 = FUN_0c49e6a0(0x200e4b7c), iVar1 == 0)) &&
       (iVar1 = FUN_0c49e664(0x200e4b7c), iVar1 == 0)) {
      uRam200e527c = uRam200e527c + 1 & 1;
      *(undefined4 *)((uRam200e527c + 0x1be) * 4 + 0x200e4b7c) = 0;
    }
  }
  return;
}


