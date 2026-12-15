// FUN_0c9cc2b8 @ 0xc9cc2b8  (thumb)

undefined4 FUN_0c9cc2b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c9cc134();
  UNRECOVERED_JUMPTABLE = pcRam20120520;
  cVar1 = cRam2012051c;
  if ((cRam2012051c == '\0') && (pcRam20120520 != (code *)0x0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = iRam20120518 + 1;
    iRam20120518 = iVar3;
  }
  FUN_0c9cc224();
  if ((cVar1 == '\0') && (UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c9cc2f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return uVar2;
  }
  FUN_0ca4ef40(1,0,0x2ce140c7,0x2ce1d2b4,0x7a,param_2,iVar3,param_4);
  return 1;
}


