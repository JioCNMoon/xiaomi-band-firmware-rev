// check_is_low_version @ 0xc9ee71c  (FUN_0c3a2658)

undefined4 check_is_low_version(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c609598(param_1,1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = func_0x0c609a48(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c60c990(param_1,1,0x2cc045b8);
    if ((iVar1 != 0) && (iVar1 = func_0x0c6093a8(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar3 = func_0x0c6093a8(param_1,1);
    uVar3 = func_0x0c609428(param_1,uVar3);
    iVar1 = func_0x0c609e7c(param_1,0x2cc045c4,uVar3);
  }
  func_0x0c60bbd4(param_1,param_1,iVar1,1);
  piVar2 = (int *)device_is_active(param_1);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    func_0x0ca008a0();
    iVar1 = func_0x0ca00b18();
  }
  uVar3 = func_0x0ca01348(iVar1,0);
  func_0x0ca003b0(uVar3,0x20000050);
  func_0x0ca000e8(uVar3,9,0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0ca000a0(uVar3,uStack_20,0);
  func_0x0ca00f90(uVar3,0xb2,0);
  func_0x0ca00190(uVar3,1,0);
  uVar3 = func_0x0ca00e38(uVar3);
  func_0x0ca00088(uVar3,0);
  func_0x0ca01368(uVar3,0x2cce1734,0);
  uVar4 = func_0x0ca00ed8(10);
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  func_0x0ca010d0(uVar3,uStack_1c,0);
  func_0x0ca00a58(uVar3,0x20000050);
  func_0x0ca000e8(uVar3,9,0,0);
  uVar4 = func_0x0c609a48(param_1,0xffffffff,0);
  func_0x0ca01328(uVar3,uVar4);
  return 1;
}


