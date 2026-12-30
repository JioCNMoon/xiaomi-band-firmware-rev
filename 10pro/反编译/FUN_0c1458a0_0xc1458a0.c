// FUN_0c1458a0 @ 0xc1458a0  (thumb)

undefined8 FUN_0c1458a0(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xf);
  if (4 < uVar2 - 4) {
    FUN_0c124180(0x2cb2bed4,0x40,0);
    software_bkpt(0xd4);
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iRam200b24b0 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam200b24b0 + (iRam200b24ac - 1U & 0xb) * 4);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0xb)) {
        iVar4 = 0;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    return CONCAT44(uVar2,iVar4);
  }
  iVar4 = *param_1;
  piVar3 = (int *)param_1[1];
  if (piVar3 == (int *)0x0) {
    piVar5 = *(int **)(uVar2 * 8 + 0x200b2464);
    uVar2 = (uint)*(byte *)(uVar2 * 8 + 0x200b2468);
    if ((int)(uVar2 << 0x1c) < 0) {
      uVar2 = param_1[0x1b];
      piVar5 = (int *)((int)piVar5 + uVar2);
    }
    *piVar5 = iVar4;
  }
  else {
    *piVar3 = iVar4;
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2464);
    uVar2 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2468) << 0x1c;
    if ((int)uVar2 < 0) {
      uVar2 = param_1[0x1b];
      iVar4 = iVar4 + uVar2;
    }
  }
  *(int **)(iVar4 + 4) = piVar3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return CONCAT44(uVar2,param_1);
}


