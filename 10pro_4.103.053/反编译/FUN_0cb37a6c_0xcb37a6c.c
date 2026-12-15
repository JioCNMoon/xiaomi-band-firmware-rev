// FUN_0cb37a6c @ 0xcb37a6c  (thumb)

undefined4 FUN_0cb37a6c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_220 [260];
  undefined1 auStack_11c [2];
  undefined1 uStack_11a;
  undefined1 uStack_118;
  
  iVar1 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce993a0,0x60,iVar1);
  if (iVar1 == 0) {
    func_0x0cbbb510(auStack_11c,0,0x102);
    FUN_0cb37a3c(auStack_11c,3);
    FUN_0cb37a48(auStack_11c,3);
    uStack_11a = 0;
    uStack_118 = 4;
    func_0x0cbbb510(auStack_220,0,0x102);
    iVar1 = FUN_0c61aff0(auStack_11c,9,auStack_220,0x102);
    FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce993a0,0x6f,iVar1);
    if (iVar1 < 2) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar3 = (uint)(byte)auStack_220[iVar1 + -2];
      uVar2 = (uint)(byte)auStack_220[iVar1 + -1];
      FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce993a0,0x74,uVar3,uVar2);
      if ((auStack_220[iVar1 + -2] == -0x70) && (auStack_220[iVar1 + -1] == '\0')) {
        FUN_0c61c290(0x2cd1c830,0x2cd1c6c8,0x2ce993a0,0x7a,uVar3,uVar2);
        uVar4 = 0;
      }
      else {
        FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce993a0,0x76,auStack_220[iVar1 + -2],
                     auStack_220[iVar1 + -1]);
        uVar4 = 0xffffffff;
      }
    }
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce993a0,0x62,iVar1);
    uVar4 = 0x39;
  }
  return uVar4;
}


