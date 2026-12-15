// FUN_0c2823d4 @ 0xc2823d4  (thumb)

int FUN_0c2823d4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [320];
  undefined1 auStack_2a0 [636];
  
  FUN_0ca7fe94(auStack_2a0);
  FUN_0ca79888(auStack_3e0);
  FUN_0ca8562c(auStack_3e8);
  uVar1 = func_0x0c5975d8(0x2cbe6044);
  iVar2 = FUN_0ca798d8(auStack_3e0,&UNK_0ca7ff11,auStack_2a0,0x2cbe6044,uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca8757c(auStack_3e8,param_1,param_2 + 1,0,0,&UNK_0ca79ae1,auStack_3e0);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca87914(auStack_3e8,param_1,param_2 + 1), iVar2 == 0)) {
      uVar1 = FUN_0ca85a34(auStack_3e8);
      iVar2 = FUN_0ca57fd4();
      *param_5 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cbe60b4,0x10c);
        iVar2 = -0xc;
      }
      else {
        if (param_6 == 0) {
          iVar2 = FUN_0ca859dc(auStack_3e8,param_3,param_4,iVar2,param_5 + 1,uVar1,&UNK_0ca79ae1,
                               auStack_3e0);
        }
        else {
          iVar2 = FUN_0ca85a08(auStack_3e8,param_3,param_4,iVar2,param_5 + 1,uVar1,&UNK_0ca79ae1,
                               auStack_3e0);
        }
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbe60dc,0x11c,-iVar2);
          FUN_0ca57f88(*param_5);
          *param_5 = 0;
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbe6080,0x104,-iVar2);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbe604c,0xfb,iVar2);
  }
  FUN_0ca85640(auStack_3e8);
  FUN_0ca798b0(auStack_3e0);
  FUN_0ca7fee4(auStack_2a0);
  return iVar2;
}


