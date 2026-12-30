// FUN_0c12b8f0 @ 0xc12b8f0  (thumb)

byte * FUN_0c12b8f0(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_2 + 0x7e) << 0x1d;
  if ((int)uVar4 < 0) {
    pbVar2 = (byte *)(uint)*param_1;
    pbVar1 = param_1;
    if (pbVar2 != (byte *)0x0) {
      while ((pbVar2 = pbVar1, iVar3 = FUN_0c12b584(pbVar2,1,param_2,uVar4,param_4), 0 < iVar3 &&
             ((*pbVar2 != 10 || (iVar3 = FUN_0c12b710(param_2), -1 < iVar3))))) {
        uVar4 = (uint)pbVar2[1];
        pbVar1 = pbVar2 + 1;
        if (uVar4 == 0) {
          return pbVar2 + (1 - (int)param_1);
        }
      }
      pbVar2 = (byte *)0xffffffff;
    }
  }
  else {
    pbVar2 = (byte *)func_0x0c4c85b0();
    if (pbVar2 != (byte *)0x0) {
      uVar4 = FUN_0c12b584(param_1,pbVar2,param_2);
      return (byte *)(uVar4 | (int)uVar4 >> 0x1f);
    }
  }
  return pbVar2;
}


