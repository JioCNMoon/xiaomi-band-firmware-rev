// FUN_0c7da8b0 @ 0xc7da8b0  (thumb)

undefined4 FUN_0c7da8b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c89e6c8();
  if (iVar1 != 0) {
    func_0x0c596f60(iVar1,0);
    func_0x0c596248(iVar1,0x150,0x1e0);
    uStack_30 = *(undefined4 *)(iRam201121e0 + 4);
    uStack_28 = 0xc4000000c4;
    uStack_20 = 0x7800000070;
    uStack_2c = 0;
    uStack_18 = 0;
    iStack_14 = iVar1;
    iVar2 = FUN_0c7d9258(&uStack_30);
    if (iVar2 == 0) {
      func_0x0c596cf0(iVar1,1);
      iVar2 = iRam201121e4;
      *(undefined2 *)(iRam201121e4 + 0x6e) = 0x61;
      *(undefined2 *)(iVar2 + 0x9e) = 0xab;
      func_0x0c596670(param_1,0x11b);
    }
    func_0x0c5973a8(iVar1,0);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cca2dec,0x2cc946f0,0x2cde7068);
  return 0;
}


