// FUN_0c3519d8 @ 0xc3519d8  (thumb)

int FUN_0c3519d8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0ca57fd4(0x7f);
    if (iVar1 == 0) {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb1d0);
      }
      return -0xc;
    }
    if (param_3 != 0) {
      iVar3 = 0;
      param_2 = param_2 + 6;
      do {
        FUN_0ca46938(iVar1,0x7f,0x2cbc5044,param_1,*(undefined1 *)(param_2 + -1),
                     *(undefined1 *)(param_2 + -2),*(undefined1 *)(param_2 + -3),
                     *(undefined1 *)(param_2 + -4),*(undefined1 *)(param_2 + -5),
                     *(undefined1 *)(param_2 + -6));
        iVar2 = FUN_0c54bd98(iVar1,param_2,0x62,1);
        if (iVar2 < 0) {
          iVar3 = FUN_0c367338(3);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfb208,iVar1);
          }
          FUN_0ca57f88(iVar1);
          return iVar2;
        }
        iVar3 = iVar3 + 1;
        FUN_0c353284(0,0xc35143d);
        param_2 = param_2 + 0x68;
      } while (iVar3 != param_3);
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


