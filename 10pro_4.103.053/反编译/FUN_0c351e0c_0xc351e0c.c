// FUN_0c351e0c @ 0xc351e0c  (thumb)

int FUN_0c351e0c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_2a [3];
  
  iVar4 = 0;
  auStack_2a[0] = 0;
  iVar1 = FUN_0ca57fd4(0x7f);
  if (iVar1 == 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfb404);
    }
    return -0xc;
  }
  FUN_0c54c5f8(0xc3519bd,auStack_2a);
  FUN_0c3518c4(0x2cbc4e98,auStack_2a[0],iVar1);
  if (param_1 != 0) {
    iVar2 = FUN_0ca57fd4(0x7f);
    if (iVar2 == 0) {
      iVar4 = FUN_0c367338(3);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb43c);
      }
      iVar3 = -0xc;
LAB_0c351ec0:
      iVar4 = FUN_0c367338(3);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb474);
      }
      auStack_2a[0] = 0;
      FUN_0c54c5f8(0xc3519bd,auStack_2a);
      FUN_0c3518c4(0x2cbc4e98,auStack_2a[0],iVar1);
      goto LAB_0c351ee0;
    }
    if (param_2 != 0) {
      param_1 = param_1 + 6;
      do {
        FUN_0ca46938(iVar2,0x7f,0x2cbc5044,0x2cbc4e98,*(undefined1 *)(param_1 + -1),
                     *(undefined1 *)(param_1 + -2),*(undefined1 *)(param_1 + -3),
                     *(undefined1 *)(param_1 + -4),*(undefined1 *)(param_1 + -5),
                     *(undefined1 *)(param_1 + -6));
        iVar3 = FUN_0c54bd98(iVar2,param_1,0x12,1);
        if (iVar3 < 0) {
          iVar4 = FUN_0c367338(3);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfb208,iVar2);
          }
          FUN_0ca57f88(iVar2);
          goto LAB_0c351ec0;
        }
        iVar4 = iVar4 + 1;
        FUN_0c353284(0,0xc35143d);
        param_1 = param_1 + 0x18;
      } while (param_2 != iVar4);
    }
    FUN_0ca57f88(iVar2);
  }
  iVar3 = 0;
LAB_0c351ee0:
  FUN_0ca57f88(iVar1);
  return iVar3;
}


