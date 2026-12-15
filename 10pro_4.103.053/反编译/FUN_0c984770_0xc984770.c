// FUN_0c984770 @ 0xc984770  (thumb)

int FUN_0c984770(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccefdcc,0x2ce0f598,0x2ccefbe4);
    iVar3 = -0x16;
  }
  else {
    if (param_2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_2;
      if (iVar3 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
        } while (param_2[iVar3 * 4] != 0);
      }
    }
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    bVar5 = uRam200ec040 == 0x7fffffff;
    uVar4 = uRam200ec040;
    while( true ) {
      uRam200ec040 = uVar4;
      if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(0x200ec040), bVar5)) {
        uRam200ec040 = uVar1;
      }
      if (((bVar5) || (iVar2 = FUN_0ca67ca8(0x200ec040), -1 < iVar2)) ||
         ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
      uVar1 = *(uint *)(iRam200b8060 + 0x34);
      bVar5 = uRam200ec040 == 0x7fffffff;
      uVar4 = uRam200ec040;
    }
    ExclusiveAccess(0x200ec040);
    bVar5 = uRam200ec040 != (uRam200ec040 & 0x7fffffff);
    if (!bVar5) {
      uRam200ec040 = 0x7fffffff;
      uVar4 = 0;
    }
    piRam200ec050 = param_2;
    iRam200ec054 = iVar3;
    if (bVar5 || uVar4 != 0) {
      FUN_0ca67ffc(0x200ec040);
    }
    iVar2 = FUN_0c9ffbfc(param_1,0x2ce0f5c4,0x1b6,0x200ec038);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2ccefdf0,0x2ce0f598,0x2ccefbe4,param_1,iVar2);
      return iVar2;
    }
    FUN_0c9570cc(0x200ec028);
    FUN_0ca4ef40(6,0,0x2ccefe24,0x2ce0f598,0x2ccefbe4,param_1,iVar3);
    iVar3 = 0;
  }
  return iVar3;
}


