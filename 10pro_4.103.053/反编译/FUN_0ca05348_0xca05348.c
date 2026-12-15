// FUN_0ca05348 @ 0xca05348  (thumb)

int FUN_0ca05348(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar3 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  if ((iVar4 == param_4 && iVar3 == param_3) && ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0)) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x40);
  if ((iVar3 == 0 && iVar4 == 0) || ((*(byte *)(param_2 + 4) & 3) != 3)) {
    if (param_1 == (int *)0x0) {
      return -0x13;
    }
  }
  else {
    if (param_1 == (int *)0x0) {
      return -0x13;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return -0x13;
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      return -0x13;
    }
    pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc);
    if (pcVar5 == (code *)0x0) {
      return -0x13;
    }
    iVar3 = (*pcVar5)(iVar1,uVar2,iVar3,iVar4,1);
    if (iVar3 != 1) goto LAB_0ca0539e;
    uVar2 = *(undefined4 *)(param_2 + 0x40);
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfd;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return -0x13;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    return -0x13;
  }
  pcVar5 = *(code **)(*(int *)(iVar3 + 0x14) + 8);
  if (pcVar5 == (code *)0x0) {
    return -0x13;
  }
  iVar3 = (*pcVar5)(iVar3,uVar2,param_3,param_4,1);
  if (iVar3 == 1) {
    *(int *)(param_2 + 0x30) = param_3;
    *(int *)(param_2 + 0x34) = param_4;
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 1;
    return 0;
  }
LAB_0ca0539e:
  if (-1 < iVar3) {
    return -0x13;
  }
  return iVar3;
}


