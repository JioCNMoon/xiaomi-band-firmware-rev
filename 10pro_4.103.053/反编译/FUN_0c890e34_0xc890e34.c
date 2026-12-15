// FUN_0c890e34 @ 0xc890e34  (thumb)

void FUN_0c890e34(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *param_1;
  if (0 < *(int *)(iVar4 + 0x98)) {
    iVar5 = 0;
    do {
      iVar1 = func_0x0c596478(iVar4);
      if (iVar1 != 0) {
        iVar6 = 0;
        iVar7 = 0;
        do {
          iVar3 = func_0x0c597210(iVar4,iVar6);
          if (iVar3 == 0) break;
          iVar2 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar6 = iVar6 + 1;
          if (iVar2 != 0) {
            if (iVar5 == iVar7) {
              func_0x0c596cf0(iVar3,0x300);
              goto LAB_0c890e9a;
            }
            iVar7 = iVar7 + 1;
          }
        } while (iVar1 != iVar6);
      }
      FUN_0ca4ef40(3,0,0x2ccc1c34,0x2ccbe4d8,0x2cdfad2c);
LAB_0c890e9a:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar4 + 0x98));
    iVar4 = *param_1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0xb8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    *(undefined4 *)(iVar4 + 0xb8) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c890ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  return;
}


