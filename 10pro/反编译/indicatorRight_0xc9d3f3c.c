// indicatorRight @ 0xc9d3f3c  (FUN_0c3a2658)

undefined4
indicatorRight(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  uVar3 = (uint)(param_3 << 4) >> 0x1c;
  uVar4 = *(uint *)(param_2 + uVar3 * 8);
  iVar5 = *(int *)(param_2 + uVar3 * 8 + 4);
  if (uVar4 != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 3;
      if (param_3 == *(int *)(iVar5 + iVar1)) {
        if (uVar3 < uVar4) {
          iVar5 = iVar5 + uVar3 * 0xc;
          uVar2 = *(undefined4 *)(iVar5 + 4);
          *param_5 = uVar2;
          piVar7 = param_4;
          iVar6 = flexBasis(param_1,uVar2,*(undefined4 *)(iVar5 + 8));
          *param_4 = iVar6;
          if (iVar6 == 0) {
            func_0x0c130d20(3,0x2ccb3780,0x2cb8991c,0x2cdbea9c,piVar7);
            return 0xffffffff;
          }
          return *(undefined4 *)(iVar5 + 8);
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar4);
  }
  func_0x0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbea9c,param_4);
  return 0xffffffff;
}


