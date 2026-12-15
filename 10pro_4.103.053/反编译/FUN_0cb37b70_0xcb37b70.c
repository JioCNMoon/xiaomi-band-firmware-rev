// FUN_0cb37b70 @ 0xcb37b70  (thumb)

undefined4 FUN_0cb37b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_230 [260];
  undefined1 auStack_12c [2];
  undefined1 uStack_12a;
  undefined1 uStack_128;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  undefined1 uStack_120;
  
  iVar1 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce993b8,0x22,iVar1);
  if (iVar1 == 0) {
    func_0x0cbbb510(auStack_12c,0,0x102);
    FUN_0cb37a3c(auStack_12c,2);
    FUN_0cb37a48(auStack_12c,2);
    uStack_12a = 0;
    iVar1 = FUN_0cb38c0c(param_1);
    FUN_0c61c290(0x2cd1c86c,0x2cd1c6c8,0x2ce993b8,0x2f,iVar1);
    iVar1 = iVar1 / 3;
    FUN_0c61c290(0x2cd1c8a8,0x2cd1c6c8,0x2ce993b8,0x31,iVar1);
    uStack_123 = (undefined1)((uint)iVar1 >> 0x18);
    uStack_122 = (undefined1)((uint)iVar1 >> 0x10);
    uStack_121 = (undefined1)((uint)iVar1 >> 8);
    uStack_120 = (undefined1)iVar1;
    uStack_128 = 8;
    func_0x0cbbb510(auStack_230,0,0x102);
    iVar1 = FUN_0c61aff0(auStack_12c,0xd,auStack_230,0x102);
    FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce993b8,0x3a,iVar1);
    if (iVar1 < 2) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar3 = (uint)(byte)auStack_230[iVar1 + -2];
      uVar2 = (uint)(byte)auStack_230[iVar1 + -1];
      FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce993b8,0x3f,uVar3,uVar2);
      if ((auStack_230[iVar1 + -2] == -0x70) && (auStack_230[iVar1 + -1] == '\0')) {
        if (iVar1 == 0x14) {
          FUN_0c61c290(0x2cd1c934,0x2cd1c6c8,0x2ce993b8,0x4a,uVar3,uVar2);
          func_0x0cbbb388(param_3,auStack_230,iVar1 + -2);
          *param_4 = iVar1 + -2;
          uVar4 = 0;
        }
        else {
          FUN_0c61c290(0x2cd1c8e8,0x2cd1c6c8,0x2ce993b8,0x46,uVar3,uVar2);
          uVar4 = 0xffffffff;
        }
      }
      else {
        FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce993b8,0x41,auStack_230[iVar1 + -2],
                     auStack_230[iVar1 + -1]);
        uVar4 = 0xffffffff;
      }
    }
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce993b8,0x24,iVar1);
    uVar4 = 0x39;
  }
  return uVar4;
}


