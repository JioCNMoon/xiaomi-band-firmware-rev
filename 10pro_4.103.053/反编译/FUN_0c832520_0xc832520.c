// FUN_0c832520 @ 0xc832520  (thumb)

void FUN_0c832520(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_20 [2];
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 1) {
    iVar1 = func_0x0c595b88(param_1);
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    if (iVar1 != 0) {
      func_0x0c5968d0(iVar1,aiStack_20);
      iRam201158fc = aiStack_20[0];
      return;
    }
  }
  else if (iVar1 == 8) {
    iVar1 = func_0x0c595b88(param_1);
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    if ((iVar1 != 0) && (0 < iRam201158fc)) {
      func_0x0c5968d0(iVar1,aiStack_20);
      iVar3 = iRam201158fc - aiStack_20[0];
      iRam201158fc = 0;
      iVar1 = func_0x0c5971f8(param_1);
      if (iVar1 != 0) {
        iVar2 = func_0x0c597210(iVar1,0);
        iVar1 = func_0x0c597210(iVar1,1);
        if (0x3c < iVar3) {
          if (iVar2 == 0) {
            return;
          }
          if (iVar1 == 0) {
            return;
          }
          func_0x0c596cf0(iVar2,1);
          func_0x0c5964b8(iVar1,1);
          return;
        }
      }
      if (iVar3 + 0x3c < 0 != SCARRY4(iVar3,0x3c)) {
        func_0x0c597770();
        func_0x0c5974e0();
      }
    }
  }
  return;
}


