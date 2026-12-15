// renderOffsetTop @ 0xc678b99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void renderOffsetTop(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c678c0c;
  if ((*_DAT_0c678c0c == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c678c1c,_DAT_0c678c18,_DAT_0c678c14);
  }
  else if (param_3 < 5) {
    iVar2 = *(int *)(*_DAT_0c678c0c + 0x10);
    if (iVar2 != 0) {
      func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar2 + param_3 * 0x28),
                      *(undefined4 *)(iVar2 + param_3 * 0x28 + 0xc),0,0);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(param_2,_DAT_0c678c10,7,
                       *(undefined4 *)(*(int *)(*piVar1 + 0x10) + param_3 * 0x28 + 0x20));
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c678c20,_DAT_0c678c18,_DAT_0c678c14);
  }
  return;
}


