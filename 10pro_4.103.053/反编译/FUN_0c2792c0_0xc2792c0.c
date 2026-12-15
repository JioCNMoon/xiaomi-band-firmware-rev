// FUN_0c2792c0 @ 0xc2792c0  (thumb)

void FUN_0c2792c0(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint auStack_20 [5];
  
  auStack_20[1] = 0;
  auStack_20[0] = param_1 / 1000;
  auStack_20[2] = (param_1 % 1000) * 1000000;
  do {
    iVar2 = FUN_0ca4fa40(auStack_20,auStack_20);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return;
      }
      break;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  uVar5 = 0xc279311;
  uVar6 = FUN_0ca3dfe4(0x2cbe4fbc,0x6a3,0);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar3 = (int)(param_1 * 0x10624dd3) >> 1;
  if ((uVar3 & 10) != 8) {
    uVar4 = uVar3 & 1;
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar4 = uVar4 | 8;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar4 = uVar4 | 2;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      uVar4 = uVar4 | 4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c27935c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + -4))(iVar2 + -0x38,0,uVar4);
    return;
  }
  FUN_0c279000(-(int)uVar6,iVar2,0x17,uVar3,param_1 * 0x10624dd3,0x3340e9c4,0x460680ab,uVar5);
  uVar3 = *(uint *)(iVar2 + -8);
  if (((int)(uVar3 << 0x1d) < 0) &&
     (*(uint *)(iVar2 + -8) = uVar3 & 0xfffffffb, (int)(uVar3 << 0x1c) < 0)) {
    *(int *)(*(int *)(iVar2 + -0x34) + 4) = *(int *)(*(int *)(iVar2 + -0x34) + 4) + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c279394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + -4))(iVar2 + -0x38,0xfffffff7,0);
  return;
}


