// FUN_0c40ac0c @ 0xc40ac0c  (thumb)

int FUN_0c40ac0c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_34;
  uint uStack_30;
  
  FUN_0c130d20(6,0x2cb8bbe4,0x2cb8bbcc,0x2cd1accc);
  iVar1 = func_0x0c4c91f8(0x2cd1ace4,param_1);
  func_0x0c4c7d40(iVar1,0);
  func_0x0c4c91b0(iVar1,0x10);
  if (iVar1 != 0) {
    if (cRam2010da58 == '\0') {
      cRam2010da58 = '\x01';
      func_0x0c4c9398(0x2010da74);
      func_0x0c4c7e40(0x2010da74,0x333333);
      func_0x0c4c7a70(0x2010da74,0x333333);
      func_0x0c4c90b8(0x2010da74,0xff);
      func_0x0c4c7cc0(0x2010da74,0);
      func_0x0c4c79d0(0x2010da74,0);
      func_0x0c4c8ca0(0x2010da74,0);
      func_0x0c4c7a80(0x2010da74,0);
      func_0x0c4c8bd8(0x2010da74,0x1c);
      func_0x0c4c9398(0x2010da68);
      func_0x0c4c90b8(0x2010da68,0xff);
      func_0x0c4c7e40(0x2010da68,0xe5e5e5);
      func_0x0c4c8bd8(0x2010da68,1);
      func_0x0c4c9398(0x2010da5c);
      func_0x0c4c90b8(0x2010da5c,0);
    }
    uVar2 = func_0x0c4c8b90(iVar1,0);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    func_0x0c4c8628(uVar2,0x60,0x11a);
    func_0x0c4c89f0(uVar2,0x2010da74,0);
    func_0x0c4c89f0(uVar2,0x2010da68,0x20000);
    func_0x0c4c89f0(uVar2,0x2010da5c,0x30000);
    func_0x0c4c9188(uVar2,9,0);
    func_0x0c4c83d8(uVar2,0,100);
    func_0x0c4c90a8(uVar2,0x46,0);
    func_0x0c4c83f0(uVar2,&UNK_0c4cab59,0);
    *(undefined4 *)(iVar1 + 0x50) = 100;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 10;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(int *)(iVar1 + 0x5c) = param_2;
    uVar3 = FUN_0c990c6c(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = uVar3;
    FUN_0c990c9c(uVar3,0x20);
    if (param_2 == 1) {
      func_0x0c4c8628(uVar2,0x6e,0x11a);
      FUN_0c990c9c(uVar3,0x30);
      FUN_0c990c88(uVar3,0x2cb8bbf8);
    }
    else {
      FUN_0c990c88(uVar3,0x2cb8bb84);
    }
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c9188(uVar3,2,0,0x134);
    uVar2 = FUN_0c9a7fe0(iVar1);
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    func_0x0c4c8628(uVar2,0x60,0x3c);
    FUN_0c9a8080(uVar2,0);
    FUN_0c9a81a8(uVar2,0x2cb8bc1c);
    func_0x0c4c8500(uVar2,0x32,0);
    func_0x0c4c9188(uVar2,2,0,10);
    func_0x0c4c83f0(uVar2,&UNK_0c4cab21,7,0);
    uVar2 = FUN_0c9a7fe0(iVar1);
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    func_0x0c4c8628(uVar2,0x60,0x3c);
    FUN_0c9a8080(uVar2,0);
    FUN_0c9a81a8(uVar2,0x2cb8bc44);
    func_0x0c4c8500(uVar2,0x32,0);
    func_0x0c4c9188(uVar2,5,0,0xfffffff6);
    func_0x0c4c83f0(uVar2,&UNK_0c4caae9,7,0);
    uVar2 = func_0x0c4c81e0(iVar1,0);
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    func_0x0c4c8628(uVar2,0x5a,0x3c);
    func_0x0c4c8500(uVar2,0x32,0);
    func_0x0c4c83f8(uVar2,0x4c,0);
    uStack_30 = uStack_30 & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_30,0);
    func_0x0c4c9188(uVar2,2,0,10);
    func_0x0c4c8fb8(uVar2,0,0);
    func_0x0c4c8960(uVar2,1);
    uVar2 = func_0x0c4c81e0(iVar1,0);
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    func_0x0c4c8628(uVar2,0x5a,0x3c);
    func_0x0c4c8500(uVar2,0x32,0);
    func_0x0c4c83f8(uVar2,0x4c,0);
    uStack_34 = uStack_34 & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_34,0);
    func_0x0c4c9188(uVar2,5,0,0xfffffff6);
    func_0x0c4c8fb8(uVar2,0,0);
    func_0x0c4c8960(uVar2,1);
  }
  return iVar1;
}


