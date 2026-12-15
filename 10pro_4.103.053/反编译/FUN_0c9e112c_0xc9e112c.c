// FUN_0c9e112c @ 0xc9e112c  (thumb)

void FUN_0c9e112c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_1c [3];
  
  if (iRam200ed4ec == 2) {
    return;
  }
  func_0x0cbbadf0(0x41,0x2ce19400);
  iRam200ed4ec = 2;
  auStack_1c[0] = 0;
  FUN_0c9e0eac();
  FUN_0c9e0f3c();
  FUN_0c9e0fe4();
  uVar2 = func_0x0cbbb2f8();
  uVar3 = func_0x0cbbb078();
  if ((undefined4 *)0x37ffffff < auStack_1c) {
    func_0x0cbbadf0(0,0x2ce190a5);
    FUN_0ca3dfe4(0x2ce193e6,0x2f5,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbb190(0,6);
  iVar1 = iRam200ed4ec;
  if (iRam200ed4ec == 1) {
    if (5 < uVar3) {
      iVar4 = FUN_0c9cc374();
      if (iVar4 != 0) goto LAB_0c9e10ca;
      func_0x0cbbb008(1);
      iRam20129740 = iVar1;
    }
    uVar5 = 6;
  }
  else {
    if ((5 < uVar3) && (iRam20129740 != 0)) {
      func_0x0cbbb008(0);
      iRam20129740 = 0;
    }
    uVar5 = 7;
  }
  func_0x0cbbb190(0x2a,uVar5);
LAB_0c9e10ca:
  func_0x0cbbae18(uVar2);
  FUN_0c9e1038();
  FUN_0c9e0f9c();
  FUN_0c9e0f00();
  return;
}


