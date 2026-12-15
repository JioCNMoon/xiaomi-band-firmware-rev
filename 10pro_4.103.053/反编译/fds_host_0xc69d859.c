// fds_host @ 0xc69d859  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c69d8c0;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69d8d0,_DAT_0c69d8cc,_DAT_0c69d8c8);
  }
  else if (*_DAT_0c69d8c0 != 0) {
    *(undefined1 *)(*_DAT_0c69d8c0 + 8) = 0;
    func_0x0c5972e8();
    func_0x0c595e00(*(undefined4 *)*piVar1,0,0x1c);
    func_0x0c69d6e8(param_1,*(undefined4 *)*piVar1);
    iVar2 = *piVar1;
    *(undefined1 *)(iVar2 + 8) = 1;
    *(int *)(iVar2 + 0xc) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar2 + 4) + 0x48))(*(int *)(iVar2 + 4),_DAT_0c69d8c4,param_1,0);
    return;
  }
  return;
}


