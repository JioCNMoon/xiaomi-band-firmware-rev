// FUN_0c1e2318 @ 0xc1e2318  (thumb)

int * FUN_0c1e2318(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  iVar5 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar5;
  if ((iVar5 < 1) && (iVar5 = FUN_0c1cfdec(), iVar5 != 0)) {
    return (int *)0x0;
  }
  param_9 = param_9 | 1;
  if (param_4 == -1) {
    iVar5 = (uint)*(byte *)(param_3 + 5) << 0x1b;
    if (-1 < iVar5) {
      piVar2 = (int *)ActResBP(param_1,0x2cb3af58);
      return piVar2;
    }
    if (*(ushort *)(param_3 + 6) == 0xd) {
      if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x11) << 0x1d) < 0) {
        piVar2 = (int *)FUN_0c1bf0a8(param_1,param_7,param_3,0xffffffff,0,3,param_5,param_6,param_7,
                                     param_8,param_9);
        return piVar2;
      }
      uVar7 = FUN_0c1e1988(param_1,iVar5,param_5,param_6,1);
      iVar5 = (int)(uVar7 >> 0x20);
      piVar2 = (int *)uVar7;
      if (iVar5 == 6) {
        return (int *)0x0;
      }
      uVar8 = FUN_0c1bf0a8(param_1,param_7,param_3,0xffffffff,uVar7,param_5,param_6,param_7,param_8,
                           param_9);
      iVar3 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if ((iVar3 != -1) && (iVar3 != 6)) {
        if (uVar8 < 0xfffffff500000000) {
          return piVar2;
        }
        iVar5 = *piVar1;
        *piVar1 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar3);
          return piVar2;
        }
        return piVar2;
      }
      if (uVar7 < 0xfffffff500000000) {
        return piVar1;
      }
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar5);
        return piVar1;
      }
      return piVar1;
    }
    pcVar4 = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                        (uint)*(ushort *)(param_3 + 6) * 0x18 + 0x10);
    if (pcVar4 != (code *)0x0) {
      piVar2 = (int *)(*pcVar4)(param_1,pcVar4,param_3,0xffffffff,param_5,param_6,param_7,param_8,
                                param_9);
      return piVar2;
    }
  }
  piVar2 = (int *)ActResBP(param_1,0x2cb3a944);
  return piVar2;
}


