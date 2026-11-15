// hynitron_ts_resume @ 0xc0130b8  (thumb)

undefined4 hynitron_ts_resume(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  if (((((param_2 == 48000) || (param_2 == 24000)) || (param_2 == 16000)) ||
      ((param_2 == 12000 || (param_2 == 8000)))) && (param_3 - 1U < 2)) {
    iVar1 = func_0x0c0249b0(&uStack_1c);
    if (iVar1 == 0) {
      uStack_1c = uStack_1c + 3 & 0xfffffffc;
      iVar1 = func_0x0c020be4(param_3);
      iVar1 = uStack_1c + 0x58 + iVar1;
    }
    else {
      iVar1 = 0;
    }
    func_0x0c034bd4(param_1,0,iVar1);
    iVar1 = func_0x0c0249b0(&uStack_1c);
    if (iVar1 == 0) {
      param_1[2] = param_3;
      uStack_1c = uStack_1c + 3 & 0xfffffffc;
      *param_1 = uStack_1c + 0x58;
      iVar2 = (int)param_1 + uStack_1c + 0x58;
      param_1[0xc] = param_3;
      param_1[3] = param_2;
      param_1[6] = param_2;
      param_1[4] = param_3;
      param_1[1] = 0x58;
      iVar1 = func_0x0c0249bc(param_1 + 0x16);
      if ((iVar1 == 0) && (iVar1 = func_0x0c022490(iVar2,param_2,param_3), iVar1 == 0)) {
        func_0x0c022298(iVar2,0x2720,0);
        param_1[0xf] = 0;
        param_1[0x10] = param_2 / 400;
        param_1[0xb] = 0;
        if (param_4 != 0) {
          iVar1 = func_0x0c034bfc(param_4);
          param_1[0x14] = iVar1;
          param_1[0x15] = iVar1;
          func_0x0c034bd4(iVar1,0,param_4);
          return 0;
        }
        goto LAB_0c0131a0;
      }
    }
    uVar3 = 0xfffffffd;
  }
  else {
LAB_0c0131a0:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


