// watch_wrist_off @ 0xc723f0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_wrist_off(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x26) != '\0')) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 < 0) {
      *(undefined1 *)(iVar5 + 0x27) = 0;
      if (*(int *)(iVar5 + 0xc) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar5 + 0xc) = 0;
      }
    }
    else if (iVar1 != 0) {
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 == 0) {
        uVar2 = func_0x0c595bb0(*(undefined4 *)(iVar5 + 4));
        func_0x0c909258();
        func_0x0c5964b8(*(undefined4 *)(iVar5 + 4),0x10);
        uVar3 = func_0x0c596de8(*(undefined4 *)(iVar5 + 4));
        uVar4 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 4));
        func_0x0c596248(uVar2,uVar3,uVar4);
        *(undefined4 *)(iVar5 + 0xc) = uVar2;
        uVar2 = func_0x0c5965a8(uVar2);
        func_0x0c597290(uVar2,9,0,0);
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      iVar5 = func_0x0c597210(iVar6,0);
      if (iVar1 - 1U < 5) {
        if ((iVar5 != 0) && (*(int *)(_DAT_0c723fb0 + (iVar1 - 1U) * 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5963e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c5963ec)();
          return;
        }
      }
    }
  }
  return;
}


