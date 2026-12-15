// FUN_0cb8d800 @ 0xcb8d800  (thumb)

int FUN_0cb8d800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0cb8630c();
    *(undefined2 *)(iVar1 + 6) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = FUN_0cb863c4(1,&UNK_0cb8da1d,iVar1,0,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


