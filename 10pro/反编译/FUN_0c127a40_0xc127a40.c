// FUN_0c127a40 @ 0xc127a40  (thumb)

int FUN_0c127a40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_68;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb29a58,0x41,0);
LAB_0c127aa0:
    FUN_0c124180(0x2cb29a58,0x70,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x8c);
    if (iVar3 == 0) {
LAB_0c127a66:
      iVar2 = *(int *)((int)uVar4 + 0x90);
      if (iVar2 == 0) goto LAB_0c127a6c;
      if ((int)((ulonglong)uVar4 >> 0x20) == iVar2) {
        return 0;
      }
    }
    else {
      if (param_2 == iVar3) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x90);
      if (iVar3 != 0) {
        if (iVar3 == param_2) {
          return 0;
        }
        uVar4 = FUN_0c124180(0x2cb29a58,0x83,0x2cb22bec);
        goto LAB_0c127a66;
      }
LAB_0c127a6c:
      iVar3 = 1;
    }
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    if (*(char *)(iVar2 + 0x88) == -1) goto LAB_0c127aa0;
    *(char *)(iVar2 + 0x88) = *(char *)(iVar2 + 0x88) + '\x01';
    iVar3 = (int)uVar4 + iVar3 * 4;
    if (*(int *)(iVar3 + 0x8c) == 0) {
      *(int *)(iVar3 + 0x8c) = iVar2;
      return 0;
    }
  }
  iVar3 = FUN_0c124180(0x2cb29a58,0x7c,0);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x88) != '\0')) goto LAB_0c127b04;
  iVar2 = *(int *)(iVar3 + 0x8c);
  if (iVar2 == 0) {
LAB_0c127ade:
    iVar2 = *(int *)(iVar3 + 0x90);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(char *)(iVar2 + 0x88) != '\0') {
      *(char *)(iVar2 + 0x88) = *(char *)(iVar2 + 0x88) + -1;
      *(undefined4 *)(iVar3 + 0x90) = 0;
      return 0;
    }
  }
  else if (*(char *)(iVar2 + 0x88) != '\0') {
    *(char *)(iVar2 + 0x88) = *(char *)(iVar2 + 0x88) + -1;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    goto LAB_0c127ade;
  }
  FUN_0c124180(0x2cb29a58,0xaa,0);
LAB_0c127b04:
  uVar4 = FUN_0c124180(0x2cb29a58,0x9d,0);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  func_0x0c4c8980(iVar2,0,0xa0);
  iVar3 = FUN_0c110a98((int)uVar4,1);
  *(int *)(iVar2 + 0x94) = iVar3;
  if (iVar3 < 0) {
    piVar1 = (int *)FUN_0c1245bc();
    return -*piVar1;
  }
  iVar3 = FUN_0c10ff2c(iVar3,auStack_88);
  if (iVar3 < 0) {
    piVar1 = (int *)FUN_0c1245bc();
    if (0 < *piVar1) {
      return -*piVar1;
    }
  }
  else {
    *(undefined8 *)(iVar2 + 0x18) = uStack_68;
    *(undefined4 *)(iVar2 + 0x20) = uStack_78;
    *(undefined4 *)(iVar2 + 0x24) = uStack_74;
    *(undefined4 *)(iVar2 + 0x28) = uStack_80;
  }
  iVar3 = FUN_0c127fc8(iVar2,iVar2 + 0x2c,0x34);
  if (-1 < iVar3) {
    iVar3 = FUN_0c127f7c(iVar2 + 0x2c);
  }
  return iVar3;
}


