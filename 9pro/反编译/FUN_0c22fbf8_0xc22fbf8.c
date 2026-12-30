// FUN_0c22fbf8 @ 0xc22fbf8  (thumb)

void FUN_0c22fbf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200cb9b0;
  iVar2 = iRam200cb9b4;
  iVar3 = param_1;
  iVar4 = param_2;
  FUN_0c06b0e8(6,0x2c6a1cc5,0x2c6b1b91,0x2c6a45ac,iRam200cb9b0,iRam200cb9b4,param_1,param_2);
  if (iRam200cb9b4 == param_2 && iRam200cb9b0 == param_1) {
    FUN_0c06b0e8(3,0x2c6a1ce9,0x2c6b1b91,0x2c6a45ac,iVar1,iVar2,iVar3,iVar4);
    FUN_0c22e8fc();
  }
  return;
}


