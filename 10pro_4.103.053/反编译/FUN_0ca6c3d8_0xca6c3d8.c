// FUN_0ca6c3d8 @ 0xca6c3d8  (thumb)

undefined4 FUN_0ca6c3d8(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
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
  while( true ) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2[4] == 0) {
      uVar7 = 0xfffffffe;
    }
    else {
      piVar4 = (int *)param_2[1];
      piVar2 = *(int **)(iVar6 + 8);
      param_2[4] = 0;
      *(int **)(*param_2 + 4) = piVar4;
      iVar3 = *param_2;
      *piVar4 = iVar3;
      *param_2 = 0;
      param_2[1] = 0;
      if (param_2 == piVar2) {
        piVar2 = *(int **)(iVar6 + 8);
        if (piVar2 == (int *)(iVar6 + 8)) {
          FUN_0ca6c034(iVar6 + 0x20);
        }
        else {
          FUN_0ca6bed0(iVar6 + 0x20,iVar3,piVar2[2],piVar2[3],&UNK_0ca6c785,iVar6);
        }
      }
      uVar7 = 0;
    }
    if (*(byte *)(iVar6 + 0x38) == 0) break;
    iVar3 = iVar6;
    while ((param_2 != *(int **)(iVar3 + 0x54) ||
           (*(int *)(iRam200b8060 + 0x34) == *(int *)(iVar3 + 0x50)))) {
      iVar3 = iVar3 + 0x1c;
      if (iVar3 == (short)(ushort)*(byte *)(iVar6 + 0x38) * 0x1c + iVar6) goto LAB_0ca6c46e;
    }
    *(short *)(iVar3 + 0x68) = *(short *)(iVar3 + 0x68) + 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    FUN_0ca42b98(iVar3 + 0x58);
  }
LAB_0ca6c46e:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  return uVar7;
}


