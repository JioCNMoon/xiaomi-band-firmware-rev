// miwear_sar_build_data_frame @ 0xc75d061  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  if ((-1 < param_3) && (param_3 < *_DAT_0c75d0f8)) {
    iVar2 = _DAT_0c75d0fc + param_3 * 0x1c;
    if (*(char *)(iVar2 + 0x14) == '\0') {
      uVar1 = *(undefined4 *)(_DAT_0c75d0fc + param_3 * 0x1c);
      if (*(int *)(iVar2 + 8) == 1) {
        func_0x0c5f7534(param_2,0,uVar1,*(undefined4 *)(iVar2 + 4),0,*(undefined1 *)(iVar2 + 0xc));
        param_2 = func_0x0c5f7a38(param_2);
        if (param_2 == 0) {
          return;
        }
      }
      else {
        func_0x0c5f7534(param_2,0,uVar1,*(undefined4 *)(iVar2 + 4),0,0);
        func_0x0c596708(param_2,*(undefined1 *)(iVar2 + 0x18),0);
      }
      func_0x0c5964a8(param_2,_DAT_0c75d100);
      func_0x0c595e50(param_2,_DAT_0c75d100,7,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964bc)(param_2,4);
      return;
    }
  }
  return;
}


