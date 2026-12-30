// FUN_0c22f2d4 @ 0xc22f2d4  (thumb)

int FUN_0c22f2d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) {
    return -2;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
LAB_0c22f2ee:
    iVar3 = 0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x58);
    iVar3 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x60) = 0;
    if ((*(int *)(param_1 + 0x70) == 0) || (iVar1 = FUN_0c22f038(), iVar1 != -1)) {
      if (uVar4 == 0 && iVar3 == 0) goto LAB_0c22f2ee;
      uVar5 = *(uint *)(param_1 + 0x1c);
      uVar2 = (uint)(uVar4 < uVar5);
      uVar6 = uVar5;
      if (iVar3 < (int)uVar2) {
        uVar6 = uVar4;
      }
      if (iVar3 < (int)uVar2) {
        uVar5 = uVar4;
      }
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x24),0,uVar6,iVar3 - uVar2,param_4);
      while( true ) {
        uVar2 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar2 + uVar5;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar5);
        *(uint *)(param_1 + 0x70) = uVar6;
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
        iVar1 = FUN_0c22f038(param_1,0);
        if (iVar1 == -1) break;
        bVar7 = uVar4 < uVar5;
        uVar4 = uVar4 - uVar5;
        iVar3 = iVar3 - (uint)bVar7;
        if (uVar4 == 0 && iVar3 == 0) goto LAB_0c22f2ee;
        uVar5 = *(uint *)(param_1 + 0x1c);
        uVar6 = uVar5;
        if (iVar3 < (int)(uint)(uVar4 < uVar5)) {
          uVar5 = uVar4;
          uVar6 = uVar4;
        }
      }
    }
    iVar3 = *(int *)(param_1 + 100);
  }
  iVar1 = FUN_0c22f038(param_1,4);
  if (iVar1 == -1) {
    iVar3 = *(int *)(param_1 + 100);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_0c22e084(param_1 + 0x6c);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x28));
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x24));
  }
  FUN_0c22e958(param_1,0);
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x18));
  iVar1 = FUN_0c0f9e48(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != -1) {
    iVar1 = iVar3;
  }
  aod_alarm_cb(param_1);
  return iVar1;
}


