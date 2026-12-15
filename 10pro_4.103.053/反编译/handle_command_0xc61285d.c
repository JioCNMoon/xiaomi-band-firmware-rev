// handle_command @ 0xc61285d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int iVar2;
  
  if (2 < param_3 - 3) {
    if (param_3 < 4) {
      iVar2 = param_4 + param_3 * 0x1c;
      func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),0,
                      *(undefined1 *)(iVar2 + 0x14));
      if (*(int *)(iVar2 + 0x24) != 0) {
        func_0x0c5964a8(param_2);
        func_0x0c595e50(param_2,*(undefined4 *)(iVar2 + 0x24),7,param_3);
      }
      iVar2 = func_0x0c5f7a38(param_2);
      if (iVar2 != 0) {
        if ((*(int *)(param_4 + param_3 * 0x1c + 0x1c) == 1) && (param_3 == 2)) {
          if (*(char *)(*(int *)(*_DAT_0c612920 + 0x7c) + 0x14) == '\x01') {
            func_0x0c596678(iVar2,1);
          }
          else {
            func_0x0c595f40();
          }
        }
        func_0x0c5964b8(iVar2,4);
      }
      iVar2 = func_0x0c5f77ac();
      if (iVar2 != 0) {
        if (*(char *)(param_2 + 0x60) == '\0') {
          func_0x0c595b38(iVar2,1);
        }
        func_0x0c909364(iVar2,_DAT_0c612848,0xff,0);
        func_0x0c596ca0(iVar2,3);
        func_0x0c5964c0(iVar2,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x20));
      }
      iVar2 = func_0x0c5f78a4(param_2);
      if (iVar2 != 0) {
        func_0x0c909364(iVar2,_DAT_0c61284c,0xff,0);
        func_0x0c5966a0(iVar2,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x990000) >>
                                              0x10),0x9999),0);
        func_0x0c596ca0(iVar2,3);
        func_0x0c5964c0(iVar2,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x20));
      }
      if (param_3 != 2) {
        return;
      }
      if (*(char *)(*(int *)(*_DAT_0c612850 + 0x7c) + 0x14) == '\x01') {
        uVar1 = _DAT_0c612854;
      }
      else {
        uVar1 = _DAT_0c612858;
      }
      uVar1 = func_0x0ca41974(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595c24)(iVar2,uVar1);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c61291c,_DAT_0c612918,_DAT_0c612914);
  }
  return;
}


