// FUN_0ca6c348 @ 0xca6c348  (thumb)

undefined4 FUN_0ca6c348(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar6;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    iVar6 = 0x200eea40;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffea;
    }
    iVar6 = 0x200ee9c0;
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_2[4] == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    piVar3 = (int *)param_2[1];
    piVar2 = *(int **)(iVar6 + 8);
    param_2[4] = 0;
    *(int **)(*param_2 + 4) = piVar3;
    *piVar3 = *param_2;
    *param_2 = 0;
    param_2[1] = 0;
    if (param_2 == piVar2) {
      piVar2 = *(int **)(iVar6 + 8);
      if (piVar2 != (int *)(iVar6 + 8)) {
        FUN_0ca6bed0(iVar6 + 0x20,&UNK_0ca6c785,piVar2[2],piVar2[3],&UNK_0ca6c785,iVar6);
        uVar5 = 0;
        goto LAB_0ca6c3b4;
      }
      FUN_0ca6c034(iVar6 + 0x20);
    }
    uVar5 = 0;
  }
LAB_0ca6c3b4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return uVar5;
}


