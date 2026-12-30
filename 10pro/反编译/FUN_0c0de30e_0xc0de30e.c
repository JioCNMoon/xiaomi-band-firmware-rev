// FUN_0c0de30e @ 0xc0de30e  (thumb)

void FUN_0c0de30e(void)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar5 = 0;
  uVar7 = FUN_0c124180(0x2cb237a0,0x205);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  *(char *)(iVar3 + 0x26) = (char)((ulonglong)uVar7 >> 0x20);
  *(short *)(iVar3 + 0x2c) = (short)((ulonglong)uVar7 >> 0x30);
  if ((uVar4 & 0xff) < 4) {
    if (iVar5 == 0) {
      iVar5 = FUN_0c0e7aa8(0x200c7ff8);
      if (iVar5 < 1) {
        sVar1 = *(short *)(iVar3 + 0x2c);
        uVar2 = *(undefined1 *)(iVar3 + 0x26);
      }
      else {
        FUN_0c0e79b4(0x200c7ff8);
        sVar1 = *(short *)(iVar3 + 0x2c);
        uVar2 = *(undefined1 *)(iVar3 + 0x26);
      }
      if (sVar1 == -0x411f) {
        func_0x0c4c94c8(uVar2);
        FUN_0c0de16c(0x14800,1);
        return;
      }
      func_0x0c4c94c8(uVar2);
      if (*(char *)(iVar3 + 0x26) == '\0') {
        FUN_0c0de16c(0x1400d,1);
        return;
      }
    }
    else {
      FUN_0c0e78f0();
      if (*(short *)(iVar3 + 0x2c) == -0x411f) {
        uVar6 = (uint)*(byte *)(iVar3 + 0x26);
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) & 0xdf | (byte)((uVar6 & 1) << 5);
        func_0x0c4c7988(iVar3 + 0x20);
        FUN_0c0de16c((uVar4 << 0x10) >> 0x18 | 0x14800,0);
        return;
      }
      if (*(char *)(iVar3 + 0x26) == '\0') {
        *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) & 0xdf;
        func_0x0c4c7988(iVar3 + 0x20);
        FUN_0c0de16c(0x1400d,0);
        return;
      }
    }
  }
  return;
}


