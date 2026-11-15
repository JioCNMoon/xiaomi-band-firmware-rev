//  @ 0xc0913d0  (thumb)

undefined4 FUN_0c0913d0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 auStack_4c [2];
  ushort uStack_4a;
  ushort uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  ushort uStack_3c;
  char cStack_3a;
  byte bStack_39;
  
  iRam200b8bc4 = func_0x0c2fe30c(0x2c6242d6,3);
  if (iRam200b8bc4 < 0) {
    func_0x0c06b0e8(2,0x2c6242df);
    return 0xffffffff;
  }
  func_0x0c2fe1b4(iRam200b8bc4,0x2801,auStack_4c);
  func_0x0c06b0e8(2,0x2c6242ed,auStack_4c[0],uStack_4a,uStack_48);
  func_0x0c2fe1b4(iRam200b8bc4,0x2802,&iStack_44);
  uVar3 = (uint)bStack_39;
  uVar4 = (uint)uStack_3c;
  func_0x0c06b0e8(2,0x2c62430e,iStack_44,uStack_40,uVar4,uVar3);
  func_0x0c4349f0(0x200b8bcc,&iStack_44,0x1c);
  cStack_3a = cStack_3a + '\x01';
  iVar1 = func_0x0c2fe1b4(iRam200b8bc4,0x2802,&iStack_44);
  if (iVar1 == 0) {
    if (iStack_44 - iRam200b8bcc == 0) {
      uRam200b8bc0 = (uint)uStack_48;
      iRam200b8bbc = uRam200b8bd4 * uRam200b8bc0 + iRam200b8bcc;
    }
    else {
      uRam200b8bc0 = (uint)(iStack_44 - iRam200b8bcc) / (uint)uRam200b8bd4;
      iRam200b8bbc = iStack_44;
    }
  }
  else {
    iRam200b8bbc = 0;
    uRam200b8bc0 = 0;
  }
  func_0x0c06b0e8(2,0x2c624334,iRam200b8bbc,uRam200b8bc0,uVar4,uVar3);
  uRam200b8bb0 = (uint)bRam200b8bd7;
  iRam200b8bb8 = iRam200b8bcc;
  iRam200b8bb4 = iRam200b8bcc;
  uRam200b8bc8 = uRam200b8bd0;
  uRam200b8bec = (uint)uStack_4a;
  uRam200b8be8 = (uint)uRam200b8bd4;
  uRam200b8bf0 = (uint)uStack_48;
  func_0x0c4a29a8();
  func_0x0c4349c0(0x200b8bf4,0,0xb0);
  uRam200b8bf8 = uRam200b8bf0;
  if (uRam200b8bb0 == 0x10) {
    iVar1 = 5;
  }
  else {
    iVar1 = 0;
  }
  uRam200b8c02 = (undefined2)iVar1;
  if (iVar1 - 4U < 5) {
    iRam200b8bfc = 0x10;
  }
  else {
    iRam200b8bfc = 0x20;
  }
  iRam200b8bfc = uRam200b8bec * iRam200b8bfc;
  if (iRam200b8bfc < 0) {
    iRam200b8bfc = iRam200b8bfc + 7;
  }
  iRam200b8bfc = iRam200b8bfc >> 3;
  iRam200b8c08 = iRam200b8bb4;
  iRam200b8c0c = iRam200b8bb4;
  uRam200b8bf4 = uRam200b8bec;
  uRam200b8c00 = 0;
  uRam200b8c44 = 0x1f00;
  uRam200b8c46 = 0;
  do {
    swim_realtime(0,0,uRam200b8bec,uRam200b8bf0,0xff,0xff,0xff);
    func_0x0c06e82c(100000);
    uVar3 = 0;
    cVar5 = '\0';
    while( true ) {
      if ((int)uRam200b8bf0 <= (int)uVar3) break;
      uVar4 = uVar3 & 0xff;
      swim_realtime(0,uVar3,uRam200b8bec,10,uVar4,uVar4 + 0x40 & 0xff,uVar4 ^ 0x80);
      func_0x0c2fe1b4(iRam200b8bc4,0x2812,cVar5);
      func_0x0c06e82c(20000);
      uVar3 = uVar3 + 10;
      cVar5 = cVar5 + '\x01';
    }
    for (uVar3 = 0; (int)uVar3 < (int)uRam200b8bec; uVar3 = uVar3 + 10) {
      uVar4 = uVar3 & 0xff;
      swim_realtime(uVar3,0,10,uRam200b8bf0,uVar4,uVar4 + 0x40 & 0xff,uVar4 ^ 0x80);
      func_0x0c2fe1b4(iRam200b8bc4,0x2812,cVar5);
      cVar5 = cVar5 + '\x01';
      func_0x0c06e82c(20000);
    }
    iVar1 = 0;
    do {
      func_0x0c04a158(0);
      uVar6 = func_0x0c486004(iVar1);
      func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40340000);
      uVar2 = func_0x0c4866c8();
      FUN_0c091308(uVar2,(int)uRam200b8bec / 2,(int)uRam200b8bf0 / 2,iVar1 * 10);
      iVar1 = iVar1 + 1;
      func_0x0c04a22c(0);
    } while (iVar1 != 100);
    func_0x0c04a22c(1,0);
    func_0x0c06e82c(500000);
    func_0x0c04a158(1);
    func_0x0c2fe1b4(iRam200b8bc4,0x2812,cVar5);
    func_0x0c06e82c(500000);
    func_0x0c04a22c(1);
    func_0x0c06e82c(500000);
    iVar1 = 0;
    do {
      func_0x0c04a158(0);
      uVar6 = func_0x0c486004(iVar1);
      func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40340000);
      uVar2 = func_0x0c4866c8();
      FUN_0c091308(uVar2,(int)uRam200b8bec / 2,(int)uRam200b8bf0 / 2,iVar1 * 10);
      iVar1 = iVar1 + 1;
      func_0x0c04a22c(0);
    } while (iVar1 != 100);
    func_0x0c04a158(1,0);
    func_0x0c06e82c(500000);
  } while( true );
}


