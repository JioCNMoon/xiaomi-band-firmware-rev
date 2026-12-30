// FUN_0c1d37e0 @ 0xc1d37e0  (thumb)

uint FUN_0c1d37e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iStack_30;
  int aiStack_2c [2];
  
  piVar7 = *(int **)(param_1 + 0x34);
  if (piVar7 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(short *)(param_1 + 0x28);
    if (((uVar6 & 0x6000) == 0x2000) && ((int)(uVar6 & 0xffff9fff) < 0x7d1)) {
      uVar6 = 0;
    }
    do {
      uVar1 = FUN_0c1d3760(param_1,piVar7);
      iVar2 = FUN_0c1d37b4(param_1,piVar7);
      aiStack_2c[0] = 0;
      iStack_30 = *piVar7;
      FUN_0c1cfbcc(&iStack_30);
      while (iVar5 = iStack_30, *(char *)(iStack_30 + aiStack_2c[0]) != '\0') {
        if ((param_2 != 0) && (param_2 <= uVar6)) {
          return param_2;
        }
        uVar3 = FUN_0c1d71dc(iStack_30,aiStack_2c);
        uVar4 = FUN_0c1d71dc(aiStack_2c[0] + iVar5,0);
        iVar5 = FUN_0c1d2984(uVar1,uVar3,uVar4);
        uVar6 = uVar6 + iVar5 + iVar2;
      }
      piVar7 = *(int **)((int)piVar7 + *(int *)(param_1 + 0x30) + 4);
    } while (piVar7 != (int *)0x0);
    uVar6 = uVar6 - iVar2;
  }
  return uVar6;
}


