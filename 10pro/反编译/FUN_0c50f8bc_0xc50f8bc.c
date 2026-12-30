// FUN_0c50f8bc @ 0xc50f8bc  (thumb)

void FUN_0c50f8bc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 auStack_38 [8];
  
  if (param_1 == 1) {
    if (iRam201178c8 != 0) {
      iRam201178ac = func_0x0c4c80d0();
      func_0x0c4c7ef8(iRam201178ac,0);
      func_0x0c4c7ef8(iRam201178ac,0,0x30000);
      func_0x0c4c91b0(iRam201178ac,2);
      func_0x0c4c8628(iRam201178ac,0x130,8);
      func_0x0c4c9188(iRam201178ac,5,0,0xffffffe4);
      func_0x0c4c83d8(iRam201178ac,0,0x78);
      if (cRam20117798 == '\0') {
        func_0x0c4c9398(0x201177a8);
        auStack_38[0] = CONCAT13(auStack_38[0]._3_1_,0xffffff);
        func_0x0c4c7e40(0x201177a8,auStack_38[0]);
        func_0x0c4c90b8(0x201177a8,0x66);
        func_0x0c4c8bd8(0x201177a8,100);
        func_0x0c4c9398(0x2011779c);
        func_0x0c4c90b8(0x2011779c,0xff);
        func_0x0c4c7e40(0x2011779c,0xffffff);
        func_0x0c4c8bd8(0x2011779c,100);
        cRam20117798 = '\x01';
      }
      func_0x0c4c89f0(iRam201178ac,0x201177a8,0);
      func_0x0c4c89f0(iRam201178ac,0x2011779c,0x20000);
      func_0x0c4c8930(0x2011782c);
      uRam2011784c = 0x1c059859;
      iVar5 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
      iRam2011782c = iRam201178ac;
      puRam20117830 = &UNK_0c5cfd81;
      if (*(char *)(iVar5 + 0x10) == '\0') {
        iRam201177ec = (uint)*(byte *)(iVar5 + 0x11) * (uint)*(ushort *)(iVar5 + 0xe) * 200 +
                       *(int *)(iVar5 + 0x14);
      }
      else {
        iRam201177ec = (uint)*(ushort *)(iVar5 + 0xe) * 1000;
      }
      iRam2011785c = iRam201177ec;
      FUN_0c130d20(6,0x2cbc3154,0x2cbc2fe4,0x2cd2c960,
                   *(undefined2 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xe));
      uRam20117850 = 0;
      uRam20117854 = 0x80000000;
      uRam20117858 = 0x78;
      func_0x0c4c7ce0(0x2011782c);
    }
    uRam200d86b0 = 0;
    if (iRam20117894 != 0) {
      func_0x0c4c8960(iRam20117894,1);
    }
    if (iRam201178e8 != 0) {
      func_0x0c4c8960(iRam201178e8,1);
    }
    if (iRam201178e4 != 0) {
      func_0x0c4c91b0(iRam201178e4,1);
    }
    func_0x0c4c9188(uRam201178ec,5,0,0xffffffba);
    if (((iRam201178e4 != 0) && (iRam201178e8 != 0)) && (iRam201178e0 != 0)) {
      iVar5 = FUN_0c3fb834();
      if (iVar5 == 0) {
        func_0x0c4c9188(iRam201178e8,4,0x10,0xffffffda);
        func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffd7);
        func_0x0c4c9188(iRam201178e4,4,0x10,0xffffffda);
      }
      else {
        func_0x0c4c9188(iRam201178e4,6,0xfffffff0,0xffffffda);
        func_0x0c4c9188(iRam201178e8,6,0xfffffff0,0xffffffda);
        func_0x0c4c9188(iRam201178e0,4,0x10,0xffffffd7);
      }
    }
  }
  else {
    if (iRam201178ac != 0) {
      func_0x0c4c8de8();
      iRam201178ac = 0;
    }
    if (iRam20117894 != 0) {
      func_0x0c4c91b0(iRam20117894,1);
      iVar5 = iRam20117894;
      uVar2 = FUN_0c125c38(0x2cbc3178);
      func_0x0c4c9490(iVar5,uVar2);
    }
    uRam200d86b0 = 1;
    FUN_0c50e94c(*(undefined1 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xc));
    uVar2 = uRam201178ec;
    uVar3 = FUN_0c125c38();
    func_0x0c4c9490(uVar2,uVar3);
    bVar1 = bRam201177f8;
    func_0x0c4c8980(auStack_38,0,0x20);
    uVar4 = (uint)*(byte *)(iRam201178f4 + 8);
    FUN_0c12a8bc(auStack_38,0x20,0x2cbbd148,bVar1 + 1,uVar4);
    func_0x0c4c9490(iRam201178e0,auStack_38);
    func_0x0c4c9520(auStack_38,0,0x20);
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
    FUN_0c12a8bc(auStack_38,0x20,uVar2,*(undefined2 *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0xe),uVar4);
    func_0x0c4c8980(0x201177b4,0,0x20);
    uVar2 = func_0x0c4c85b0(auStack_38);
    func_0x0c4c8db0(0x201177b4,auStack_38,uVar2);
    func_0x0c4c91b0(iRam201178e8,1);
    func_0x0c4c9490(iRam201178e8,auStack_38);
    func_0x0c4c8960(iRam201178e4,1);
    func_0x0c4c9188(uRam201178ec,5,0,0xffffffc5);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c9188(iRam201178e8,4,0x10,0xffffffe5);
      func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffe2);
      func_0x0c4c9188(iRam201178e4,4,0x10,0xffffffe5);
    }
    else {
      func_0x0c4c9188(iRam201178e4,6,0xfffffff0,0xffffffe5);
      func_0x0c4c9188(iRam201178e8,6,0xfffffff0,0xffffffe5);
      func_0x0c4c9188(iRam201178e0,4,0x10,0xffffffe2);
    }
    uRam200d86ac = 0;
    uRam200d86a8 = 0;
  }
  if (iRam20117888 == 0) {
    return;
  }
  if (iRam20117884 == 0) {
    return;
  }
  func_0x0c4c8e30(iRam20117888,0xff,0);
  func_0x0c4c8960(iRam20117888,2);
  func_0x0c4c8e30(iRam20117884,0x66,0);
  func_0x0c4c91b0(iRam20117884,2);
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    if (bRam201177f8 == 0) goto FUN_0c50fa74;
  }
  else {
    func_0x0c4c8e30(iRam20117888,0x66,0);
    func_0x0c4c91b0(iRam20117888,2);
  }
  func_0x0c4c8e30(iRam20117884,0xff,0);
  func_0x0c4c8960(iRam20117884,2);
FUN_0c50fa74:
  if (iRam20117890 != 0) {
    func_0x0c4c8960(iRam20117890,1);
  }
  return;
}


