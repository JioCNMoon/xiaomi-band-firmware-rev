// FUN_0c23d2cc @ 0xc23d2cc  (thumb)

ulonglong FUN_0c23d2cc(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  iVar5 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar5;
  if ((iVar5 < 1) && (iVar5 = FUN_0c22c420(), iVar5 != 0)) {
    return 0x600000000;
  }
  if (param_4 == -1) {
    iVar5 = (uint)*(byte *)(param_3 + 5) << 0x1b;
    if (-1 < iVar5) {
      uVar4 = 0x2cbe22f4;
      goto LAB_0c23d3a4;
    }
    if (*(ushort *)(param_3 + 6) == 0xd) {
      if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x11) << 0x1d) < 0) {
        uVar7 = FUN_0c21b9d8(param_1,param_7,param_3,0xffffffff,0,3,param_5,param_6,param_7,param_8,
                             param_9 | 1);
        return uVar7;
      }
      uVar7 = FUN_0c23cc38(param_1,iVar5,param_5,param_6,1);
      iVar5 = (int)(uVar7 >> 0x20);
      piVar1 = (int *)uVar7;
      if (iVar5 == 6) {
        return 0x600000000;
      }
      uVar8 = FUN_0c21b9d8(param_1,param_7,param_3,0xffffffff,uVar7,param_5,param_6,param_7,param_8,
                           param_9 | 1);
      iVar3 = (int)(uVar8 >> 0x20);
      piVar2 = (int *)uVar8;
      if ((iVar3 != -1) && (iVar3 != 6)) {
        if (uVar8 < 0xfffffff500000000) {
          return uVar7;
        }
        iVar5 = *piVar2;
        *piVar2 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar3);
          return uVar7;
        }
        return uVar7;
      }
      if (uVar7 < 0xfffffff500000000) {
        return uVar8;
      }
      iVar6 = *piVar1;
      *piVar1 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar5);
        return uVar8;
      }
      return uVar8;
    }
    UNRECOVERED_JUMPTABLE =
         *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                    (uint)*(ushort *)(param_3 + 6) * 0x18 + 0x10);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c23d416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,0xffffffff);
      return uVar7;
    }
  }
  uVar4 = 0x2cbe1cf0;
LAB_0c23d3a4:
  uVar7 = FUN_0c226198(param_1,4,uVar4);
  return uVar7;
}


