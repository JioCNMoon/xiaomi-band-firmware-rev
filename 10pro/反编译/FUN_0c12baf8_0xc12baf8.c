// FUN_0c12baf8 @ 0xc12baf8  (FUN_0c3a2658)

int FUN_0c12baf8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_38 = uRam2ccc07fc;
  uStack_34 = uRam2ccc0800;
  uStack_30 = uRam2ccc0804;
  uStack_2c = uRam2ccc0808;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = func_0x0c12d31c(&uStack_38);
  if (-1 < iVar1) {
    func_0x0c112444(&uStack_38);
    iVar2 = func_0x0c12ad1c(iVar1,0x2cb2a0c4);
    if (iVar2 == 0) {
      func_0x0c0f9e48(iVar1);
    }
  }
  return iVar2;
}


