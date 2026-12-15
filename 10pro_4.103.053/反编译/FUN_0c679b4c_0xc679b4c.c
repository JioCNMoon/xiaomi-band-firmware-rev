// FUN_0c679b4c @ 0xc679b4c  (thumb)

void FUN_0c679b4c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((iRam20107c1c == 0) || (iVar2 = *(int *)(iRam20107c1c + 0xc), iVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5e6f4,0x2cc5eb3c,0x2cdcd1d4);
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(char *)(iRam20107c1c + 0x10) == '\x02') {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
                    /* WARNING: Could not recover jumptable at 0x0c679b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x1c))(iVar2,uVar1);
    return;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar1 = 1;
    if (*(char *)(iRam20107c1c + 0x11) != '\x02') {
      uVar1 = 2;
    }
                    /* WARNING: Could not recover jumptable at 0x0c679bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x20))(iVar2,uVar1);
    return;
  }
  return;
}


