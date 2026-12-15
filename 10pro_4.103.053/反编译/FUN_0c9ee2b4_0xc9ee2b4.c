// FUN_0c9ee2b4 @ 0xc9ee2b4  (thumb)

undefined4
FUN_0c9ee2b4(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  undefined8 uVar7;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    FUN_0ca3dfe4(0x2ccf73ac,0x133,0);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0xc);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xffffffda;
    }
    uVar5 = *(uint *)(param_1 + 0x38);
    uVar2 = (param_5 + param_3) - 1;
    iVar3 = uVar2 + uVar5;
    uVar7 = FUN_0ca9dcb8(iVar3 + -1,
                         (param_4 + (uint)CARRY4(param_5,param_3) + -1 +
                          (uint)(param_5 + param_3 != 0) + (uint)CARRY4(uVar2,uVar5)) -
                         (uint)(iVar3 == 0),uVar5,0);
    if ((int)(uint)(*(uint *)(param_1 + 0x3c) < (uint)uVar7) <= -(int)((ulonglong)uVar7 >> 0x20)) {
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x28) * (ulonglong)*(uint *)(param_1 + 0x34);
      uVar2 = (uint)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0c9ee33a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)
                        (iVar6,UNRECOVERED_JUMPTABLE,uVar2 + param_3,
                         *(uint *)(param_1 + 0x34) * *(int *)(param_1 + 0x2c) +
                         (int)((ulonglong)lVar1 >> 0x20) + param_4 + (uint)CARRY4(uVar2,param_3));
      return uVar4;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7420,0x2ce256e0);
  return 0xfffffffa;
}


