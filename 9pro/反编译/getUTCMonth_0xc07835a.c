// getUTCMonth @ 0xc07835a  (thumb)

uint * getUTCMonth(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar1 = (*param_1 & 0xfffffffe) - 1;
    if (uVar1 < param_3) {
      uVar2 = param_1[1];
LAB_0c07839a:
      getUTCFullYear(param_1,uVar1,param_3 - uVar1,uVar2,0,uVar2,param_3,param_2);
      return param_1;
    }
    pbVar3 = (byte *)param_1[2];
  }
  else {
    if (10 < param_3) {
      uVar1 = 10;
      uVar2 = (uint)(byte)((byte)*param_1 >> 1);
      goto LAB_0c07839a;
    }
    pbVar3 = (byte *)((int)param_1 + 1);
  }
  func_0x0c477e3c(pbVar3,param_2,param_3);
  pbVar3[param_3] = 0;
  bVar4 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
  if (bVar4) {
    param_3 = param_3 << 1;
  }
  if (bVar4) {
    *(byte *)param_1 = (byte)param_3;
  }
  else {
    param_1[1] = param_3;
  }
  return param_1;
}


