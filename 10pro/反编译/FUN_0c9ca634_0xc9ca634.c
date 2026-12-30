// FUN_0c9ca634 @ 0xc9ca634  (thumb)

void FUN_0c9ca634(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 auStack_24 [2];
  
  bVar2 = *(byte *)(param_2 + 0x14);
  uVar7 = (uint)bVar2;
  uVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x84) + 9);
  if (*(char *)(param_3 + 10) == '\0') {
    uVar7 = uVar7 & 4;
    if ((bVar2 & 4) != 0) {
      uVar7 = uVar9 - 1;
    }
  }
  else {
    uVar8 = (uint)*(float *)(param_3 + 4);
    if ((int)(uVar7 << 0x1e) < 0) {
      piVar5 = *(int **)(param_2 + 0x18);
      if ((bVar2 & 1) == 0) {
        uVar7 = uVar7 & 1;
        do {
          piVar5 = piVar5 + 1;
          uVar6 = uVar7 + 1;
          if ((int)uVar8 < *piVar5) break;
          uVar7 = uVar6;
        } while (uVar6 < uVar9 - 1);
      }
      else {
        uVar7 = 0;
        do {
          uVar6 = uVar7 + 1;
          if ((int)uVar8 < piVar5[uVar6 * 2 + 1]) break;
          uVar7 = uVar6;
        } while (uVar6 < uVar9 - 1);
      }
    }
    else {
      uVar7 = uVar8 & ~((int)uVar8 >> 0x1f);
    }
    if (uVar9 <= uVar7) {
      uVar7 = uVar9 - 1;
    }
  }
  if (*(uint *)(param_1 + 0x88) != uVar7) {
    *(uint *)(param_1 + 0x88) = uVar7;
    bVar2 = *(byte *)(param_2 + 0x14);
    uVar8 = bVar2 & 1;
    uVar9 = uVar8;
    if ((bVar2 & 1) != 0) {
      iVar4 = *(int *)(param_2 + 0x18);
      if ((int)((uint)bVar2 << 0x1e) < 0) {
        iVar1 = uVar7 * 8;
        sVar3 = *(short *)(iVar4 + uVar7 * 8);
      }
      else {
        iVar1 = uVar7 * 4;
        sVar3 = *(short *)(iVar4 + uVar7 * 4);
      }
      uVar8 = (uint)*(short *)(iVar4 + iVar1 + 2);
      uVar9 = (int)sVar3;
    }
    auStack_24[0] = 0;
    iVar4 = FUN_0c9d557c(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74),
                         *(undefined4 *)(param_1 + 0x78),uVar7,auStack_24);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2ccb2978,0x2cb8991c,0x2cdbdd04);
      auStack_24[0] = 0;
    }
    iVar4 = *(int *)(param_1 + 100);
    if (iVar4 != 0) {
      func_0x0ca01218(iVar4);
      FUN_0c404c74(iVar4);
    }
    *(undefined4 *)(param_1 + 100) = auStack_24[0];
    func_0x0ca00230(param_1);
    func_0x0ca01140(param_1,*(int *)(param_1 + 0x68) + uVar9);
    func_0x0ca01370(param_1,*(int *)(param_1 + 0x6c) + uVar8);
    if (*(short *)(param_2 + 0x16) != 0) {
      func_0x0ca01088(param_1,0);
      func_0x0ca01038(param_1,*(short *)(param_2 + 0x16) * 10);
    }
    func_0x0ca01218(*(undefined4 *)(param_1 + 100));
  }
  return;
}


