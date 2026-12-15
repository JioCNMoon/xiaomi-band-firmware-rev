// FUN_0ca69af8 @ 0xca69af8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6c468) */

undefined4 FUN_0ca69af8(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  while( true ) {
    piVar2 = piRam200ee9c8;
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_1[4] == 0) {
      uVar6 = 0xfffffffe;
    }
    else {
      piVar4 = (int *)param_1[1];
      param_1[4] = 0;
      *(int **)(*param_1 + 4) = piVar4;
      iVar3 = *param_1;
      *piVar4 = iVar3;
      *param_1 = 0;
      param_1[1] = 0;
      if (param_1 == piVar2) {
        if (piRam200ee9c8 == (int *)0x200ee9c8) {
          FUN_0ca6c034(0x200ee9e0);
        }
        else {
          FUN_0ca6bed0(0x200ee9e0,iVar3,piRam200ee9c8[2],piRam200ee9c8[3],&UNK_0ca6c785,0x200ee9c0);
        }
      }
      uVar6 = 0;
    }
    if (bRam200ee9f8 == 0) break;
    iVar3 = 0x200ee9c0;
    while ((param_1 != *(int **)(iVar3 + 0x54) ||
           (*(int *)(iRam200b8060 + 0x34) == *(int *)(iVar3 + 0x50)))) {
      iVar3 = iVar3 + 0x1c;
      if (iVar3 == (short)(ushort)bRam200ee9f8 * 0x1c + 0x200ee9c0) goto LAB_0ca6c46e;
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
  return uVar6;
}


