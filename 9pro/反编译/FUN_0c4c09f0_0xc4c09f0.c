//  @ 0xc4c09f0  (thumb)

int FUN_0c4c09f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar4 = FUN_0c4bf174();
  iVar1 = func_0x0c4bf26c(1);
  if (iVar1 != 0) {
    uVar2 = func_0x0c486984((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000000,0);
    FUN_0c4bf18c(0x2c7af2b6,iRam200ee1d4,param_1,param_2,param_3,uVar2);
    iRam200ee1d4 = iRam200ee1d4 + 1;
  }
  iVar1 = func_0x0c4bf2b8();
  if (iVar1 != 0) {
    iVar1 = FUN_0c4bf9c0(param_1,0,&iStack_1c);
    if (iVar1 == -1) {
      iVar1 = FUN_0c4bfacc(param_1,0,&uStack_24);
      if (iVar1 + 1 == 0) {
        iVar1 = func_0x0c4bfa68(param_1,0,&uStack_24);
        if (iVar1 == -1) goto LAB_0c4c0a38;
        iVar3 = FUN_0c4bfec4();
        if (param_2 == iVar3) {
          if (param_2 == 0) {
            func_0x0c4bfc14(iVar1);
            iVar1 = 0;
            goto LAB_0c4c0a38;
          }
        }
        else {
          FUN_0c4bfa2c(iVar1,param_2);
          iVar1 = FUN_0c4c09ce(iVar1,uStack_24,&uStack_20);
          if (iVar1 != 0) {
            uStack_24 = uStack_20;
          }
          FUN_0c4c02a8(uStack_24,param_2);
          FUN_0c4bff0e(param_1,param_2);
        }
      }
      else {
        iVar3 = FUN_0c4bf9a8(iVar1,iVar1 + 1,iVar1);
        if (param_2 != iVar3) {
          FUN_0c4bf98c(iVar1,param_2);
          FUN_0c4c02a8(uStack_24);
          FUN_0c4bfdf2(param_1,param_2);
        }
      }
    }
    else {
      iVar3 = FUN_0c4bf974();
      if (param_2 != iVar3) {
        FUN_0c4bf958(iVar1,param_2);
        if (iStack_1c != 0) {
          FUN_0c4c0238(iVar1);
        }
      }
    }
  }
  iVar1 = 0;
LAB_0c4c0a38:
  iVar3 = func_0x0c4bf26c(1);
  if (iVar3 != 0) {
    FUN_0c4bff24();
  }
  FUN_0c4bfd34();
  return iVar1;
}


