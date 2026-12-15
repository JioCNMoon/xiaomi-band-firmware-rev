// bp_join @ 0xc6d5499  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bp_join(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
    return;
  }
  pcVar1 = (char *)func_0x0c5970e0(param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
    pcVar1 = (char *)func_0x0ca41974(_LAB_0c6d54d8);
    uVar2 = extraout_r2_00;
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
    uVar2 = extraout_r2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c24)(uVar4,pcVar1,uVar2,param_4);
  return;
}


