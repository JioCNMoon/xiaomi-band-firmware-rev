//  @ 0xc040af0  (thumb)

int FUN_0c040af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(*(int *)(param_1 + 0x10) + 0x1c);
  pbVar3 = *(byte **)(pbVar4 + 0x1c);
  iVar1 = func_0x0c071140(0x3c);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = (*pbVar3 - 1) * 0x18 + 0x20;
    iVar2 = func_0x0c45ea68(iVar1,iVar2 * (uint)*pbVar4,0x18,iVar2,param_4);
    if (-1 < iVar2) {
      iVar2 = func_0x0c069dfc(pbVar4 + 4);
      if (-1 < iVar2) {
        func_0x0c45ba94(iVar1 + 0x20,0);
        func_0x0c064c94(iVar1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(pbVar4 + 0x14);
        *(byte **)(iVar1 + 0x18) = pbVar4 + 0x14;
        *(int *)(*(int *)(pbVar4 + 0x14) + 4) = iVar1 + 0x14;
        *(int *)(pbVar4 + 0x14) = iVar1 + 0x14;
        *(int *)(param_1 + 0x14) = iVar1;
        func_0x0c069e8c(pbVar4 + 4);
        return iVar2;
      }
      func_0x0c0707d8(iVar1);
    }
    func_0x0c0707a4(iVar1);
  }
  return iVar2;
}


