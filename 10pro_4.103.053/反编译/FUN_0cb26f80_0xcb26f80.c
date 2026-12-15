// FUN_0cb26f80 @ 0xcb26f80  (thumb)

void FUN_0cb26f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined8 uVar2;
  
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0cb26f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  uVar2 = FUN_0cb26bec();
  iVar1 = (int)uVar2;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar2 >> 0x20);
  }
  return;
}


