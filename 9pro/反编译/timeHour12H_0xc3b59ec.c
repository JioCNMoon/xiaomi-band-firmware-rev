// timeHour12H @ 0xc3b59ec  (thumb)

undefined8 timeHour12H(int *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = func_0x0c3e1a5c();
  if (param_1[3] == 0) {
    uVar3 = 0x2c74af20;
  }
  else {
    if ((*param_1 != 0 || param_1[1] != 0) || ((char)param_1[4] == '\0')) {
      iVar2 = func_0x0c3b3264(0);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c754);
        return 2;
      }
      func_0x0c3b329c(iVar2,param_1,0x18,0);
      uVar4 = **(uint **)(iVar2 + 0x68);
      lVar1 = (ulonglong)uVar4 * 1000;
      *(longlong *)(iVar2 + 0x78) =
           lVar5 + CONCAT44((*(uint **)(iVar2 + 0x68))[1] * 1000 + (int)((ulonglong)lVar1 >> 0x20),
                            (int)lVar1);
      uVar6 = timeHourHigh(iVar2);
      func_0x0c06b0e8(6,0x2c74afa3,0x2c6eea2e,0x2c74c754,uVar6,0,uVar4);
      return uVar6;
    }
    uVar3 = 0x2c74af4d;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6eea2e,0x2c74c754);
  return 1;
}


