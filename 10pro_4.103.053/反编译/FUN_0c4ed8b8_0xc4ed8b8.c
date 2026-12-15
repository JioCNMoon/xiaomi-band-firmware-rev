// FUN_0c4ed8b8 @ 0xc4ed8b8  (thumb)

void FUN_0c4ed8b8(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    *(ushort *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 1;
  }
  else {
    **(undefined1 **)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) goto LAB_0c4ed8da;
  }
  if (*(byte *)(param_1 + 0x48) >> 1 != 0) {
    return;
  }
LAB_0c4ed8da:
  iStack_34 = *(int *)(param_1 + 0x94);
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 == (int *)0x0) {
    uStack_38 = 0x2cdb4b74;
    if (iStack_34 == 0) {
      FUN_0ca4ef40(4,0,0x2cc228b8,0x2cc228ac,0x94);
    }
  }
  else {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uStack_38 = 0x2cdb4b74;
    if (iStack_34 == 0) {
      FUN_0ca4ef40(4,0,0x2cc228b8,0x2cc228ac,0x94);
    }
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c9c1c5c(piVar4);
    }
  }
  FUN_0c4e8ad8(auStack_24,*(undefined4 *)(param_1 + 0xe4));
  FUN_0c517820(&uStack_30,auStack_24,&uStack_38);
  iVar2 = iStack_28;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    iVar2 = (int)&uStack_30 + 1;
  }
  FUN_0c9c2d70(param_1 + 0x48,iVar2);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_28,uStack_30 & 0xfffffffe);
  }
  if (-1 < (int)(auStack_24[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_1c,auStack_24[0] & 0xfffffffe);
  return;
}


