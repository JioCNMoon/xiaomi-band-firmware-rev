// FUN_0c510d46 @ 0xc510d46  (thumb)

void FUN_0c510d46(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_40 [36];
  
  iVar5 = iRam201178c0;
  if (iRam201178cc == 0) {
    FUN_0c130d20(3,0x2cbc3298,0x2cbc3284,0x2cd2c908);
  }
  else {
    if (iRam201178c0 != 0) {
      uVar2 = FUN_0c125c38(uRam2cd1a710);
      FUN_0c511f68(iVar5,uVar2);
    }
    iVar5 = iRam201178bc;
    if (iRam201178bc != 0) {
      uVar2 = FUN_0c125c38(uRam2cd1a708);
      FUN_0c511f68(iVar5,uVar2);
    }
    iVar5 = iRam201178b8;
    if (iRam201178b8 != 0) {
      uVar2 = FUN_0c125c38(uRam2cd1a70c);
      FUN_0c511f68(iVar5,uVar2);
    }
    iVar5 = iRam20117890;
    if (iRam20117890 != 0) {
      uVar2 = FUN_0c125c38(0x2cbc3050);
      func_0x0c4c9490(iVar5,uVar2);
    }
    iVar5 = iRam201178a8;
    if (iRam201178a8 != 0) {
      uVar2 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
      func_0x0c4c9490(iVar5,uVar2);
    }
    iVar5 = iRam20117894;
    if (iRam20117894 != 0) {
      if (cRam200d86b1 == '\0') {
        uVar2 = FUN_0c125c38(0x2cbc3050);
        func_0x0c4c9490(iVar5,uVar2);
      }
      else {
        uVar2 = FUN_0c125c38(0x2cbc3178);
        func_0x0c4c9490(iVar5,uVar2);
      }
    }
    if (iRam201178ec != 0) {
      FUN_0c50e94c(*(undefined1 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xc));
      iVar5 = iRam201178ec;
      uVar2 = FUN_0c125c38();
      func_0x0c4c9490(iVar5,uVar2);
    }
    bVar1 = bRam201177f8;
    if ((iRam201178e8 != 0) && (iRam201178e0 != 0)) {
      func_0x0c4c8980(auStack_40,0,0x20);
      uVar4 = (uint)*(byte *)(iRam201178f4 + 8);
      FUN_0c12a8bc(auStack_40,0x20,0x2cbbd148,bVar1 + 1,uVar4);
      func_0x0c4c9490(iRam201178e0,auStack_40);
      func_0x0c4c9520(auStack_40,0,0x20);
      iVar5 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
      uRam201177d4 = (uint)*(ushort *)(iVar5 + 0xe);
      if (*(char *)(iVar5 + 0x10) == '\0') {
        uVar3 = 0x2cbc279c;
        uVar2 = 0x2cbc27b4;
      }
      else {
        uVar3 = 0x2cbc2764;
        uVar2 = 0x2cbc2780;
      }
      uVar2 = FUN_0c125c54(uVar2,uVar3);
      FUN_0c12a8bc(auStack_40,0x20,uVar2,*(undefined2 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xe),uVar4
        );
      func_0x0c4c8980(0x201177b4,0,0x20);
      uVar2 = func_0x0c4c85b0(auStack_40);
      func_0x0c4c8db0(0x201177b4,auStack_40,uVar2);
      func_0x0c4c9490(iRam201178e8,auStack_40);
      FUN_0c99fd80(uRam201178e4,1,0x2cb417c4,0x201177b4);
    }
  }
  return;
}


