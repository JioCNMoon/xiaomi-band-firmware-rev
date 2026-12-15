// FUN_0c31befc @ 0xc31befc  (thumb)

int FUN_0c31befc(int param_1,int param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r8;
  undefined4 uVar3;
  undefined4 in_cr2;
  undefined8 uVar4;
  code *pcStack_18;
  
  if (param_1 == 0) {
    return 0;
  }
  pcStack_18 = UNRECOVERED_JUMPTABLE;
  if (param_2 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x28c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      iVar1 = FUN_0ca57fd4(param_2);
    }
    else {
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
    }
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,param_2);
      return iVar1;
    }
  }
  uVar3 = 0xc31bf3b;
  uVar4 = FUN_0c31bab8(param_1,0x2cbded08);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  coprocessor_store(0xc,in_cr2,unaff_r8 + -0x2f4);
  if (iVar1 == 0) {
    return 0;
  }
  if (((int)uVar4 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)((int)uVar4 + 0x28c), UNRECOVERED_JUMPTABLE != (code *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x0c31bf56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = FUN_0ca56f8c(uRam20133f48,iVar1,iVar1,0x20133f48,UNRECOVERED_JUMPTABLE,param_2,&pcStack_18
                       ,uVar3);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0xc;
  return 0;
}


