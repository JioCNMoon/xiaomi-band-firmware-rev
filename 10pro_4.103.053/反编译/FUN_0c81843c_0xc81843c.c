// FUN_0c81843c @ 0xc81843c  (thumb)

undefined8 FUN_0c81843c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  param_1 = (int *)*param_1;
  if ((char)param_1[0x66] != '\0') {
    if (*(char *)((int)param_1 + 0x199) == '\x02') {
      uVar5 = FUN_0c81e0f4();
      param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      param_1 = (int *)uVar5;
      iVar4 = *param_1;
      if (iVar4 != 0) {
        iVar1 = func_0x0c596478(iVar4);
        uVar2 = FUN_0c819640(iVar4,0x148,0x200007d1);
        uVar3 = func_0x0c597210(iVar4,iVar1 + -2);
        func_0x0c596ac8(uVar2,uVar3,0xe,0,0xc);
        uVar2 = func_0x0c597170(uVar2);
        FUN_0c909364(uVar2,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c596ca0(uVar2,0);
        func_0x0c5964c0(uVar2,0x130);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c597290(uVar2,2,0xc,0x10);
        uVar3 = FUN_0ca41974(0x2ccaf4f8);
        uVar5 = (*(code *)0x1c075625)(uVar2,uVar3);
        return uVar5;
      }
    }
    return CONCAT44(param_2,param_1);
  }
  if ((char)param_1[0x6a] == '\0') {
    if ((*(char *)((int)param_1 + 0x19a) == '\0') && ((char)param_1[0x67] != '\0')) {
      return CONCAT44(param_1[0x68] / 10 & 0xff,0x2cc533a8);
    }
    return CONCAT44(param_2,param_1);
  }
  if (0 < param_1[0x6b]) {
    return CONCAT44(param_2,0x2cc533a8);
  }
  return CONCAT44(param_2,0x2cc533a8);
}


