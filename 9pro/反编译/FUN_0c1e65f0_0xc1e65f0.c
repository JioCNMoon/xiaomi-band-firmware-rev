//  @ 0xc1e65f0  (thumb)

int FUN_0c1e65f0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  
  func_0x0c066740(&iStack_38,8);
  uStack_34 = CONCAT22(param_3,param_2);
  iStack_38 = param_1;
  if (iRam200bfc6c == 0) {
    FUN_0c1e58c0();
  }
  if ((iStack_38 == 0) || ((uStack_34 & 0xffff) == 0)) {
    func_0x0c1d97ec(3,0x2c68428d,0xa1,0x2c684d61,0x2c5dc84d);
  }
  else {
    func_0x0c1d9674();
    iVar2 = FUN_0c1e6028(iRam200bfc6c,&iStack_38);
    iVar1 = iRam200bfc6c;
    if (iVar2 != 0) {
      if (*(int *)(iRam200bfc6c + 0x224) == 0) {
        func_0x0c1d97ec(2,0x2c68409c,300,0x2c684cda,0x2c684bd7);
        return iVar2;
      }
      iVar8 = 0;
      iStack_30 = iStack_38;
      uStack_2c = uStack_34;
      iVar6 = *(int *)(*(int *)(iRam200bfc6c + 0x224) + 4);
      while( true ) {
        if (iVar6 <= iVar8) {
          return iVar2;
        }
        iVar9 = iVar8 * 0x28 + **(int **)(iVar1 + 0x224);
        iVar3 = func_0x0c434c78(iStack_38,iVar9);
        if (iVar3 == 0) break;
        iVar8 = iVar8 + 1;
      }
      iVar7 = *(int *)(iVar9 + 0x24);
      iVar8 = 0;
      iVar3 = 0;
      for (iVar6 = 0; iVar6 < iVar7; iVar6 = iVar6 + 1) {
        iStack_30 = *(int *)(iVar9 + 0x20) + iVar6 * 0x20;
        iVar4 = FUN_0c1e6028(iVar1,&iStack_30);
        iVar5 = iVar3;
        if (iVar4 != 0) {
          if (iVar8 == 0) {
            iVar8 = iVar4;
          }
          iVar5 = iVar4;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0x14) = iVar4;
          }
        }
        iVar3 = iVar5;
      }
      if (iVar8 == 0) {
        return iVar2;
      }
      *(int *)(iVar2 + 0x14) = iVar8;
      return iVar2;
    }
  }
  func_0x0c1d97ec(2,0x2c68428d,0x73,0x2c684e35,0x2c684bf6,0x2c681730);
  return 0x2c681730;
}


