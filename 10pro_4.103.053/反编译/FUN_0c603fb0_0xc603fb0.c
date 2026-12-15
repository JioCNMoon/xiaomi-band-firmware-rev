// FUN_0c603fb0 @ 0xc603fb0  (thumb)

void FUN_0c603fb0(void)

{
  int iVar1;
  int iStack_88;
  undefined *puStack_84;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (piRam201052fc == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc571c);
    return;
  }
  func_0x0c596ec8();
  iVar1 = *piRam201052fc;
  piRam201052fc[2] = 0;
  if (iVar1 != 0) {
    func_0x0c5972e8();
    FUN_0c603d00();
    iVar1 = *piRam201052fc;
    func_0x0c596708(iVar1,0,0);
    func_0x0c595d30(&iStack_88);
    uStack_3c = 0x2a3;
    uStack_60 = 0;
    uStack_58 = 0x42c80000;
    uStack_5c = 0xcf000000;
    uStack_54 = 0x15e;
    puStack_84 = &UNK_0c6040ed;
    uStack_38 = 0x400015c;
    uStack_68 = 0x1c05e7c5;
    iStack_88 = iVar1;
    func_0x0c597680(&iStack_88);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc47184,0x2cc454b0,0x2cdc571c);
  return;
}


