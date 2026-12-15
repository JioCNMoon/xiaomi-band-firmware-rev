// fds_host @ 0xc69d1ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c69d200;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69d210,_DAT_0c69d20c,_DAT_0c69d208);
  }
  else if (*_DAT_0c69d200 != 0) {
    *(undefined1 *)(*_DAT_0c69d200 + 4) = 0;
    func_0x0c5972e8();
    piVar1 = (int *)*piVar1;
    *(undefined1 *)(piVar1 + 1) = 1;
    piVar1[2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d1e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x80))(*piVar1,_DAT_0c69d204,param_1,0);
    return;
  }
  return;
}


