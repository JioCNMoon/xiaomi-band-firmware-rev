// quota_host @ 0xc69fea5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_host(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c69ff00;
  if (*_DAT_0c69ff00 != 0) {
    *(undefined1 *)(*_DAT_0c69ff00 + 0x2e) = 1;
    func_0x0c5976a0(_DAT_0c69ff04,0);
    *(undefined1 *)(*piVar1 + 0x2d) = 0;
  }
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69ff10,_DAT_0c69ff0c,_DAT_0c69ff08);
  }
  else {
    func_0x0c5972e8(param_1);
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      func_0x0c596b38();
      iVar2 = *piVar1;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    func_0x0c596b38(iVar2);
    *piVar1 = 0;
  }
  return;
}


