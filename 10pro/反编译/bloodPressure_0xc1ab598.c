// bloodPressure @ 0xc1ab598  (FUN_0c3a2658)

int bloodPressure(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint auStack_1c [2];
  
  if (param_2 - (int)*param_1 < 1) {
    iVar2 = -0x24e0;
  }
  else {
    bVar1 = *(byte *)*param_1;
    iVar2 = FUN_0c18383c(param_1,param_2,auStack_1c);
    if (iVar2 != 0) {
      return iVar2 + -0x2480;
    }
    *param_3 = (uint)bVar1;
    param_3[1] = auStack_1c[0];
    uVar3 = *param_1;
    param_3[2] = uVar3;
    *param_1 = auStack_1c[0] + uVar3;
    iVar2 = 0;
  }
  return iVar2;
}


