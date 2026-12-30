// FUN_0c510d94 @ 0xc510d94  (thumb)

void FUN_0c510d94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c511f68();
  iVar3 = iRam20117890;
  if (iRam20117890 != 0) {
    uVar1 = FUN_0c125c38(0x2cbc3050);
    func_0x0c4c9490(iVar3,uVar1);
  }
  iVar3 = iRam201178a8;
  if (iRam201178a8 != 0) {
    uVar1 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
    func_0x0c4c9490(iVar3,uVar1);
  }
  iVar3 = iRam20117894;
  if (iRam20117894 != 0) {
    if (cRam200d86b1 == '\0') {
      uVar1 = FUN_0c125c38(0x2cbc3050);
      func_0x0c4c9490(iVar3,uVar1);
    }
    else {
      uVar1 = FUN_0c125c38(0x2cbc3178);
      func_0x0c4c9490(iVar3,uVar1);
    }
  }
  if (iRam201178ec != 0) {
    FUN_0c50e94c(*(undefined1 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xc));
    iVar3 = iRam201178ec;
    uVar1 = FUN_0c125c38();
    func_0x0c4c9490(iVar3,uVar1);
  }
  if ((iRam201178e8 != 0) && (iRam201178e0 != 0)) {
    func_0x0c4c8980();
    FUN_0c12a8bc();
    func_0x0c4c9490(iRam201178e0);
    func_0x0c4c9520();
    iVar3 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
    uRam201177d4 = (uint)*(ushort *)(iVar3 + 0xe);
    if (*(char *)(iVar3 + 0x10) == '\0') {
      uVar2 = 0x2cbc279c;
      uVar1 = 0x2cbc27b4;
    }
    else {
      uVar2 = 0x2cbc2764;
      uVar1 = 0x2cbc2780;
    }
    FUN_0c125c54(uVar1,uVar2);
    FUN_0c12a8bc();
    func_0x0c4c8980(0x201177b4,0,0x20);
    func_0x0c4c85b0();
    func_0x0c4c8db0(0x201177b4);
    func_0x0c4c9490(iRam201178e8);
    FUN_0c99fd80(uRam201178e4,1,0x2cb417c4,0x201177b4);
  }
  return;
}


