// FUN_0c3f69a8 @ 0xc3f69a8  (FUN_0c3a2658)

undefined4 FUN_0c3f69a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_5c [44];
  int iStack_30;
  
  func_0x0c4c8980(auStack_5c,0,0x4c);
  iVar1 = func_0x0c4c8708(auStack_5c,param_1,0x2cd18de0);
  if (iVar1 == 1) {
    if (iStack_30 == 0) {
      func_0x0c130d20(3,0x2cb8589c,0x2cb85898,0x2cd18dd0,param_1);
    }
    else {
      iVar1 = func_0x0c4c8220(0x20103274);
      func_0x0c4c9008();
      func_0x0c4c8170(auStack_5c);
      if (iVar1 != 0) {
        uVar2 = FUN_0c3f68a8(iVar1,param_2);
        func_0x0c4c8340(iVar1);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}


