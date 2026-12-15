// bes_nand_isbad @ 0xc668bed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_isbad(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *_DAT_0c668cb8;
  if (iVar3 == 0) {
    return;
  }
  if ((param_2 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    cVar1 = *(char *)(iVar3 + 0x10);
    uVar2 = *(undefined1 *)(iVar3 + 0x11);
    if (param_3 == 0) {
      uVar4 = func_0x0ca41974(_DAT_0c668cc8);
      func_0x0c5f7534(param_2,0,uVar4,0,0,cVar1);
      param_2 = func_0x0c5f7a38(param_2);
    }
    else {
      if ((param_3 != 1) || (cVar1 == '\0')) {
        uVar4 = func_0x0ca41974(_DAT_0c668cc0);
        func_0x0c5f7534(param_2,0,uVar4,0,0,0);
        uVar4 = func_0x0c5f77ac(param_2);
        func_0x0c595b38(uVar4,1,0);
        goto SUB_0c595e50;
      }
      uVar4 = func_0x0ca41974(_DAT_0c668cbc);
      func_0x0c5f7534(param_2,0,uVar4,0,0,uVar2);
      uVar4 = func_0x0c5f77ac(param_2);
      func_0x0c595b38(uVar4,1,0);
      param_2 = func_0x0c5f7a38(param_2);
    }
    if (param_2 != 0) {
SUB_0c595e50:
      func_0x0c5964a8(param_2,_DAT_0c668cc4);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(param_2,_DAT_0c668cc4,7,param_3);
      return;
    }
  }
  return;
}


