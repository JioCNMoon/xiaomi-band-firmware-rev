// FUN_0c60f640 @ 0xc60f640  (thumb)

void FUN_0c60f640(int param_1,byte *param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *param_2 - 9;
  switch(*param_2) {
  case 9:
    if ((*param_3 == '\b') &&
       (iVar4 = *(int *)(param_3 + 8), iVar3 = FUN_0c61c914(), iVar3 <= iVar4)) {
      *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
    }
    FUN_0c60e174(param_1,param_3,param_2[8]);
    return;
  case 10:
    iVar3 = FUN_0c60e950(param_1,param_3);
    FUN_0c60d9bc(param_1,iVar3 << 7 | *(int *)(param_2 + 8) << 0x10 | 10);
    if (*param_3 != '\b') {
      return;
    }
    goto LAB_0c60f6ce;
  case 0xc:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar3 = FUN_0c60d17c(param_1,param_3,param_3,iVar3,param_4);
    if (iVar3 == 0) {
      FUN_0c60e950(param_1,param_3);
      uVar5 = 0;
    }
    else {
      uVar5 = 0x8000;
    }
    FUN_0c60d9bc(param_1,uVar5 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x10);
    break;
  case 0xd:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar3 = FUN_0c60d17c(param_1,param_3,param_3,iVar3,param_4);
    if (iVar3 == 0) {
      FUN_0c60e950(param_1,param_3);
      uVar5 = 0;
    }
    else {
      uVar5 = 0x8000;
    }
    FUN_0c60d9bc(param_1,uVar5 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0xf);
    break;
  case 0xe:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar3 = FUN_0c60d17c(param_1,param_3,param_3,iVar3,param_4);
    if (iVar3 == 0) {
      FUN_0c60e950(param_1,param_3);
      uVar5 = 0;
    }
    else {
      uVar5 = 0x8000;
    }
    FUN_0c60d9bc(param_1,uVar5 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x11);
    break;
  case 0xf:
    bVar1 = param_2[10];
    sVar2 = *(short *)(param_2 + 8);
    iVar3 = FUN_0c60d17c(param_1,param_3,param_3,iVar3,param_4);
    if (iVar3 == 0) {
      FUN_0c60e950(param_1,param_3);
      uVar5 = 0;
    }
    else {
      uVar5 = 0x8000;
    }
    FUN_0c60d9bc(param_1,uVar5 | *(int *)(param_3 + 8) << 0x18 | (uint)bVar1 << 7 |
                         (int)sVar2 << 0x10 | 0x12);
  }
  if (*param_3 == '\b') {
LAB_0c60f6ce:
    iVar4 = *(int *)(param_3 + 8);
    iVar3 = FUN_0c61c914(param_1);
    if (iVar3 <= iVar4) {
      *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


