// FUN_0c525908 @ 0xc525908  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c525908(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uStack_34;
  uint uStack_2c;
  
  if (iRam20118f00 != 0) {
    if (iRam20118f18 != 0) {
      func_0x0c4c8de8();
    }
    iRam20118f18 = FUN_0c9a7244(param_1);
    FUN_0c9b68fc(param_1,1);
    uRam20118e14 = 0;
    uRam20118e1b = 0;
    if ((iRam20118f00 != 0) && (iRam20118f18 != 0)) {
      FUN_0c524c8c();
    }
    uRam20118ec0 = FUN_0c988474(iRam20118f18);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uRam20118ec0,0x68,0x60);
    func_0x0c4c8ef0(uRam20118ec0,iRam20118f18,1,0xe2,0x17c);
    FUN_0c9884ec(uRam20118ec0,0x2cbae3cc);
    uVar1 = uRam20118ec0;
    if (cRam20118dc8 == '\0') {
      cRam20118dc8 = '\x01';
      func_0x0c4c9398(0x20118dbc);
      uStack_2c = uStack_2c & 0xff000000;
      func_0x0c4c7e40(0x20118dbc,uStack_2c);
      func_0x0c4c9398(0x20118db0);
      func_0x0c4c8bd8(0x20118db0,0x20);
      func_0x0c4c90b8(0x20118db0,0xff);
      func_0x0c4c7e40(0x20118db0,0x707070);
    }
    func_0x0c4c89f0(uVar1,0x20118dbc,0);
    func_0x0c4c89f0(uVar1,0x20118db0,0x20);
    func_0x0c4c83f0(uRam20118ec0,&UNK_0c5e49cd,1,0);
    func_0x0c4c83f0(uRam20118ec0,&UNK_0c5e49cd,8,0);
    func_0x0c4c8960(uRam20118ec0,1);
    uRam20118efc = func_0x0c4c8d58(iRam20118f18,0);
    func_0x0c4c8628(uRam20118efc,0x20);
    uRam20118ef8 = func_0x0c4c8d58(iRam20118f18,0);
    func_0x0c4c8628(uRam20118ef8,0x20);
    uRam20118ef4 = func_0x0c4c8d58(iRam20118f18,0);
    func_0x0c4c8628(uRam20118ef4,0x20);
    uRam20118ef0 = func_0x0c4c8d58(iRam20118f18,0);
    func_0x0c4c8628(uRam20118ef0,0x20);
    uRam20118eec = func_0x0c4c8d58(iRam20118f18,0);
    func_0x0c4c8628(uRam20118eec,0x20);
    uRam20118ee8 = func_0x0c4c8d58(iRam20118f18,0);
    puVar3 = (undefined4 *)0x20118e58;
    func_0x0c4c8628(uRam20118ee8,0x20);
    puVar4 = (undefined4 *)0x20118e58;
    do {
      uVar1 = func_0x0c4c8d58(iRam20118f18,0);
      puVar5 = puVar4 + 1;
      *puVar4 = uVar1;
      func_0x0c4c8628(uVar1,0x20);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x20118e70);
    func_0x0c4c7c08(uRam20118e58,0x3a,0x1c);
    do {
      uVar1 = *puVar3;
      puVar4 = puVar3 + 1;
      puVar3 = puVar3 + 1;
      func_0x0c4c8ef0(*puVar4,uVar1,7,0x24,0);
    } while (puVar3 != (undefined4 *)0x20118e6c);
    func_0x0c4c7c08(uRam20118efc,0x3a,0x1c);
    func_0x0c4c7c08(uRam20118ef8,0x5e,0x1c);
    func_0x0c4c7c08(uRam20118ef4,0x82,0x1c);
    func_0x0c4c7c08(uRam20118ef0,0xa6,0x1c);
    func_0x0c4c7c08(uRam20118eec,0xca,0x1c);
    func_0x0c4c7c08(uRam20118ee8,0xee,0x1c);
    FUN_0c5241e0();
    uRam20118ec4 = func_0x0c4c8f30(iRam20118f18);
    func_0x0c4c8830(uRam20118ec4,2,0);
    FUN_0c3ff898(uRam20118ec4,0x2010cef8,0xff,0);
    func_0x0c4c8628(uRam20118ec4,0x118,_FUN_0c525bf4);
    iVar2 = FUN_0c46b34c();
    if (iVar2 == 0) {
      FUN_0c125c38(0x2cbc78cc);
      FUN_0c524254();
    }
    else {
      FUN_0c125c38(0x2cb8a10c);
      FUN_0c524254();
    }
    func_0x0c4c8bf8(uRam20118ec4,3);
    func_0x0c4c8ef0(uRam20118ec4,iRam20118f18,2,0,0x18);
    func_0x0c4c8628(iRam20118f18,0x150,0x1e0);
    uStack_34 = uStack_34 & 0xff000000;
    FUN_0c524964(iRam20118f18,uStack_34);
    FUN_0c5242cc(iRam20118f18);
    func_0x0c4c8090(iRam20118f18);
  }
  return;
}


