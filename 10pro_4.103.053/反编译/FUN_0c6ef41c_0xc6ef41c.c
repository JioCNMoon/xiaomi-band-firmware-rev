// FUN_0c6ef41c @ 0xc6ef41c  (thumb)

int FUN_0c6ef41c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_50 [2];
  int iStack_48;
  int iStack_44;
  int aiStack_40 [2];
  int iStack_38;
  int iStack_34;
  
  iStack_48 = param_3;
  iStack_44 = param_4;
  if (param_5 == 0) {
    auStack_50[0] = 0x2cdfb114;
    FUN_0ca4ef40(6,0,0x2ccc3030,0x2ccc2e70);
    iVar1 = FUN_0c8a2104(param_3,param_4);
    if (iVar1 != 0) {
      func_0x0c596e18(aiStack_40,0,0x28);
      aiStack_40[0] = CONCAT31(aiStack_40[0]._1_3_,3);
      iStack_38 = param_3;
      iStack_34 = param_4;
      FUN_0c8f7474(0x22,aiStack_40,1);
    }
    return iVar1;
  }
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70,0x2cdfb0f4);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_4 == piVar2[1] && param_3 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  iVar5 = iVar3;
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      iVar4 = func_0x0c597628(iVar1,iVar3);
      if (*(int *)(iVar3 + 8) == param_5) {
        if (*(code **)(iVar3 + 0x40) != (code *)0x0) {
          (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x68));
        }
        FUN_0c8a2068(iVar3);
        func_0x0c597188(iVar1,iVar3);
        func_0x0c596b38(iVar3);
        iVar5 = 1;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  iVar3 = func_0x0c5967e8(iVar1);
  if (iVar3 == 0) {
    FUN_0c8a1dac(iVar1);
  }
  else {
    func_0x0c597188(0x200eb140,iVar1);
    func_0x0c596b38(iVar1);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  auStack_50[0] = CONCAT31(auStack_50[0]._1_3_,2);
  aiStack_40[0] = param_5;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar5;
}


