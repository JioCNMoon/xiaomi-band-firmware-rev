// FUN_0c35f9d0 @ 0xc35f9d0  (thumb)

int FUN_0c35f9d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_0c3481f4(param_3,auStack_24);
    iVar1 = FUN_0cb8d638(param_2,auStack_20);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfed38,0x2cda0d28,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


