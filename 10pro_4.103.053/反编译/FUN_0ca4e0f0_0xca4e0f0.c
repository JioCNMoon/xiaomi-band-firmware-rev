// FUN_0ca4e0f0 @ 0xca4e0f0  (thumb)

int FUN_0ca4e0f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c9ffe30(param_2,0,aiStack_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    func_0x0cbbb510(param_1,0,0xa0);
    pcVar3 = *(code **)(*(int *)(aiStack_1c[0] + 0x14) + 0x10);
    if ((((pcVar3 != (code *)0x0) && (*(int *)(*(int *)(aiStack_1c[0] + 0x14) + 0xc) != 0)) &&
        (iVar2 = (*pcVar3)(aiStack_1c[0],param_1 + 0x20), iVar1 = aiStack_1c[0], -1 < iVar2)) &&
       ((0 < *(short *)(param_1 + 0x30) &&
        (*(int *)(param_1 + 0x28) != 0 || *(int *)(param_1 + 0x2c) != 0)))) {
      iVar2 = FUN_0ca57fd4();
      *(int *)(param_1 + 0x98) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 8) = 0xca4e0d9;
        *(undefined4 *)(param_1 + 0x10) = 0xca4de99;
        *(undefined4 *)(param_1 + 0x14) = 0xca4de41;
        *(int *)(param_1 + 0x18) = iVar1;
        *(undefined4 *)(param_1 + 0xc) = 0xca4df9d;
        return 0;
      }
      FUN_0c9ffea0(iVar1);
      return -0xc;
    }
    FUN_0c9ffea0(aiStack_1c[0]);
  }
  return -0x16;
}


