// motion_settings @ 0xc14e47e  (thumb)

undefined4 motion_settings(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint auStack_1c [2];
  
  if (param_1[5] == 0) {
    iVar1 = FUN_0c14e3dc(*param_1,param_1[1],param_2 * 2 + 0x10,auStack_1c);
    if (iVar1 == 0) {
      uVar2 = FUN_0c14ad90(param_1);
    }
    else {
      pbVar3 = (byte *)(param_1[2] + 0x10 + iVar1);
      while (0 < (int)(pbVar3 + (-0x10 - iVar1))) {
        pbVar3 = pbVar3 + -1;
        *(ushort *)((-0x10 - iVar1) + (int)pbVar3 * 2) = (ushort)*pbVar3;
      }
      param_1[1] = iVar1;
      param_1[3] = param_2 + (auStack_1c[0] >> 1);
      param_1[4] = 1;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


