// FUN_0c35f0c4 @ 0xc35f0c4  (thumb)

int FUN_0c35f0c4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 6) = 0xff;
    iVar1 = FUN_0cb8c024();
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfea28,0x2cda06e0,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


