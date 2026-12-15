// FUN_0ca7828e @ 0xca7828e  (thumb)

int FUN_0ca7828e(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  *param_3 = 0;
  pbVar4 = (byte *)*param_1;
  uVar3 = (uint)pbVar4[1];
  if (uVar3 - 3 < 5) {
    return 0;
  }
  if (uVar3 - 9 < 2) {
    return 0;
  }
  if (*pbVar4 - 0x51 < 2) {
    return 0;
  }
  if (uVar3 == 1) {
    iVar2 = param_1[9];
joined_r0x0ca782e6:
    if (iVar2 != 0) {
      return -0x6280;
    }
  }
  else {
    if (uVar3 != 2) {
      return -0x6080;
    }
    iVar1 = (int)(char)param_1[2];
    iVar2 = param_1[9];
    if (iVar1 == 1) {
      if ((code *)param_1[3] == (code *)0x0) goto joined_r0x0ca782e6;
      iVar2 = param_1[0xe];
      if (iVar2 == 0) {
        iVar2 = *(int *)(pbVar4 + 0xc);
      }
      (*(code *)param_1[3])(param_1 + 5,iVar2);
      pbVar4 = (byte *)*param_1;
      iVar1 = (int)(char)param_1[2];
      iVar2 = *(int *)(pbVar4 + 0x14);
    }
    else if (*(int *)(pbVar4 + 0x14) != iVar2) {
      if (param_1[3] != 0) {
        return -0x6280;
      }
      goto joined_r0x0ca782e6;
    }
    iVar2 = (**(code **)(*(int *)(pbVar4 + 0x18) + 8))
                      (param_1[0xf],iVar1,iVar2,param_1 + 10,param_1 + 5,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *param_1;
    if ((char)param_1[2] == '\0') {
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x14);
      }
                    /* WARNING: Could not recover jumptable at 0x0ca78336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*(code *)param_1[4])(param_2,iVar2,param_3);
      return iVar2;
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    *param_3 = iVar2;
  }
  return 0;
}


