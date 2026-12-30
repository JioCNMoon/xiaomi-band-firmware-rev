// FUN_0c9d0de0 @ 0xc9d0de0  (thumb)

undefined4 FUN_0c9d0de0(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = (uint)(param_3 << 4) >> 0x1c;
  uVar5 = *(uint *)(param_2 + uVar2 * 8);
  iVar3 = *(int *)(param_2 + uVar2 * 8 + 4);
  if (uVar5 != 0) {
    iVar6 = 0;
    uVar2 = 0;
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 3;
      if (param_3 == *(int *)(iVar3 + iVar1)) {
        if (uVar2 < uVar5) {
          iVar3 = iVar3 + uVar2 * 0xc;
          uVar4 = *(undefined4 *)(iVar3 + 4);
          *param_5 = uVar4;
          iVar6 = FUN_0c9d08f0(param_1,uVar4,*(undefined4 *)(iVar3 + 8));
          *param_4 = iVar6;
          if (iVar6 == 0) {
            iVar6 = FUN_0c9d0990(param_1,*param_5,*(undefined4 *)(iVar3 + 8));
            *param_4 = iVar6;
            if (iVar6 == 0) {
              FUN_0c130d20(3,0x2ccb3780,0x2cb8991c,0x2cdbe838);
              return 0xffffffff;
            }
          }
          return *(undefined4 *)(iVar3 + 8);
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar5);
  }
  FUN_0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbe838);
  return 0xffffffff;
}


