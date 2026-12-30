// FUN_0c1e7ed8 @ 0xc1e7ed8  (thumb)

undefined4
FUN_0c1e7ed8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  uVar5 = *param_6;
  if (param_6[1] != -1) {
    uVar5 = ActResBP(param_1,0x2cb3bc8c);
    return uVar5;
  }
  uVar6 = FUN_0c1bea80(param_1,param_2,param_6[2],param_6[3],param_4);
  iVar4 = (int)uVar6;
  if (iVar4 != 0) {
    uVar7 = FUN_0c1e452c(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar5,0xffffffff);
    iVar1 = (int)(uVar7 >> 0x20);
    piVar2 = (int *)uVar7;
    if (iVar1 == 6) {
      if ((0xd3 < iVar4) &&
         (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
         iVar4 = *piVar2 + -1, *piVar2 = iVar4, iVar4 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    else {
      uVar6 = FUN_0c1dee08(param_1,piVar2,iVar4);
      if ((0xfffffff4ffffffff < uVar7) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar2,iVar1);
      }
      if ((int)uVar6 == 0) {
        if ((0xd3 < iVar4) &&
           (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
           iVar4 = *piVar2 + -1, *piVar2 = iVar4, iVar4 < 1)) {
          FUN_0c1b3ab0();
        }
        return 0;
      }
      if ((0xd3 < iVar4) &&
         (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
         iVar4 = *piVar2 + -1, *piVar2 = iVar4, iVar4 < 1)) {
        FUN_0c1b3ab0();
      }
      if (-1 < (int)uVar6) {
        return 1;
      }
    }
  }
  return 0;
}


