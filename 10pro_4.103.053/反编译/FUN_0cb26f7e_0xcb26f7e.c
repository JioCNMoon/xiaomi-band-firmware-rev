// FUN_0cb26f7e @ 0xcb26f7e  (thumb)

void FUN_0cb26f7e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0cb26f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0xc))();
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


