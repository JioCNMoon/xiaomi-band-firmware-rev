// FUN_0c5252e8 @ 0xc5252e8  (thumb)

void FUN_0c5252e8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uStack_30;
  uint uStack_2c;
  
  if (iRam20118f00 != 0) {
    if (iRam20118f08 != 0) {
      func_0x0c4c8de8(iRam20118f08);
    }
    iRam20118f08 = FUN_0c9a7244(iRam20118f00);
    FUN_0c9b68fc(iRam20118f00,1);
    if ((iRam20118f00 != 0) && (iRam20118f08 != 0)) {
      FUN_0c524c8c(iRam20118f08);
    }
    iVar3 = iRam20118f08;
    uRam20118e54 = FUN_0c988474(iRam20118f08);
    iVar8 = 0;
    func_0x0c4c8628(uRam20118e54,0x68,0x60);
    uStack_2c = uStack_2c & 0xff000000;
    FUN_0c988510(uRam20118e54,uStack_2c);
    func_0x0c4c8ef0(uRam20118e54,iVar3,1,0xf6,0x18c);
    FUN_0c9884ec(uRam20118e54,0x2cbae3cc);
    func_0x0c4c83f0(uRam20118e54,&UNK_0c5e4bd9,7,0);
    func_0x0c4c8960(uRam20118e54,1);
    puVar6 = (undefined4 *)0x20118e6c;
    puVar7 = (undefined4 *)0x20118e94;
    do {
      while( true ) {
        uVar4 = func_0x0c4c8d58(iVar3,0);
        puVar1 = puVar7 + 1;
        *puVar1 = uVar4;
        uVar4 = func_0x0c4c8d58(iVar3,0);
        puVar2 = puVar6 + 1;
        *puVar2 = uVar4;
        func_0x0c4c8628(*puVar1,0x20);
        func_0x0c4c8628(*puVar2,0x20);
        func_0x0c4c7fa0(*puVar1,0x2cbc7f4c);
        func_0x0c4c7fa0(*puVar2,0x2cbc7f80);
        if (iVar8 != 0) break;
        func_0x0c4c8ef0(uRam20118e98,iRam20118f08,1,0x35,0x18);
        func_0x0c4c8ef0(uRam20118e70,iRam20118f08,1,0x35,0x18);
        func_0x0c4c8960(*puVar1,1);
        func_0x0c4c8960(*puVar2,1);
        iVar8 = 1;
        puVar6 = puVar2;
        puVar7 = puVar1;
      }
      func_0x0c4c8ef0(*puVar1,*puVar7,7,0x16,0);
      func_0x0c4c8ef0(*puVar2,*puVar6,7,0x16,0);
      func_0x0c4c8960(*puVar1,1);
      iVar8 = iVar8 + 1;
      func_0x0c4c8960(*puVar2,1);
      puVar6 = puVar2;
      puVar7 = puVar1;
    } while (iVar8 != 10);
    uRam20118e50 = func_0x0c4c8f30(iVar3);
    func_0x0c4c8830(uRam20118e50,2,0);
    FUN_0c3ff898(uRam20118e50,0x2010cef8,0xff,0);
    func_0x0c4c8628(uRam20118e50,0x118,0x200007d1);
    func_0x0c4c8bf8(uRam20118e50,3);
    func_0x0c4c8ef0(uRam20118e50,iVar3,2,0,0x18);
    uRam20118e08 = 0;
    uRam20118df9 = 0;
    puVar6 = (undefined4 *)0x20118e70;
    do {
      puVar7 = puVar6 + 1;
      func_0x0c4c8960(*puVar6,1);
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)0x20118e98);
    func_0x0c4c8960(uRam20118e54,1);
    func_0x0c4c91b0(uRam20118e50,1);
    uVar4 = uRam20118e50;
    uVar5 = FUN_0c125c38(0x2cbc7eb0);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8628(iVar3,0x150,0x1e0);
    uStack_30 = uStack_30 & 0xff000000;
    FUN_0c524964(iVar3,uStack_30);
    FUN_0c5242cc(iRam20118f08);
    func_0x0c4c8090(iRam20118f08);
    uRam20118dec = 0;
    if (iRam20118ed0 == 0) {
      iRam20118ed0 = func_0x0c4c7ed0(&UNK_0c5e5245,10000,0);
      FUN_0c130d20(6,0x2cbc7fb8,0x2cbc7e14,0x2cd2e048);
      return;
    }
    func_0x0c4c80f0();
    FUN_0c130d20(6,0x2cbc7fe4,0x2cbc7e14,0x2cd2e048);
  }
  return;
}


