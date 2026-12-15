// FUN_0c77ccb4 @ 0xc77ccb4  (thumb)

void FUN_0c77ccb4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = FUN_0c77b58c();
  func_0x0c596e18(param_3,0,0x30);
  iVar4 = 0;
  do {
    iVar2 = iVar4 * 8;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    if (*(ushort *)(iVar2 + 0x2cddd564) == param_1) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cddd568);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c77ccfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar3,param_3);
      return;
    }
  } while (iVar4 != 0x6f);
  return;
}


