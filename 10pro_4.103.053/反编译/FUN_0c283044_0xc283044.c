// FUN_0c283044 @ 0xc283044  (thumb)

int FUN_0c283044(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3f0;
  int iStack_3ec;
  undefined4 uStack_3e8;
  int iStack_3e4;
  undefined1 auStack_3e0 [320];
  undefined1 auStack_2a0 [636];
  
  if (((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) || ((param_5 == 0 || (param_6 == 0))))
     || ((param_7 == 0 || (param_8 == 0)))) {
    iVar3 = -0x16;
  }
  else {
    FUN_0ca8562c(&uStack_3f0);
    FUN_0ca7fe94(auStack_2a0);
    FUN_0ca79888(auStack_3e0);
    uVar2 = func_0x0c5975d8(0x2cbe61e8);
    iVar3 = FUN_0ca798d8(auStack_3e0,&UNK_0ca7ff11,auStack_2a0,0x2cbe61e8,uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca8757c(&uStack_3f0,param_2,param_3 + 1,0,0,&UNK_0ca79ae1,auStack_3e0);
      if (iVar3 == 0) {
        uStack_3e8 = uStack_3f0;
        iStack_3e4 = iStack_3ec;
        iVar3 = FUN_0ca85a78(&uStack_3e8);
        iVar1 = iStack_3e4;
        if ((iVar3 - 2U < 3) && (iStack_3e4 != 0)) {
          iVar4 = iStack_3e4 + 0x7c;
          iVar3 = FUN_0ca7df78(iStack_3e4,iVar4);
          if (iVar3 == 0) {
            func_0x0c596e18(param_4,0,param_5);
            iVar3 = FUN_0ca7e4e8(iVar1,param_4,param_5);
            if (iVar3 == 0) {
              iVar3 = FUN_0ca7dedc(iVar1,iVar1 + 0x88,iVar4,iVar1 + 0x28,&UNK_0ca79ae1,auStack_3e0);
              if (iVar3 == 0) {
                iVar3 = FUN_0c282e7c(iVar1,param_1,param_6,param_7,param_8);
              }
            }
          }
        }
        else {
          iVar3 = -0x16;
        }
      }
    }
    FUN_0ca85640(&uStack_3f0);
    FUN_0ca798b0(auStack_3e0);
    FUN_0ca7fee4(auStack_2a0);
  }
  return iVar3;
}


