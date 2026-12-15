// FUN_0cb38540 @ 0xcb38540  (thumb)

undefined4 FUN_0cb38540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_234;
  undefined1 auStack_230 [260];
  undefined1 auStack_12c [2];
  undefined1 uStack_12a;
  char cStack_128;
  undefined1 uStack_123;
  undefined1 auStack_122 [254];
  
  uStack_234 = param_4;
  iVar1 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce99348,0x1fe,iVar1);
  if (iVar1 == 0) {
    func_0x0cbbb510(auStack_12c,0,0x102);
    FUN_0cb37a3c(auStack_12c,9);
    FUN_0cb37a48(auStack_12c,9);
    uStack_12a = 0;
    iVar1 = FUN_0cb38c0c(param_1 + 4);
    uStack_123 = (undefined1)iVar1;
    func_0x0cbbb388(auStack_122,param_1 + 8,iVar1);
    iVar2 = FUN_0cb38c0c(iVar1 + 8 + param_1);
    auStack_122[iVar1] = (char)iVar2;
    func_0x0cbbb388(auStack_122 + iVar1 + 1,param_1 + iVar1 + 0xc,iVar2);
    iVar5 = iVar1 + 2 + iVar2;
    iVar2 = iVar2 + iVar1 + 0xc;
    iVar1 = FUN_0cb38c0c(param_1 + iVar2);
    auStack_122[iVar5 + -1] = (char)iVar1;
    func_0x0cbbb388(auStack_122 + iVar5,param_1 + iVar2 + 4,iVar1);
    iVar1 = iVar1 + iVar5 + 1;
    cStack_128 = (char)iVar1 + '\x04';
    func_0x0cbbb510(auStack_230,0,0x102);
    iVar1 = FUN_0c61aff0(auStack_12c,iVar1 + 9,auStack_230,0x102);
    FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce99348,0x22a,iVar1);
    if (iVar1 < 2) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar4 = (uint)(byte)auStack_230[iVar1 + -2];
      uVar3 = (uint)(byte)auStack_230[iVar1 + -1];
      FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce99348,0x22f,uVar4,uVar3);
      if ((auStack_230[iVar1 + -2] == -0x70) && (auStack_230[iVar1 + -1] == '\0')) {
        FUN_0c61c290(0x2cd1cf04,0x2cd1c6c8,0x2ce99348,0x235,uVar4,uVar3);
        *uStack_234 = 0;
        uVar6 = 0;
      }
      else {
        FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce99348,0x231,auStack_230[iVar1 + -2],
                     auStack_230[iVar1 + -1]);
        uVar6 = 0xffffffff;
      }
    }
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce99348,0x200,iVar1);
    uVar6 = 0x39;
  }
  return uVar6;
}


