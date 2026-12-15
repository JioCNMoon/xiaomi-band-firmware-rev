// tm_min @ 0xc795085  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_min(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar2 = func_0x0c794fd8();
  if (iVar2 == 0) {
    func_0x0c76d878();
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = _DAT_0c7950e0;
    (*(code *)*_DAT_0c7950e4)(auStack_3c);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = func_0x0c596998(param_1);
    piVar1 = _DAT_0c7950e8;
    if (iVar2 == 4) {
      iVar2 = *_DAT_0c7950e8;
      *_DAT_0c7950ec = uVar3;
      if (iVar2 == 0) {
        iVar2 = func_0x0c596ed8(_DAT_0c7950f0,100);
        *piVar1 = iVar2;
        func_0x0c597040(iVar2,1);
      }
    }
  }
  return;
}


