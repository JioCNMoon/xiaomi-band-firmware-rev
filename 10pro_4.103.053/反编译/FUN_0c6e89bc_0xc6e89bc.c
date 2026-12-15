// FUN_0c6e89bc @ 0xc6e89bc  (thumb)

void FUN_0c6e89bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = func_0x0c597408();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) != 0)) && (*(short *)(param_1 + 8) == 4)) {
    iVar1 = FUN_0c6ee008();
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xc);
    uVar2 = FUN_0c8a2ff8(uRam20109998,uRam2010999c,0);
                    /* WARNING: Could not recover jumptable at 0x0c6e89f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(1,uVar2,0);
    return;
  }
  return;
}


