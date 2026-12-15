// FUN_0c37b408 @ 0xc37b408  (thumb)

undefined4 FUN_0c37b408(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08eb4,0x2cc08f10,0x2cc08f1c);
    return 0x16;
  }
  piVar1 = (int *)(param_1 + 0x28);
  piVar4 = (int *)*piVar1;
  piVar6 = piVar1;
  if (piVar4 != (int *)0x0) {
    do {
      iVar3 = piVar4[5];
      if ((int)((iVar3 - param_4) - (uint)((uint)piVar4[4] < param_3)) < 0 ==
          (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)((uint)piVar4[4] < param_3))))
      {
        piVar5 = (int *)*piVar4;
        piVar6 = piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (((piVar1 != piVar6) &&
        (iVar3 = piVar6[5],
        (int)((param_4 - iVar3) - (uint)(param_3 < (uint)piVar6[4])) < 0 ==
        (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < (uint)piVar6[4])))))
       && (piVar1 = (int *)piVar6[6], piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c38235c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_5);
      return uVar2;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc09190,0x2cc091f8,0x2cc0920c);
  return 0x7e;
}


