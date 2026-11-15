// esd_check @ 0xc0131b0  (thumb)

int esd_check(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uStack_1c;
  
  if (((((param_1 != 48000) && (param_1 != 24000)) && (param_1 != 16000)) &&
      ((param_1 != 12000 && (param_1 != 8000)))) || (1 < param_2 - 1U)) {
    if (param_4 == (int *)0x0) {
      return 0;
    }
    *param_4 = -1;
    return 0;
  }
  iVar1 = func_0x0c0249b0(&uStack_1c);
  if (iVar1 == 0) {
    uStack_1c = uStack_1c + 3 & 0xfffffffc;
    iVar1 = func_0x0c020be4(param_2);
    iVar1 = iVar1 + uStack_1c + 0x58;
  }
  else {
    iVar1 = 0;
  }
  iVar1 = func_0x0c034bfc(iVar1);
  if (iVar1 == 0) {
    if (param_4 == (int *)0x0) {
      return 0;
    }
    *param_4 = -7;
  }
  else {
    iVar2 = hynitron_ts_resume(iVar1,param_1,param_2,param_3);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar2;
    }
    if (iVar2 != 0) {
      func_0x0c034bf4(iVar1);
      return 0;
    }
  }
  return iVar1;
}


