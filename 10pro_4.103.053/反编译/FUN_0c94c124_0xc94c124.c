// FUN_0c94c124 @ 0xc94c124  (thumb)

int FUN_0c94c124(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c957e70(0x2cbd6c18);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce7214,0x2ce0cfa4,0x2cbd6e68);
  }
  else {
    iVar2 = FUN_0c9576e8(iVar1,0x2cd214f0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd7f34,0x2ce0cfa4,0x2cbd6e68);
    }
    else {
      iVar3 = FUN_0c957390();
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce7244,0x2ce0cfa4,0x2cbd6e68,iVar3);
        return iVar3;
      }
      FUN_0c9574e0(iVar2);
      FUN_0ca545cc(2000);
      FUN_0c95747c(iVar2);
      FUN_0ca545cc(5000);
      iVar1 = FUN_0c9576e8(iVar1,0x2cbd6c68);
      if (iVar1 != 0) {
        iVar2 = FUN_0c957390();
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce728c,0x2ce0cfa4,0x2cbd6e68,iVar2);
          return iVar2;
        }
        *(int *)(param_1 + 0x110) = iVar1;
        iVar3 = FUN_0c9575bc(iVar1,0xc94bb69,param_1);
        if (iVar3 != 0) {
          iVar1 = FUN_0c9576ac(iVar1);
          if (-1 < iVar1) {
            return iVar1;
          }
          FUN_0ca4ef40(3,0,0x2cce72d4,0x2ce0cfa4,0x2cbd6e68,iVar1);
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2cce72b4,0x2ce0cfa4,0x2cbd6e68);
        return iVar2;
      }
      FUN_0ca4ef40(3,0,0x2cce7268,0x2ce0cfa4,0x2cbd6e68);
    }
  }
  return -0x13;
}


