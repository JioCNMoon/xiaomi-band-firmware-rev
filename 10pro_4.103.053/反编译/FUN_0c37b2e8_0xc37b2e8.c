// FUN_0c37b2e8 @ 0xc37b2e8  (thumb)

void FUN_0c37b2e8(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x28);
  piVar3 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      iVar2 = piVar3[5];
      if ((int)((iVar2 - param_4) - (uint)((uint)piVar3[4] < param_3)) < 0 ==
          (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)((uint)piVar3[4] < param_3))))
      {
        piVar4 = (int *)*piVar3;
        piVar5 = piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar1 != piVar5) &&
        (iVar2 = piVar5[5],
        (int)((param_4 - iVar2) - (uint)(param_3 < (uint)piVar5[4])) < 0 ==
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < (uint)piVar5[4])))))
       && (piVar1 = (int *)piVar5[6], piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c37fdae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x14))(piVar1,param_5,param_6,param_7);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc09190,0x2cc091e0,0x2cc091f4);
  return;
}


