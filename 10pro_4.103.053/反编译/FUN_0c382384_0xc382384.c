// FUN_0c382384 @ 0xc382384  (thumb)

void FUN_0c382384(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x28);
  piVar4 = (int *)*piVar1;
  piVar3 = piVar1;
  if (piVar4 != (int *)0x0) {
    do {
      iVar2 = piVar4[5];
      if ((int)((iVar2 - param_4) - (uint)((uint)piVar4[4] < param_3)) < 0 ==
          (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)((uint)piVar4[4] < param_3))))
      {
        piVar5 = (int *)*piVar4;
        piVar3 = piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (((piVar1 != piVar3) &&
        (iVar2 = piVar3[5],
        (int)((param_4 - iVar2) - (uint)(param_3 < (uint)piVar3[4])) < 0 ==
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < (uint)piVar3[4])))))
       && (piVar1 = (int *)piVar3[6], piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c3823d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x5c))(piVar1,param_5,param_6);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc09190,0x2cc09210,0x2cc0bde0);
  return;
}


