// FUN_0c9e99ac @ 0xc9e99ac  (FUN_0c3a2658)

undefined4 FUN_0c9e99ac(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined1 auStack_1c [4];
  undefined2 uStack_18;
  undefined2 uStack_16;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,2);
  if (iVar2 < 1) {
    iVar2 = func_0x0ca005e0(uVar1);
  }
  else {
    iVar2 = func_0x0c609608(param_1,2);
    if (iVar2 == 0) {
      iVar2 = func_0x0c609598();
      if (iVar2 == 0) goto LAB_0c9e99f2;
      iVar2 = func_0x0c609a48(param_1,2,0);
    }
    else {
      iVar2 = func_0x0c609bd8(param_1,2);
    }
  }
  if ((iVar2 != 0) && (uVar3 = func_0x0ca00420(iVar2,auStack_1c), (int)uVar3 == 1)) {
    func_0x0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),uStack_18,0);
    func_0x0c609dbc(param_1,extraout_r1,uStack_16,0);
    return 2;
  }
LAB_0c9e99f2:
  func_0x0c609d88(param_1);
  func_0x0c609d88(param_1);
  return 2;
}


