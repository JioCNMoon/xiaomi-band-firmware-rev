// FUN_0c61f2de @ 0xc61f2de  (thumb)

void FUN_0c61f2de(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];
  
  if ((char)param_1[0xb] == '\x02') {
    if (param_2 == 2) {
      iVar1 = param_1[1];
      goto LAB_0c61f3ae;
    }
    if (*param_1 != 0) {
      (**(code **)(*param_1 + 0x10))();
      (**(code **)(*param_1 + 0x14))(*param_1,2,0);
      if (*param_1 != 0) {
        (**(code **)(*param_1 + 0x1c))();
        iVar1 = param_1[1];
        goto LAB_0c61f2f6;
      }
    }
    iVar1 = param_1[1];
  }
  else {
    iVar1 = param_1[1];
    if (param_2 == 2) {
LAB_0c61f3ae:
      auStack_1c._0_2_ = 0;
      auStack_1c[2] = 0;
      goto LAB_0c61f2fc;
    }
  }
LAB_0c61f2f6:
  auStack_1c._0_2_ = 0x77ff;
  auStack_1c[2] = 0x16;
LAB_0c61f2fc:
  func_0x0c5964d0(iVar1,auStack_1c._0_3_,0);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = param_2 + -2;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    (**(code **)(iVar1 + 0x48))(iVar1,iVar2);
  }
  func_0x0c596cf0(param_1[3],1);
  func_0x0c596cf0(param_1[4],1);
  func_0x0c596cf0(param_1[7],1);
  func_0x0c596cf0(param_1[8],1);
  func_0x0c596cf0(param_1[9],1);
  func_0x0c596cf0(param_1[2],1);
  *(char *)(param_1 + 0xb) = (char)param_2;
  if (param_2 == 1) {
    func_0x0c5964b8(param_1[4],1);
    func_0x0c5964b8(param_1[2],1);
    iVar1 = *param_1;
  }
  else {
    if (param_2 == 2) {
      func_0x0c5964b8(param_1[7],1);
      func_0x0c5964b8(param_1[8],1);
      func_0x0c5964b8(param_1[9],1);
      iVar1 = *param_1;
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(iVar1 + 0x14))(iVar1,2,1);
                    /* WARNING: Could not recover jumptable at 0x0c61f3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xc))();
      return;
    }
    func_0x0c5964b8(param_1[3],1);
    func_0x0c5964b8(param_1[2],1);
    iVar1 = *param_1;
  }
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c61f376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x44))(iVar1,0);
  return;
}


