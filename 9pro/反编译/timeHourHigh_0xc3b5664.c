// timeHourHigh @ 0xc3b5664  (thumb)

undefined8
timeHourHigh(uint *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            byte param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  uVar4 = (uint)param_6;
  uVar3 = *param_1;
  uVar5 = param_1[1];
  if (*param_1 == 5 && param_1[1] == 0) {
    *param_1 = uRam200adac8;
    param_1[1] = uRam200adacc;
    bVar6 = 0xfffffffe < uRam200adac8;
    uVar3 = uRam200adac8;
    uVar5 = uRam200adacc;
    uRam200adac8 = uRam200adac8 + 1;
    uRam200adacc = uRam200adacc + bVar6;
  }
  if (param_3 == 0 && param_4 == 0) {
    if (uRam200adad0 == 5 && uRam200adad4 == 0) {
LAB_0c3b5786:
      bVar6 = false;
      goto LAB_0c3b5726;
    }
    if (param_1[0x1c] != 0) goto LAB_0c3b5706;
    iVar1 = early_apply(param_1,param_5,0,0);
    if (iVar1 == 0) {
      if (param_1[0x1b] != 0) {
        func_0x0c06b0e8(6,0x2c74adc1,0x2c6eea2e,0x2c74c52b,*param_1,param_1[1],uVar4);
        *(undefined1 *)(param_1[0x1b] + uVar4 * 0x10 + 8) = 1;
        *(undefined1 *)(param_1[0x1b] + uVar4 * 0x10 + 9) = 1;
        *(ushort *)(param_1 + 0x1d) = (ushort)param_6;
      }
      goto LAB_0c3b56c2;
    }
  }
  else {
    if (uRam200adad0 == 5 && uRam200adad4 == 0) goto LAB_0c3b5786;
LAB_0c3b5706:
    lVar7 = func_0x0c3e1a5c();
    lVar7 = lVar7 + CONCAT44(param_4,param_3);
    uVar2 = (uint)((ulonglong)lVar7 >> 0x20);
    if (uRam200d6acc < uVar2 || uVar2 - uRam200d6acc < (uint)(uRam200d6ac8 <= (uint)lVar7))
    goto LAB_0c3b56c2;
    bVar6 = true;
LAB_0c3b5726:
    iVar1 = early_apply(param_1,param_5,param_3);
    if (iVar1 == 0) {
      if (bVar6) {
        timeHour(uRam200adad0,uRam200adad4,0,0);
      }
      if (param_1[0x1b] != 0) {
        func_0x0c06b0e8(6,0x2c74adf9,0x2c6eea2e,0x2c74c52b,*param_1,param_1[1],uVar4);
        *(undefined1 *)(param_1[0x1b] + uVar4 * 0x10 + 8) = 1;
        *(undefined1 *)(param_1[0x1b] + uVar4 * 0x10 + 9) = 1;
        *(ushort *)(param_1 + 0x1d) = (ushort)param_6;
      }
      uRam200d6ac8 = param_1[0x1e];
      uRam200d6acc = param_1[0x1f];
      uRam200adad0 = uVar3;
      uRam200adad4 = uVar5;
      goto LAB_0c3b56c2;
    }
  }
  uVar3 = 4;
  uVar5 = 0;
LAB_0c3b56c2:
  return CONCAT44(uVar5,uVar3);
}


