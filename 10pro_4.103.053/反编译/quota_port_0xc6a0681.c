// quota_port @ 0xc6a0681  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_port(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c6a0720;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a072c,_DAT_0c6a071c,_DAT_0c6a0718);
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6a0724,_DAT_0c6a071c,_DAT_0c6a0718);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x2d) != '\0') {
      func_0x0c5976a0(_DAT_0c6a0728,0);
      iVar2 = *piVar1;
      *(undefined1 *)(iVar2 + 0x2d) = 0;
    }
    *(undefined1 *)(iVar2 + 0x2e) = 1;
    func_0x0c5972e8(param_1);
    iVar2 = *piVar1;
    if (*(int *)(iVar2 + 0x10) != 0) {
      func_0x0c596b38();
      iVar2 = *piVar1;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    func_0x0c595e00(iVar2 + 0xc,0,8);
    func_0x0c595e00(*piVar1,0,0xc);
    func_0x0c6a02a8(param_1,*piVar1);
    *(undefined1 *)(*piVar1 + 0x2e) = 0;
  }
  return;
}


