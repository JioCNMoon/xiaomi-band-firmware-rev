// FUN_0c1b4a8c @ 0xc1b4a8c  (thumb)

uint FUN_0c1b4a8c(undefined4 param_1,int param_2,int param_3,uint param_4,char param_5,
                 undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 auStack_22 [3];
  
  if (*(char *)(param_2 + param_4) == '<') {
    param_4 = param_4 + 1;
    FUN_0c21a21c(param_1,param_5);
    auStack_22[0] = param_6;
    FUN_0c21a158(param_1,auStack_22,2);
  }
  iVar3 = *(int *)(param_3 + 4);
  iVar6 = iVar3 + -5;
  pcVar4 = (char *)(param_2 + iVar6);
  if (*(char *)(param_2 + iVar6) == -0x4c) {
    if (*(char *)(param_2 + iVar3) == '\x16') {
      iVar6 = iVar3 + -4;
      *pcVar4 = '\x11';
      pcVar4 = (char *)(param_2 + iVar6);
    }
    *(undefined2 *)(pcVar4 + 1) = param_6;
    *pcVar4 = param_5 + '\x01';
    if (iVar6 + 3 < iVar3 + 2) {
      func_0x0c4c8980(iVar6 + 3 + param_2,0xb1,(iVar3 + -1) - iVar6);
    }
    return param_4;
  }
  uVar7 = FUN_0c124180(0x2cb3a3ec,0x7451,0);
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar5 = *(int *)(iVar3 + 0x7c);
  if (0 < iVar5) {
    uVar1 = iVar5 - 1;
    iVar5 = *(int *)(iVar3 + 0x74) + iVar5 * 0x10;
    do {
      if ((*(int *)(iVar5 + -0x10) == iVar6) && (*(int *)(iVar5 + -0xc) == 0)) {
        return uVar1;
      }
      uVar1 = uVar1 - 1;
      iVar5 = iVar5 + -0x10;
    } while (uVar1 != 0xffffffff);
  }
  uVar1 = *(uint *)(iVar3 + 0x88);
  do {
    uVar2 = uVar1 - 1;
    if ((int)uVar1 < 1) {
      return 0xffffffff;
    }
    uVar1 = uVar2;
  } while (iVar6 != *(int *)(*(int *)(iVar3 + 0x80) + uVar2 * 0x10));
  return uVar2 | 0x20000000;
}


