// FUN_0cb37df0 @ 0xcb37df0  (thumb)

undefined4
FUN_0cb37df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_2ce [262];
  undefined1 auStack_1c8 [2];
  undefined1 uStack_1c6;
  char cStack_1c4;
  undefined1 auStack_1bf [251];
  int iStack_c4;
  undefined1 auStack_c0 [164];
  
  FUN_0c61c290(0x2cd1ca74,0x2cd1c6c8,0x2ce9937c,0xe1,param_2);
  func_0x0cbbb510(auStack_c0,0,0xa0);
  iStack_c4 = 0xa0;
  FUN_0cb37d20(param_1,param_2,auStack_c0,&iStack_c4);
  FUN_0c61c290(0x2cd1cab4,0x2cd1c6c8,0x2ce9937c,0xe5,iStack_c4);
  iVar1 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce9937c,0xe8,iVar1);
  if (iVar1 == 0) {
    func_0x0cbbb510(auStack_1c8,0,0x102);
    FUN_0cb37a3c(auStack_1c8,6);
    FUN_0cb37a48(auStack_1c8,6);
    iVar1 = iStack_c4;
    uStack_1c6 = 0;
    func_0x0cbbb388(auStack_1bf,auStack_c0,iStack_c4);
    cStack_1c4 = (char)iVar1 + '\x04';
    func_0x0cbbb510(acStack_2ce + 2,0,0x102);
    iVar1 = FUN_0c61aff0(auStack_1c8,iVar1 + 9,acStack_2ce + 2,0x102);
    FUN_0c61c290(0x2cd1caf0,0x2cd1c6c8,0x2ce9937c,0xfd,iVar1);
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0c61c290(0x2cd1cb38,0x2cd1c6c8,0x2ce9937c,0x102,iVar1);
      if ((acStack_2ce[iVar1] != -0x70) || (uVar2 = 0, acStack_2ce[iVar1 + 1] != '\0')) {
        FUN_0c61c290(0x2cd1cb70,0x2cd1c6c8,0x2ce9937c,0x104,acStack_2ce[iVar1],
                     acStack_2ce[iVar1 + 1]);
        uVar2 = 0xffffffff;
      }
    }
    *param_4 = 0;
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce9937c,0xea,iVar1);
    uVar2 = 0x39;
  }
  return uVar2;
}


