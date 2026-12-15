// fds_host @ 0xc69cfe5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c69d034;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69d044,_DAT_0c69d040,_DAT_0c69d03c);
  }
  else if (*_DAT_0c69d034 != 0) {
    *(undefined1 *)(*_DAT_0c69d034 + 4) = 0;
    func_0x0c5972e8();
    piVar1 = (int *)*piVar1;
    *(undefined1 *)(piVar1 + 1) = 1;
    piVar1[2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x7c))(*piVar1,_DAT_0c69d038,param_1,0);
    return;
  }
  return;
}


