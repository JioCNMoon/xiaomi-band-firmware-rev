// FUN_0c0e9974 @ 0xc0e9974  (thumb)

uint FUN_0c0e9974(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int aiStack_2c [2];
  
  piVar5 = param_1 + 0x16;
  iVar6 = *param_1;
  FUN_0c126a80(piVar5);
  if (param_3 == 0) {
    for (piVar4 = (int *)param_1[0x1c]; piVar4 != param_1 + 0x1b; piVar4 = (int *)piVar4[1]) {
      if ((char)piVar4[5] != '\0') {
        *(undefined1 *)(piVar4 + 5) = 0;
        piVar4[4] = piVar4[4] | 1;
        if ((char)piVar4[3] != '\0') {
          *(undefined1 *)((int)piVar4 + 0xd) = 1;
          FUN_0c110b44(piVar4 + 2,1,2);
        }
      }
    }
    FUN_0c126ba0(piVar5);
    return 0;
  }
  uVar7 = param_1[2];
  uVar3 = param_3 / uVar7;
  if (uVar3 * uVar7 - param_3 != 0) {
    FUN_0c126ba0(piVar5);
    return 0xffffffea;
  }
  piVar4 = param_1 + 0x11;
  iVar1 = FUN_0c12638c(piVar4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c1261ec(piVar4,0,param_1[2] * *(int *)(iVar6 + 4));
    if ((int)uVar2 < 0) {
      FUN_0c126ba0(piVar5,0);
      return uVar2;
    }
    uVar2 = FUN_0c1261ec(param_1 + 0xc,0,*(int *)(iVar6 + 4) << 2);
    if ((int)uVar2 < 0) {
      FUN_0c126314(piVar4);
      FUN_0c126ba0(piVar5);
      return uVar2;
    }
  }
  FUN_0c1265c8(piVar4,param_2,param_3);
  iVar6 = param_1[5];
  if (iVar6 == -1) {
    iVar6 = 1;
  }
  if (uVar7 <= param_3) {
    do {
      param_1[8] = param_1[8] + iVar6;
      FUN_0c1265c8(param_1 + 0xc,param_1 + 8,4);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  for (piVar4 = (int *)param_1[0x1c]; piVar4 != param_1 + 0x1b; piVar4 = (int *)piVar4[1]) {
    if ((0 < param_1[8] - piVar4[0xe]) &&
       ((piVar4[0xc] == -1 ||
        (piVar4[0xc] - ((uint)param_1[5] >> 1) <= (uint)(param_1[8] - piVar4[0xe]))))) {
      FUN_0c12a2e8(piVar4 + 6,aiStack_2c);
      if (aiStack_2c[0] < 1) {
        FUN_0c1470d0(piVar4 + 6);
      }
      if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1e) < 0) {
        FUN_0c110b44(piVar4 + 2,1);
      }
    }
  }
  FUN_0c126ba0(piVar5);
  return param_3;
}


