/* Edition @ 0xc48fb6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Edition(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_r4;
  undefined4 *unaff_r5;
  
  if (param_1 != 0) {
    func_0x0c4c8c5c();
    *unaff_r5 = 0;
  }
  uVar1 = _DAT_0c48fbb0;
  *unaff_r4 = '\x03';
  func_0x0c9aed54(uVar1,0);
  iVar2 = func_0x0c9846cc();
  if (iVar2 != 0) {
    func_0x0c984a28(uRam0c48fbbc);
  }
  (**(code **)(iRam0c48fbb4 + 0x10))(1);
  func_0x0c9b3a34(uRam0c48fbb8);
  *unaff_r4 = *unaff_r4 + -1;
  return;
}

