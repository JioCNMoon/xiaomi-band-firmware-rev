// alipay_iot_gettimeofday @ 0xc3b6e89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * alipay_iot_gettimeofday(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  iVar2 = _DAT_0c3b6f08 + 0x1c;
  *param_1 = _DAT_0c3b6f08;
  param_1[1] = iVar2;
  if (param_1[5] != 3) {
    uVar1 = func_0x0c3a00f0(*(undefined4 *)(param_1[2] + 0x14));
    piVar4 = (int *)param_1[6];
    piVar3 = (int *)piVar4[1];
    iVar2 = param_1[2];
    *(int **)(*piVar4 + 4) = piVar3;
    *piVar3 = *piVar4;
    *(int *)(iVar2 + 0xa0) = *(int *)(iVar2 + 0xa0) + -1;
    func_0x0c9c1eac(piVar4,0xc);
    piVar3 = (int *)param_1[4];
    uVar5 = param_1[5];
    if (0xfffffff4 < uVar5) {
      func_0x0c271450(uVar1,extraout_r1,piVar3,uVar5);
      iVar2 = *piVar3;
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        func_0x0c217620(uVar1,extraout_r1_00,piVar3,uVar5);
      }
    }
  }
  func_0x0c9c1eac(param_1,0x20);
  return param_1;
}


