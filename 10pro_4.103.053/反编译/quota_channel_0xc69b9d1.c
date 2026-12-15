// quota_channel @ 0xc69b9d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_channel(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = _DAT_0c69ba34;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69ba48,_DAT_0c69ba44,_DAT_0c69ba40);
  }
  else if (*_DAT_0c69ba34 != 0) {
    *(undefined1 *)(*_DAT_0c69ba34 + 4) = 0;
    func_0x0c5972e8();
    uVar2 = _DAT_0c69ba38;
    piVar4 = (int *)*piVar1;
    piVar4[2] = param_1;
    piVar4[3] = 0;
    *(undefined1 *)(piVar4 + 1) = 1;
    piVar4[4] = 0;
    (**(code **)(*piVar4 + 0x84))(*piVar4,uVar2,param_1,0);
    iVar3 = *(int *)*piVar1;
                    /* WARNING: Could not recover jumptable at 0x0c69ba1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x9c))(iVar3,_DAT_0c69ba3c,param_1,0);
    return;
  }
  return;
}


