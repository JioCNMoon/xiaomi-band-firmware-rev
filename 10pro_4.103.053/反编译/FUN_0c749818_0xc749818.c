// FUN_0c749818 @ 0xc749818  (thumb)

void FUN_0c749818(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d190 != 0) {
    iVar1 = *(int *)(iRam2010d190 + 0x14);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x68))(iVar1,uRam2010d188);
    }
    func_0x0c597748(param_1);
    func_0x0c596cf0(*(undefined4 *)(iRam2010d190 + 8),1);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 6;
    uStack_36 = 0x16;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  uStack_18 = 0x2cc52434;
  uStack_20 = 0x2cdd9db0;
  uStack_1c = 0x2cc876e0;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


