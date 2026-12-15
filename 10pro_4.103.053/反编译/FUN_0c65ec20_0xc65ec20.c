// FUN_0c65ec20 @ 0xc65ec20  (thumb)

int FUN_0c65ec20(int param_1,int param_2,uint param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  char acStack_28 [12];
  
  uVar6 = (uint)param_5;
  if ((param_1 == 0) || (param_2 == 0)) {
    return param_1;
  }
  if ((int)(uint)(param_3 == 0) <= param_4) {
    FUN_0ca4fa14(aiStack_38);
    iVar2 = aiStack_38[0] - param_3;
    if (0x7fffffc3 < iVar2 - 0x3cU) {
      uVar1 = FUN_0ca41974(uRam2cdcba08);
      FUN_0ca46938(param_1,param_2,0x2cbe8de4,uVar1);
      return param_1;
    }
    if (iVar2 < 0xe10) {
      uVar1 = FUN_0ca41990(uRam2cdcb9b0,uRam2cdcb9b4,iVar2 / 0x3c);
      FUN_0ca46938(param_1,param_2,uVar1,iVar2 / 0x3c);
      return param_1;
    }
    iVar2 = (int)uVar6 >> 0x1f;
    iStack_30 = uVar6 * 900 + param_3;
    iStack_2c = param_4 + ((iVar2 + ((((iVar2 << 3 | uVar6 >> 0x1d) - iVar2) -
                                     (uint)(uVar6 * 8 < uVar6)) * 0x20 | uVar6 * 7 >> 0x1b) +
                                    (uint)CARRY4(uVar6 * 0xe0,uVar6)) * 4 | uVar6 * 0xe1 >> 0x1e) +
                          (uint)CARRY4(uVar6 * 900,param_3);
    iVar2 = FUN_0ca52fa8(&iStack_30);
    if (iVar2 != 0) {
      FUN_0c9005fc(acStack_28,10);
      if (acStack_28[0] == '\x01') {
        iVar3 = *(int *)(iVar2 + 8);
        iVar5 = iVar3 % 0xc;
        if (iVar5 == 0) {
          iVar5 = 0xc;
        }
        if (iVar3 < 0xc) {
          puVar4 = (undefined4 *)0x2cdcb9bc;
        }
        else {
          puVar4 = (undefined4 *)0x2cdcb9b8;
        }
        uVar1 = FUN_0ca41974(*puVar4,iVar3 * 0x2aaaaaab);
        FUN_0ca46938(param_1,param_2,uVar1,iVar5,*(undefined4 *)(iVar2 + 4));
        return param_1;
      }
      uVar1 = FUN_0ca41974(uRam2cdcb9c0);
      FUN_0ca46938(param_1,param_2,uVar1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
      return param_1;
    }
  }
  FUN_0ca46938(param_1,param_2,0x2cbe8de4,0x2cbd9654);
  return param_1;
}


