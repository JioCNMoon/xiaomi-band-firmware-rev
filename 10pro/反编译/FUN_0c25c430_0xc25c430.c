// FUN_0c25c430 @ 0xc25c430  (thumb)

int FUN_0c25c430(int param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x134);
  if (param_5 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) << 0x1b < 0) {
    iVar8 = FUN_0c25c348(param_1,param_2,param_3 ^ 1,param_4,param_5);
    return iVar8;
  }
  uVar5 = param_5;
  if ((param_3 == 0) &&
     (((int)(param_2 << 0x1f) < 0 ||
      (((int)(param_2 << 0x1d) < 0 && (*(char *)(param_1 + 0x65d) < '\0')))))) {
    pcVar2 = *(code **)(param_1 + 0x164);
    if ((param_2 & 6) == 0) {
      pcVar3 = (code *)0x0;
    }
    else {
      pcVar3 = *(code **)(param_1 + 0x168);
      if ((pcVar3 == (code *)0x0) && (*(int *)(param_1 + 0x13c) != 0)) {
        pcVar3 = pcVar2;
      }
    }
    iVar6 = param_4;
    if (pcVar2 != (code *)0x0) {
      do {
        uVar4 = uVar5;
        if (0x3fff < uVar5) {
          uVar4 = 0x4000;
        }
        FUN_0c2592d8(param_1,1);
        uVar1 = (*pcVar2)(iVar6,1,uVar4,uVar7);
        FUN_0c2592d8(param_1,0);
        if (uVar1 == 0x10000001) {
          if (-1 < *(int *)(*(int *)(iVar8 + 0x1c4) + 0x4c) << 0x1b) {
            iVar8 = FUN_0c25c348(param_1,param_2,1,iVar6,uVar5);
            return iVar8;
          }
          FUN_0c23f74c(param_1,0x2cb446d8);
          return 0x17;
        }
        if (uVar4 != uVar1) {
          FUN_0c23f74c(param_1,0x2cb4470c);
          return 0x17;
        }
        uVar5 = uVar5 - uVar4;
        iVar6 = iVar6 + uVar4;
      } while (uVar5 != 0);
      goto LAB_0c25c4f0;
    }
  }
  else if ((param_2 & 6) == 0) {
    pcVar3 = (code *)0x0;
  }
  else {
    pcVar3 = *(code **)(param_1 + 0x168);
    if ((pcVar3 == (code *)0x0) && (pcVar3 = *(code **)(param_1 + 0x13c), pcVar3 != (code *)0x0)) {
      pcVar3 = *(code **)(param_1 + 0x164);
    }
  }
  do {
    if (uVar5 < 0x4001) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - 0x4000;
    }
  } while (uVar5 != 0);
LAB_0c25c4f0:
  if (((*(uint *)(*(int *)(iVar8 + 0x1c4) + 0x44) & 3) != 0) && ((param_2 & 0xc) == 4)) {
    uVar7 = 4;
    if (-1 < (int)(param_2 << 0x1b)) {
      if ((int)(param_2 << 0x1a) < 0) {
        uVar7 = 8;
      }
      else if ((param_2 & 0x40) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
    }
    iVar8 = FUN_0c2489c8(param_1,param_4,uVar7);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  if (pcVar3 != (code *)0x0) {
    FUN_0c2592d8(param_1,1);
    uVar5 = (*pcVar3)(param_4,1,param_5,*(undefined4 *)(param_1 + 0x13c));
    FUN_0c2592d8(param_1,0);
    if (uVar5 == 0x10000001) {
      iVar8 = FUN_0c25c348(param_1,param_2,0,param_4,param_5);
      return iVar8;
    }
    if (param_5 != uVar5) {
      FUN_0c23f74c(param_1,0x2cb44734);
      return 0x17;
    }
  }
  return 0;
}


