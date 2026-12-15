// FUN_0c0c16dc @ 0xc0c16dc  (thumb)

int FUN_0c0c16dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_0c0c16cc();
  uStack_14 = uRam200b8390;
  uStack_10 = uRam200b8394;
  uStack_c = uRam200b8398;
  func_0x0c0c1a70(&uStack_14,0x200b9654);
  uStack_14 = 1000000;
  func_0x0c0c1a70(&uStack_14,0x200b9668);
  iVar1 = FUN_0c0c18fc(&uStack_14);
  if (iVar1 == 0) {
    uRam200b967c = 3;
    func_0x0c0c1a60();
    func_0x0c0c1978(0,0xa000);
    iVar1 = func_0x0c0c19d8(0x3000,(int)&uStack_18 + 2);
    if (iVar1 == 0) {
      if (uStack_18._2_2_ >> 4 == 0x153) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


