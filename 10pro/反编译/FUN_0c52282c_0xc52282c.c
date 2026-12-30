// FUN_0c52282c @ 0xc52282c  (thumb)

void FUN_0c52282c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  ushort uVar11;
  undefined4 *puStack_3c;
  uint uStack_34;
  uint uStack_2c;
  
  if (iRam20118da4 != 0) {
    if (iRam20118da8 != 0) {
      func_0x0c4c8de8();
    }
    iRam20118da8 = FUN_0c9a7244(param_1);
    FUN_0c9b68fc(param_1,1);
    uRam20118d1c = 0;
    uRam20118d23 = 0;
    if (((iRam20118da4 != 0) && (iRam20118da8 != 0)) &&
       (func_0x0c4c91b0(iRam20118da8,1), iRam20118d7c != 0)) {
      FUN_0c9aea98();
      FUN_0c130d20(6,0x2cbc78a0,0x2cbc7808,0x2cd2dd38);
    }
    uRam20118d74 = FUN_0c988474(iRam20118da8);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uRam20118d74,0x68,0x60);
    func_0x0c4c8ef0(uRam20118d74,iRam20118da8,1,0xe2,0x17c);
    FUN_0c9884ec(uRam20118d74,0x2cbae3cc);
    uVar1 = uRam20118d74;
    if (cRam20118d10 == '\0') {
      cRam20118d10 = '\x01';
      func_0x0c4c9398(0x20118d04);
      uStack_34 = uStack_34 & 0xff000000;
      func_0x0c4c7e40(0x20118d04,uStack_34);
      func_0x0c4c9398(0x20118cf8);
      func_0x0c4c8bd8(0x20118cf8,0x20);
      func_0x0c4c90b8(0x20118cf8,0xff);
      func_0x0c4c7e40(0x20118cf8,0x707070);
    }
    func_0x0c4c89f0(uVar1,0x20118d04,0);
    func_0x0c4c89f0(uVar1,0x20118cf8,0x20);
    func_0x0c4c83f0(uRam20118d74,&UNK_0c5e33a1,1,0);
    func_0x0c4c83f0(uRam20118d74,&UNK_0c5e33a1,8,0);
    func_0x0c4c8960(uRam20118d74,1);
    uRam20118da0 = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118da0,0x20);
    uRam20118d9c = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118d9c,0x20);
    uRam20118d98 = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118d98,0x20);
    uRam20118d94 = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118d94,0x20);
    uRam20118d90 = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118d90,0x20);
    uRam20118d8c = func_0x0c4c8d58(iRam20118da8,0);
    func_0x0c4c8628(uRam20118d8c,0x20);
    puVar5 = (undefined4 *)0x20118d5c;
    do {
      uVar1 = func_0x0c4c8d58(iRam20118da8,0);
      puVar6 = puVar5 + 1;
      *puVar5 = uVar1;
      func_0x0c4c8628(uVar1,0x20);
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x20118d74);
    FUN_0c52241c();
    uRam20118d78 = func_0x0c4c8f30(iRam20118da8);
    func_0x0c4c8830(uRam20118d78,2,0);
    FUN_0c3ff898(uRam20118d78,0x2010cef8,0xff,0);
    func_0x0c4c8628(uRam20118d78,0x118,0x200007d1);
    iVar2 = FUN_0c46b34c();
    if (iVar2 == 0) {
      FUN_0c125c38(0x2cbc78cc);
      FUN_0c5221fc();
    }
    else {
      FUN_0c125c38(0x2cb8a10c);
      FUN_0c5221fc();
    }
    uVar8 = 0;
    iVar10 = 1;
    uVar4 = 0;
    uVar9 = 0;
    func_0x0c4c8bf8(uRam20118d78,3);
    func_0x0c4c8ef0(uRam20118d78,iRam20118da8,2,0,0x18);
    func_0x0c4c8628(iRam20118da8,0x150,0x1e0);
    iVar2 = iRam20118da8;
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c4c8900(iRam20118da8,0,0);
    func_0x0c4c8cb8(iVar2,uStack_2c,0);
    func_0x0c4c89c0(iVar2,0,0);
    func_0x0c4c7c60(iVar2,0,0);
    func_0x0c4c80a0(iVar2,0,0);
    func_0x0c4c93c0(iVar2,0,0);
    func_0x0c4c8248(iVar2,0,0);
    func_0x0c4c8ff0(iVar2,0,0);
    func_0x0c4c91b0(iVar2,0x10);
    iVar2 = iRam20118da8;
    puStack_3c = (undefined4 *)0x2cd2ddc4;
    do {
      if (uVar8 == 0) {
        uVar1 = func_0x0c4c8ba0(iVar2,0);
        func_0x0c4c7eb8();
        uVar11 = uVar4 + 1 & 0xff;
LAB_0c522acc:
        func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
        func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,iVar10);
        func_0x0c4c8ef0(uVar1,iVar2,1,uVar4 * 0x6e + 6,(short)uVar9 * 0x60 + (short)uVar9 * 5 + 0x4b
                       );
        uVar4 = uVar11;
      }
      else {
        uVar7 = uVar8 & 0xff;
        if ((uVar7 - (((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar7 / 3) & 0xff) ==
            0) {
          uVar11 = 1;
          uVar9 = uVar9 + 1 & 0xff;
          uVar4 = 0;
        }
        else {
          uVar11 = uVar4 + 1 & 0xff;
        }
        uVar1 = func_0x0c4c8ba0(iVar2,0);
        func_0x0c4c7eb8();
        if (uVar8 != 9) goto LAB_0c522acc;
        func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
        func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,0);
        func_0x0c4c8ef0(uVar1,iVar2,1,0x74,(short)uVar9 * 0x60 + (short)uVar9 * 5 + 0x4b);
        uVar4 = uVar11;
      }
      func_0x0c4c8628(uVar1,0x68,0x60);
      if (cRam20118cf4 == '\0') {
        cRam20118cf4 = '\x01';
        func_0x0c4c9398(0x20118ce8);
        func_0x0c4c8bd8(0x20118ce8,0x20);
        func_0x0c4c90b8(0x20118ce8,0x33);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
        func_0x0c4c7e40(0x20118ce8,uStack_2c);
        func_0x0c4c9398(0x20118cdc);
        func_0x0c4c8bd8(0x20118cdc,0x20);
        func_0x0c4c90b8(0x20118cdc,0xff);
        func_0x0c4c7e40(0x20118cdc,0x707070);
        func_0x0c4c89f0(uVar1,0x20118ce8,0);
        func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
        uVar1 = func_0x0c4c8f30(uVar1);
        uVar3 = Keyboard(0x2010cf34);
        func_0x0c4c8e78(uVar1,uVar3,0);
        func_0x0c4c9490(uVar1,*puStack_3c);
      }
      else {
        func_0x0c4c89f0(uVar1,0x20118ce8,0);
        func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
        uVar1 = func_0x0c4c8f30(uVar1);
        uVar3 = Keyboard(0x2010cf34);
        func_0x0c4c8e78(uVar1,uVar3,0);
        func_0x0c4c9490(uVar1,*puStack_3c);
      }
      puStack_3c = puStack_3c + 1;
      uVar8 = uVar8 + 1;
      func_0x0c4c9188(uVar1,9,0);
      iVar10 = iVar10 + 1;
    } while (uVar8 != 10);
    func_0x0c4c8090(iRam20118da8);
  }
  return;
}


