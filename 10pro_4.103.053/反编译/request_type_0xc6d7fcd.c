// request_type @ 0xc6d7fcd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void request_type(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6d8034,_DAT_0c6d8030,_DAT_0c6d802c);
  }
  else if ((*(char *)(puVar2 + 5) != '\0') && (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
    iVar1 = func_0x0c6d88dc(*puVar2);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(iVar1,_DAT_0c6d8028,7,puVar2);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c6d8038,_DAT_0c6d8030,_DAT_0c6d802c);
  }
  return;
}


