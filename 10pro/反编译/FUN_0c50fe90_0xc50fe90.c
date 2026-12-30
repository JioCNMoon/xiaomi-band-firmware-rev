// FUN_0c50fe90 @ 0xc50fe90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50fe90(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined2 uStack_88;
  uint uStack_84;
  undefined *puStack_7c;
  undefined4 auStack_68 [17];
  
  bRam201177f8 = 0;
  uRam201178c8 = param_1;
  FUN_0c50dfb8(uRam201177f9);
  iRam201178f4 = FUN_0c50e004();
  if (iRam201178f4 != 0) {
    uVar2 = FUN_0c125c38(0x2cbc3178);
    iVar3 = FUN_0c40a6c4(param_1,uVar2,0,0,0);
    FUN_0c40a9a4(iVar3,0xffffff);
    if (*(int *)(iVar3 + 0x38) != 0) {
      FUN_0c3ff898(*(int *)(iVar3 + 0x38),0x2010ce74,0xff,0);
      uRam20117894 = *(undefined4 *)(iVar3 + 0x38);
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
      FUN_0c3ff898(*(int *)(iVar3 + 0x40),0x2010ce74,0xff,0);
    }
    uRam201178f0 = FUN_0c9904d4(param_1);
    func_0x0c4c8980(&puStack_94,0,0x2c);
    func_0x0c4c8980(auStack_68,0,0x40);
    if (iRam201178f4 != 0) {
      CURLOPT_USERPWD(0x1b);
      uStack_90 = 0x2cbc8160;
      uStack_8c = 1;
      uStack_8a = (ushort)*(byte *)(iRam201178f4 + 0x11);
      uStack_88 = 30000;
      if (*(char *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x11) != '\x01') {
        uStack_88 = 200;
      }
      bVar4 = *(char *)(iRam201178f4 + 0x10) != '\0';
      if (bVar4) {
        uStack_84 = 0xffffffff;
      }
      else {
        uStack_84 = (uint)*(ushort *)(iRam201178f4 + 0xe);
        puStack_7c = &UNK_0c5d0b19;
      }
      uRam201177e4 = !bVar4;
      FUN_0c12a8bc(auStack_68,0x40,0x2cbc31b4,0x2cbc3190,*(undefined1 *)(iRam201178f4 + 0xc),0x2cb47aa8);
      puStack_94 = auStack_68;
      if ((iRam201178f4 != 0) && (*(int *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x18) != 0)) {
        func_0x0c4c8628(uRam201178f0,0xec,0x140);
        FUN_0c9906a0(uRam201178f0,&puStack_94,0);
        func_0x0c4c9188(uRam201178f0,9,0);
        FUN_0c99050c(uRam201178f0,&puStack_94,1);
        FUN_0c9907e4(uRam201178f0);
        if (iRam20117824 != 0) {
          func_0x0c4c8c08();
          iRam20117824 = 0;
        }
        iRam20117824 = func_0x0c4c7ed0(&UNK_0c5d0bd1,0x1964,0);
        FUN_0c130d20(6,0x2cbc31bc,0x2cbc2fe4,0x2cd2c91c,
                     *(undefined4 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x18));
      }
    }
    iVar3 = func_0x0c4c8f30(param_1);
    iRam201178ec = iVar3;
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(iVar3,uVar2,0);
    func_0x0c4c9188(iRam201178ec,5,0,0xffffffc5);
    func_0x0c4c8cb8(iRam201178ec,0xffffff,0);
    func_0x0c4c8420(iRam201178ec,0x130);
    func_0x0c4c8bf8(iRam201178ec,3);
    iVar3 = FUN_0c99fd64(param_1);
    iRam201178e4 = iVar3;
    uVar2 = Keyboard(0x2010cee0);
    FUN_0c99fdf8(iVar3,uVar2,0x2cbb2b24,0);
    iVar3 = iRam201178e4;
    uVar2 = Keyboard(0x2010cee0);
    FUN_0c99fdf8(iVar3,uVar2,0x2cbbd668,uRam201177d4);
    FUN_0c99fdcc(iRam201178e4,0,0x999999);
    FUN_0c99fdcc(iRam201178e4,1,0x999999);
    func_0x0c4c9188(iRam201178e4,4,0x10,0xffffffe5);
    func_0x0c4c8960(iRam201178e4,1);
    iVar3 = func_0x0c4c8f30(param_1);
    piVar1 = _FUN_0c510240;
    *_FUN_0c510240 = iVar3;
    uVar2 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(iVar3,uVar2,0);
    func_0x0c4c9188(*piVar1,4,0x10,0xffffffe5);
    puStack_94 = (undefined4 *)CONCAT13(puStack_94._3_1_,0x999999);
    func_0x0c4c8a70(*piVar1,puStack_94,0);
    func_0x0c4c8bf8(*piVar1,0);
    iVar3 = func_0x0c4c8f30(param_1);
    iRam201178e0 = iVar3;
    uVar2 = Keyboard(0x2010cdfc);
    func_0x0c4c8e78(iVar3,uVar2,0);
    func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffe2);
    auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x999999);
    func_0x0c4c8a70(iRam201178e0,auStack_68[0],0);
    func_0x0c4c8bf8(iRam201178e0,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(iRam201178e4,6,0xfffffff0,0xffffffe5);
      func_0x0c4c9188(*piVar1,6,0xfffffff0,0xffffffe5);
      func_0x0c4c9188(iRam201178e0,4,0x10,0xffffffe2);
    }
    uRam20117888 = FUN_0c988474(param_1);
    func_0x0c4c83f8(uRam20117888,0);
    func_0x0c4c8628(uRam20117888,0x32);
    FUN_0c9884ec(uRam20117888,0x2cbc31e4);
    func_0x0c4c9188(uRam20117888,8,0,0xffffffdc);
    func_0x0c4c91b0(uRam20117888,0x400);
    func_0x0c4c83f0(uRam20117888,&UNK_0c5d0a41,7,0);
    uRam20117884 = FUN_0c988474(param_1);
    func_0x0c4c83f8(uRam20117884,0);
    func_0x0c4c8628(uRam20117884,0x32);
    FUN_0c9884ec(uRam20117884,0x2cbc3218);
    func_0x0c4c8e30(uRam20117884,0x66,0);
    func_0x0c4c9188(uRam20117884,7,0,0xffffffdc);
    func_0x0c4c91b0(uRam20117884,0x400);
    func_0x0c4c83f0(uRam20117884,&UNK_0c5d0979,7,0);
    if ((((iRam201178ec != 0) && (*piVar1 != 0)) && (iRam201178e0 != 0)) && (iRam201178e4 != 0)) {
      FUN_0c50f8bc(0);
    }
  }
  return;
}


