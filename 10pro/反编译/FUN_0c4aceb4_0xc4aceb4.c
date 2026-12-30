// FUN_0c4aceb4 @ 0xc4aceb4  (thumb)

void FUN_0c4aceb4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  undefined4 *puVar11;
  ushort uVar12;
  uint uStack_34;
  uint uStack_2c;
  
  uRam201132da = 0;
  if (iRam20113354 != 0) {
    func_0x0c4c8de8();
    iRam20113354 = FUN_0c9a7244(uRam20113348);
  }
  func_0x0c4c8960(uRam20113358,1);
  func_0x0c4c8960(uRam20113350,1);
  if (iRam2011334c != 0) {
    iVar1 = func_0x0c4c81c0(iRam2011334c,1);
    if (iVar1 == 0) {
      func_0x0c4c8de8(iRam2011334c);
      iRam2011334c = FUN_0c9a7244(uRam20113348);
    }
    func_0x0c4c8960(iRam2011334c,1);
  }
  func_0x0c4c91b0(iRam20113354,1);
  uRam201132d0 = 0;
  uRam201132d8 = 0;
  uRam201132c8 = 0;
  uRam201132c0 = 0;
  cRam201132d9 = '\0';
  uRam20113308 = FUN_0c988474(iRam20113354);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uRam20113308,0x68,0x60);
  func_0x0c4c8ef0(uRam20113308,iRam20113354,1,0xe2,0x17c);
  FUN_0c9884ec(uRam20113308,0x2cbae3cc);
  uVar2 = uRam20113308;
  if (cRam201132b4 == '\0') {
    cRam201132b4 = '\x01';
    func_0x0c4c9398(0x201132a8);
    uStack_34 = uStack_34 & 0xff000000;
    func_0x0c4c7e40(0x201132a8,uStack_34);
    func_0x0c4c9398(0x2011329c);
    func_0x0c4c8bd8(0x2011329c,0x20);
    func_0x0c4c90b8(0x2011329c,0xff);
    func_0x0c4c7e40(0x2011329c,0x707070);
  }
  func_0x0c4c89f0(uVar2,0x201132a8,0);
  func_0x0c4c89f0(uVar2,0x2011329c,0x20);
  func_0x0c4c83f0(uRam20113308,&UNK_0c56c0a5,1,0);
  func_0x0c4c83f0(uRam20113308,&UNK_0c56c0a5,8,0);
  func_0x0c4c8960(uRam20113308,1);
  uRam2011333c = func_0x0c4c8d58(iRam20113354,0);
  func_0x0c4c8628(uRam2011333c,0x20);
  uRam20113338 = func_0x0c4c8d58(iRam20113354,0);
  func_0x0c4c8628(uRam20113338,0x20);
  uRam20113334 = func_0x0c4c8d58(iRam20113354,0);
  func_0x0c4c8628(uRam20113334,0x20);
  uRam20113330 = func_0x0c4c8d58(iRam20113354,0);
  func_0x0c4c8628(uRam20113330,0x20);
  uRam2011332c = func_0x0c4c8d58(iRam20113354,0);
  func_0x0c4c8628(uRam2011332c,0x20);
  uRam20113328 = func_0x0c4c8d58(iRam20113354,0);
  puVar5 = (undefined4 *)0x20113310;
  func_0x0c4c8628(uRam20113328,0x20);
  puVar11 = (undefined4 *)0x20113310;
  do {
    uVar2 = func_0x0c4c8d58(iRam20113354,0);
    puVar7 = puVar11 + 1;
    *puVar11 = uVar2;
    func_0x0c4c8628(uVar2,0x20);
    puVar11 = puVar7;
  } while (puVar7 != (undefined4 *)0x20113328);
  func_0x0c4c7c08(uRam20113310,0x3a,0x1c);
  do {
    uVar2 = *puVar5;
    puVar11 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    func_0x0c4c8ef0(*puVar11,uVar2,7,0x24,0);
  } while (puVar5 != (undefined4 *)0x20113324);
  func_0x0c4c7c08(uRam2011333c,0x3a,0x1c);
  func_0x0c4c7c08(uRam20113338,0x5e,0x1c);
  func_0x0c4c7c08(uRam20113334,0x82,0x1c);
  func_0x0c4c7c08(uRam20113330,0xa6,0x1c);
  func_0x0c4c7c08(uRam2011332c,0xca,0x1c);
  func_0x0c4c7c08(uRam20113328,0xee,0x1c);
  FUN_0c4ab9b0();
  uRam201132f4 = func_0x0c4c8f30(iRam20113354);
  FUN_0c3ff898(uRam201132f4,0x2010cef8,0xff,0);
  func_0x0c4c8628(uRam201132f4,0x118,0x200007d1);
  iVar1 = FUN_0c3fb858();
  if (iVar1 == 9) {
    func_0x0c4c80e8(uRam201132f4,0x38);
  }
  if (cRam201132d9 == '\0') {
    if (cRam201132db == '\x01') {
      uVar2 = 0x2cbae300;
    }
    else {
      uVar2 = 0x2cbae330;
    }
    FUN_0c4aba30(uVar2);
  }
  func_0x0c4c8830(uRam201132f4,2,0);
  func_0x0c4c8bf8(uRam201132f4,3);
  uVar8 = 0;
  iVar10 = 1;
  uVar4 = 0;
  uVar9 = 0;
  func_0x0c4c8ef0(uRam201132f4,iRam20113354,2,0,0x18);
  func_0x0c4c8628(iRam20113354,0x150,0x1e0);
  iVar1 = iRam20113354;
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8900(iRam20113354,0,0);
  func_0x0c4c8cb8(iVar1,uStack_2c,0);
  func_0x0c4c89c0(iVar1,0,0);
  func_0x0c4c7c60(iVar1,0,0);
  func_0x0c4c80a0(iVar1,0,0);
  func_0x0c4c93c0(iVar1,0,0);
  func_0x0c4c8248(iVar1,0,0);
  func_0x0c4c8ff0(iVar1,0,0);
  func_0x0c4c91b0(iVar1,0x10);
  iVar1 = iRam20113354;
  puVar11 = (undefined4 *)0x2cd25c28;
  do {
    if (uVar8 == 0) {
      uVar2 = func_0x0c4c8ba0(iVar1,0);
      func_0x0c4c7eb8();
      uVar12 = uVar4 + 1 & 0xff;
LAB_0c4ad1d0:
      func_0x0c4c83f0(uVar2,&UNK_0c56bb79,1,0);
      func_0x0c4c83f0(uVar2,&UNK_0c56bb79,8,iVar10);
      func_0x0c4c8ef0(uVar2,iVar1,1,uVar4 * 0x6e + 6,(short)uVar9 * 0x60 + (short)uVar9 * 5 + 0x4b);
      uVar4 = uVar12;
    }
    else {
      uVar6 = uVar8 & 0xff;
      if ((uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar6 / 3) & 0xff) == 0
         ) {
        uVar12 = 1;
        uVar9 = uVar9 + 1 & 0xff;
        uVar4 = 0;
      }
      else {
        uVar12 = uVar4 + 1 & 0xff;
      }
      uVar2 = func_0x0c4c8ba0(iVar1,0);
      func_0x0c4c7eb8();
      if (uVar8 != 9) goto LAB_0c4ad1d0;
      func_0x0c4c83f0(uVar2,&UNK_0c56bb79,1,0);
      func_0x0c4c83f0(uVar2,&UNK_0c56bb79,8,0);
      func_0x0c4c8ef0(uVar2,iVar1,1,0x74,(short)uVar9 * 0x60 + (short)uVar9 * 5 + 0x4b);
      uVar4 = uVar12;
    }
    func_0x0c4c8628(uVar2,0x68,0x60);
    if (cRam20113298 == '\0') {
      cRam20113298 = '\x01';
      func_0x0c4c9398(0x2011328c);
      func_0x0c4c8bd8(0x2011328c,0x20);
      func_0x0c4c90b8(0x2011328c,0x33);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
      func_0x0c4c7e40(0x2011328c,uStack_2c);
      func_0x0c4c9398(0x20113280);
      func_0x0c4c8bd8(0x20113280,0x20);
      func_0x0c4c90b8(0x20113280,0xff);
      func_0x0c4c7e40(0x20113280,0x707070);
      func_0x0c4c89f0(uVar2,0x2011328c,0);
      func_0x0c4c89f0(uVar2,0x20113280,0x20);
      uVar2 = func_0x0c4c8f30(uVar2);
      uVar3 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c9490(uVar2,*puVar11);
    }
    else {
      func_0x0c4c89f0(uVar2,0x2011328c,0);
      func_0x0c4c89f0(uVar2,0x20113280,0x20);
      uVar2 = func_0x0c4c8f30(uVar2);
      uVar3 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c9490(uVar2,*puVar11);
    }
    puVar11 = puVar11 + 1;
    uVar8 = uVar8 + 1;
    func_0x0c4c9188(uVar2,9,0);
    iVar10 = iVar10 + 1;
    if (uVar8 == 10) {
      return;
    }
  } while( true );
}


