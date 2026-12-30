// FUN_0c4a0108 @ 0xc4a0108  (thumb)

void FUN_0c4a0108(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  
  uRam20112c08 = func_0x0c4c81e0(param_1,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
  func_0x0c4c8cb8(uRam20112c08,uStack_1c,0);
  func_0x0c4c8500(uRam20112c08,0x7fff,0);
  func_0x0c4c8628(uRam20112c08,8);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c8ef0(uRam20112c08,param_2,10,0xfffffff0,0x14);
  }
  else {
    func_0x0c4c8ef0(uRam20112c08,param_2,0xc,0xfffffffa,0x14);
  }
  func_0x0c4c8770(uRam20112c08,0);
  return;
}


