// FUN_0ca4e398 @ 0xca4e398  (thumb)

int FUN_0ca4e398(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int aiStack_1c [2];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c9ffe30(param_2,0,aiStack_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    func_0x0cbbb510(param_1,0,0xa8);
    pcVar2 = *(code **)(*(int *)(aiStack_1c[0] + 0x14) + 0x10);
    if ((((pcVar2 != (code *)0x0) && (*(int *)(*(int *)(aiStack_1c[0] + 0x14) + 8) != 0)) &&
        (iVar1 = (*pcVar2)(aiStack_1c[0],param_1 + 0x20), -1 < iVar1)) &&
       ((0 < *(short *)(param_1 + 0x30) &&
        (*(int *)(param_1 + 0x28) != 0 || *(int *)(param_1 + 0x2c) != 0)))) {
      iVar1 = FUN_0ca57fd4();
      *(int *)(param_1 + 0x98) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
        *(undefined4 *)(param_1 + 8) = 0xca4e379;
        *(undefined4 *)(param_1 + 0xc) = 0xca4e1f5;
        *(int *)(param_1 + 0x18) = aiStack_1c[0];
        *(undefined4 *)(param_1 + 0x10) = 0xca4e195;
        return 0;
      }
      FUN_0c9ffea0(aiStack_1c[0]);
      return -0xc;
    }
    FUN_0c9ffea0(aiStack_1c[0]);
  }
  return -0x16;
}


