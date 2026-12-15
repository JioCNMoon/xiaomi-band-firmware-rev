// healthBloodSugarUpdateTsString @ 0xc75f135  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSugarUpdateTsString(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c75f188;
  func_0x0c597748();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c75f19c,_DAT_0c75f198,_DAT_0c75f194,_DAT_0c75f190,_DAT_0c75f18c);
    return;
  }
  *(undefined2 *)(iVar2 + 0x1c) = 0xff00;
  func_0x0c5972e8(*(undefined4 *)(iVar2 + 8));
  func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*(undefined4 *)(*piVar1 + 4),1);
  return;
}


