// FUN_0c9ee5b8 @ 0xc9ee5b8  (thumb)

undefined4
FUN_0c9ee5b8(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    FUN_0ca3dfe4(0x2ccf73ac,0x113,0);
  }
  else if ((int)(param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0)) <
           (int)(uint)((param_5 + param_3) - 1 <
                      *(int *)(param_1 + 0x3c) * (uint)*(ushort *)(param_1 + 0x30))) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 8);
                    /* WARNING: Could not recover jumptable at 0x0c9ee5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)
                      (*(int *)(param_1 + 0x20),UNRECOVERED_JUMPTABLE,
                       param_3 + *(uint *)(param_1 + 0x28),
                       param_4 + *(int *)(param_1 + 0x2c) +
                                 (uint)CARRY4(param_3,*(uint *)(param_1 + 0x28)));
    return uVar1;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7488,0x2ce256d4);
  return 0xfffffffa;
}


