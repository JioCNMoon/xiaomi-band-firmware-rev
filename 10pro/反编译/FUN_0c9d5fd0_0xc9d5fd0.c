// FUN_0c9d5fd0 @ 0xc9d5fd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9d5fd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d6b8,0x2cb8991c,0x2cdbf0c8);
    return;
  }
  iVar2 = FUN_0c9b8948();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccb49e0,0x2cb8991c,0x2cdbf0c8);
  }
  else {
    if (*(char *)(iVar2 + 0x94) == '\0') {
      iVar2 = FUN_0c9b8960();
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccb4968,0x2cb8991c,0x2cdbf0c8);
        return;
      }
      iStack_2c = iVar2 + 8;
      piVar3 = (int *)FUN_0c9b8a34(iStack_2c);
      if (piVar3 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *piVar3;
      }
    }
    else {
      iStack_2c = iVar2 + 8;
      piVar3 = (int *)FUN_0c9b8a34(iStack_2c);
      if (piVar3 != (int *)0x0) {
        iVar6 = *(int *)(iVar2 + 0xa0);
        iVar8 = *(int *)(iVar2 + 0x9c);
        iVar4 = *piVar3 * 0x41 + iVar6;
        if (iVar8 != 0) {
          iVar7 = 0;
          do {
            iVar5 = func_0x0ca00a48(iVar4,iVar6);
            if ((iVar5 == 0) && (*(char *)(iVar6 + 0x40) == '\x01')) goto LAB_0c9d6016;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x41;
          } while (iVar7 != iVar8);
        }
      }
      iVar7 = 1;
    }
LAB_0c9d6016:
    piVar1 = _FUN_0c9d6158;
    FUN_0c9bc548(iVar2,1);
    iVar6 = *piVar1;
    if (iVar6 != 0) {
      iVar4 = func_0x0ca00a48(iVar6,iStack_2c);
      if (iVar4 == 0) {
        FUN_0c9c1300(*(undefined4 *)(iVar6 + 0x50));
        FUN_0c9c135c(*(undefined4 *)(iVar6 + 0x50));
        FUN_0c9b91f0(piVar3);
        FUN_0c130d20(6,0x2ccb4a08,0x2cb8991c,0x2cdbf0c8,iStack_2c);
        return;
      }
      FUN_0c130d20(6,_FUN_0c9d6164,0x2cb8991c,0x2cdbf0e0,iVar6);
      FUN_0c9c1300(*(undefined4 *)(iVar6 + 0x50));
      if (*piVar1 != 0) {
        FUN_0c9d59bc();
      }
      *piVar1 = 0;
    }
    iVar2 = FUN_0c9d5884(param_1,iVar2,iVar7,piVar3);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0c9b91f0(piVar3);
      FUN_0c130d20(6,0x2ccb4a3c,0x2cb8991c,0x2cdbf0c8,iStack_2c);
      return;
    }
    FUN_0c9c135c(*(undefined4 *)(iVar2 + 0x50));
    FUN_0c9b91f0(piVar3);
    FUN_0c130d20(6,0x2ccb4a68,0x2cb8991c,0x2cdbf0c8,iStack_2c);
  }
  return;
}


