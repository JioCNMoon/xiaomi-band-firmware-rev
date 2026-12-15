// FUN_0c71aab0 @ 0xc71aab0  (thumb)

void FUN_0c71aab0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_f4 [208];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f84);
    return;
  }
  iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e55c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e564,0x2cc7e328,0x2cdd6f84);
    return;
  }
  FUN_0ca47c30();
  iVar5 = 0;
  while( true ) {
    iVar2 = FUN_0c71a6c4(auStack_f4,iVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7e610,0x2cc7e328,0x2cdd6f84);
      FUN_0ca47014(iVar1);
      return;
    }
    iVar2 = func_0x0c597140(param_1,auStack_f4);
    if (iVar2 == 0) break;
    iVar5 = iVar5 + 1;
  }
  iVar2 = FUN_0ca46f2c(0x2cc7e5b8,0x2cc7e624);
  if (iVar2 != 0) {
    FUN_0ca47c30(iVar1);
    if (iVar5 != 0) {
      iVar4 = 0;
      do {
        iVar3 = FUN_0c71a6c4(auStack_f4,iVar1);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f74);
        }
        else {
          FUN_0c71a950(iVar3,iVar2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar5);
    }
    FUN_0c71a6c4(auStack_f4,iVar1);
    while (iVar5 = FUN_0c71a6c4(auStack_f4,iVar1), iVar5 != 0) {
      FUN_0c71a950(auStack_f4,iVar2);
    }
    FUN_0ca47014(iVar1);
    FUN_0ca47014(iVar2);
    iVar1 = FUN_0ca46c70(0x2cc7e540);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca28f60(0x2cc7e5b8,0x2cc7e540);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc7e5d8,0x2cc7e328,0x2cdd6f84);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc7e5f4,0x2cc7e328,0x2cdd6f84);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc7e5a0,0x2cc7e328,0x2cdd6f84);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7e57c,0x2cc7e328,0x2cdd6f84);
  FUN_0ca47014(iVar1);
  return;
}


