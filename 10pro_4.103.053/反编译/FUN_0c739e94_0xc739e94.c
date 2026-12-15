// FUN_0c739e94 @ 0xc739e94  (thumb)

void FUN_0c739e94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c732614();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c739eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x58))(iVar1,param_2);
    return;
  }
  return;
}


