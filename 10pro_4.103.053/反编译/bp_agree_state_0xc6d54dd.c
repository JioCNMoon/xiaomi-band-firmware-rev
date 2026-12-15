// bp_agree_state @ 0xc6d54dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bp_agree_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) == 0)) {
    return;
  }
  pcVar1 = (char *)func_0x0c5970e0(param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    pcVar1 = (char *)func_0x0ca41974(_DAT_0c6d551c);
    uVar3 = extraout_r2_00;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    uVar3 = extraout_r2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c24)(uVar2,pcVar1,uVar3,param_4);
  return;
}


