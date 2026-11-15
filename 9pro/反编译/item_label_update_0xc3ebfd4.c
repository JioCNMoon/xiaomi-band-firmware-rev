// item_label_update @ 0xc3ebfd4  (thumb)

undefined4 item_label_update(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c0fff38(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c44eaac(param_1,1);
    if ((iVar1 != 0) && (iVar1 = func_0x0c0ffea4(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    iVar1 = func_0x0c0ffea4(param_1,1);
    iVar1 = func_0x0c108702(param_1,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
  }
  func_0x0c10514c(param_1,param_1,iVar1,1);
  uVar2 = func_0x0c0fff38(param_1,0xffffffff,0);
  func_0x0c0ffd16(param_1,0xfffffffe);
  piVar3 = (int *)FUN_0c3e93dc(param_1);
  if (*piVar3 == 0) {
    func_0x0c1b9ba4();
  }
  uVar4 = func_0x0c1debbc();
  func_0x0c1e3e08(uVar4,uVar2);
  func_0x0c1e44d8(uVar4,0);
  func_0x0c1c305a(uVar4,0x2c681730,0);
  func_0x0c1b913a(uVar4,0x2050);
  func_0x0c1efff6(uVar4);
  func_0x0c06b0e8(3,0x2c75a31b,0x2c75a462,0x2c75b52d,uVar2);
  return 0;
}


