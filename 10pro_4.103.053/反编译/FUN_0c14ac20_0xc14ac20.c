// FUN_0c14ac20 @ 0xc14ac20  (thumb)

void FUN_0c14ac20(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    return;
  }
  if (0x1f < param_3) {
    param_3 = 0x20;
  }
  iVar4 = param_1 + 0x120;
  if ((param_3 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    if (*(int *)(param_1 + 0x128) == 0) {
      FUN_0c1738d8(iVar4,param_3,4,0,param_4);
    }
    else {
      FUN_0c1739f8(iVar4,param_3);
    }
  }
  else {
    uVar5 = param_3 * 2;
    if (0x1f < (int)uVar5) {
      uVar5 = 0x20;
    }
    *(undefined4 *)(param_1 + 0x124) = 0;
    if (*(int *)(param_1 + 0x128) == 0) {
      FUN_0c1738d8(iVar4,uVar5,4,0,param_4);
    }
    else {
      FUN_0c1739f8(iVar4,uVar5);
    }
    if (param_3 != (uVar5 & 0xffff)) {
      uVar6 = 0;
      do {
        uVar1 = uVar6 & 0xffff;
        uVar6 = uVar6 + 1;
        FUN_0c173ad8(iVar4,param_2 + (uVar1 - param_3 * (uVar1 / param_3) & 0xffff) * 4);
      } while (uVar5 != uVar6);
      return;
    }
  }
  iVar2 = param_2;
  do {
    iVar3 = iVar2 + 4;
    FUN_0c173ad8(iVar4,iVar2);
    iVar2 = iVar3;
  } while (param_2 + param_3 * 4 != iVar3);
  return;
}


