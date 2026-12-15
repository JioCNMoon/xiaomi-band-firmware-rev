// FUN_0c351f6a @ 0xc351f6a  (thumb)

int FUN_0c351f6a(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_1a [3];
  
  auStack_1a[0] = param_3;
  iVar1 = FUN_0ca57fd4(0x7f);
  if (iVar1 == 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfb4b4);
    }
    iVar2 = -0xc;
  }
  else {
    FUN_0c54c5f8(0xc3519a1,auStack_1a);
    FUN_0c3518c4(0x2cbc4ef8,auStack_1a[0],iVar1);
    iVar2 = FUN_0c3519d8(0x2cbc4ef8,param_1,param_2);
    if (iVar2 < 0) {
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb4ec);
      }
      auStack_1a[0] = 0;
      FUN_0c54c5f8(0xc3519a1,auStack_1a);
      FUN_0c3518c4(0x2cbc4ef8,auStack_1a[0],iVar1);
    }
    FUN_0ca57f88(iVar1);
  }
  return iVar2;
}


