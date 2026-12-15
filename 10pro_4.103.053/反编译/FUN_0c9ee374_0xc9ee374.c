// FUN_0c9ee374 @ 0xc9ee374  (thumb)

undefined4 FUN_0c9ee374(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf73ac,0xd1,0);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0x30);
    lVar1 = (ulonglong)((param_5 + param_3) - 1) * (ulonglong)uVar3;
    if ((int)(uint)((uint)lVar1 < *(int *)(param_1 + 0x3c) * uVar3) <=
        (int)(uVar3 * (param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0)
                      ) + (int)((ulonglong)lVar1 >> 0x20))) goto LAB_0c9ee3f4;
    iVar5 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x2c);
    uVar6 = FUN_0ca9dcb8(iVar5,iVar4,uVar3,0);
    lVar1 = (ulonglong)uVar3 * (uVar6 & 0xffffffff);
    if (iVar4 == uVar3 * (int)(uVar6 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20) &&
        iVar5 == (int)lVar1) {
      lVar1 = uVar6 + CONCAT44(param_4,param_3);
      UNRECOVERED_JUMPTABLE = (code *)**(undefined4 **)(param_1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0c9ee3de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)
                        (*(undefined4 **)(param_1 + 0x20),UNRECOVERED_JUMPTABLE,(int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20));
      return uVar2;
    }
  }
  FUN_0ca3dfe4(0x2ccf73ac,0xe2,0);
LAB_0c9ee3f4:
  FUN_0ca4ef40(0xa03,0,0x2ccf7454,0x2ce256bc);
  return 0xfffffffa;
}


