// FUN_0c47c4b0 @ 0xc47c4b0  (thumb)

int FUN_0c47c4b0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(iVar1,0x148,0x70);
  func_0x0c4c83f8(iVar1,0xff,0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c8cb8(iVar1,uStack_20,0);
  func_0x0c4c8900(iVar1,0xff,0);
  func_0x0c4c8770(iVar1,0,0);
  func_0x0c4c89c0(iVar1,0,0);
  func_0x0c4c7c60(iVar1,0,0);
  func_0x0c4c80a0(iVar1,0,0);
  func_0x0c4c93c0(iVar1,0,0);
  func_0x0c4c8500(iVar1,0x18,0);
  if ((iVar1 != 0) && (param_3 != 0)) {
    func_0x0c4c91b0(iVar1,0x10);
    func_0x0c4c8a30(iVar1);
    if (6 < param_2) {
      uStack_1c = uStack_1c & 0xff000000;
      func_0x0c4c8cb8(iVar1,uStack_1c,0);
      return iVar1;
    }
    FUN_0c47c328(iVar1,param_2,param_3);
  }
  return iVar1;
}


