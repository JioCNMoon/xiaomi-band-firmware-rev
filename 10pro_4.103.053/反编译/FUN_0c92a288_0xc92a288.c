// FUN_0c92a288 @ 0xc92a288  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c92a288(uint param_1,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr2;
  
  iVar1 = FUN_0c929ed4();
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    iVar1 = FUN_0ca3dfe4(0x2ccded04,0xa7,0);
    coprocessor_storelong(0xc,in_cr2,iVar1 + -0x334);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(piVar2 + 2) = (short)param_1;
  piVar2[3] = (int)UNRECOVERED_JUMPTABLE;
  iVar3 = *(int *)(iVar1 + 0x44);
  *piVar2 = iVar1 + 0x40;
  piVar2[1] = iVar3;
  **(int **)(iVar1 + 0x44) = (int)piVar2;
  *(int **)(iVar1 + 0x44) = piVar2;
  if ((int)(param_1 << 0x10) < 0) {
    iVar1 = iVar1 + 0x20;
  }
  bVar4 = (1 << (param_1 & 0x1f) & *(uint *)(iVar1 + ((param_1 << 0x11) >> 0x16) * 4)) != 0;
  FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b6c8,UNRECOVERED_JUMPTABLE,param_1,bVar4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c92a2fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,bVar4);
  return;
}


