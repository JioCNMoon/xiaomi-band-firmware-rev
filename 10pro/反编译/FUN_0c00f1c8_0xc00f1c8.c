// FUN_0c00f1c8 @ 0xc00f1c8  (thumb)

byte FUN_0c00f1c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte abStack_29 [5];
  
  iVar2 = iRam00000e4a;
  abStack_29[0] = 4;
  if (cRam00000988 == '\x01') {
    abStack_29[0] = 0;
  }
  else {
    if ((*(short *)(iRam00000e4a + 0x2c) == 0) && (5 < *(ushort *)(iRam00000e4a + 0x77a))) {
      *(undefined4 *)(iRam00000e4a + 0x50) = param_3;
      *(undefined4 *)(iVar2 + 0x54) = param_4;
      *(undefined2 *)(iRam00000e4a + 0x2c) = *(undefined2 *)(iRam00000e4a + 0x77a);
      uVar4 = *(ushort *)(iRam00000e4a + 0x2c) - 5;
      while (uVar3 = uVar4 & 0xffff, uVar3 < *(ushort *)(iRam00000e4a + 0x2c)) {
        uVar4 = uVar3 + 1;
        if (1 < *(byte *)(iRam00000e4a + uVar3 + 0x70)) {
          *(char *)(iRam00000e4a + 0x24) = *(char *)(iRam00000e4a + 0x24) + '\x01';
        }
      }
    }
    uVar4 = (uint)*(byte *)(iRam00000e4a + 0x24) + (uint)*(ushort *)(iRam00000e4a + 0x2c);
    if ((uVar4 < *(ushort *)(iRam00000e4a + 0x77a)) &&
       ((int)((uint)*(ushort *)(iRam00000e4a + 0x77a) - (uint)*(ushort *)(iRam00000e4a + 0x2c)) <
        0x19)) {
      for (; uVar4 = uVar4 & 0xffff, uVar4 <= *(ushort *)(iRam00000e4a + 0x77a); uVar4 = uVar4 + 1)
      {
        func_0x0c0295c4(4,0x2009ef00,0x200a043e,(int)cRam2cd5489c,0x2009ef00,uVar4 - 1);
        *(undefined1 *)(iRam00000e4a + (uVar4 - 1) + 0x70) = 1;
      }
    }
    iVar2 = FUN_0c014278(iRam00000e4a,abStack_29);
    if (iVar2 == 0) {
      func_0x0c0295c4(4,0x2009ef00,0x200a044d,(int)cRam2cd5489c,0x2009ef00,abStack_29[0],
                      *(undefined1 *)(iRam00000e4a + 0x78c));
    }
    uVar4 = (uint)*(ushort *)(iRam00000e4a + 0x77a);
    if (uVar4 != 0) {
      bVar1 = *(byte *)(iRam00000e4a + uVar4 + 0x6f);
      func_0x0c0295c4(4,0x2009ef00,0x200a0465,(int)cRam2cd5489c,0x2009ef00,bVar1,uVar4,
                      *(undefined1 *)(iRam00000e4a + 0x24));
      iVar2 = iRam00000e4a;
      if (bVar1 < 2) {
        abStack_29[0] = 1;
        *(undefined4 *)(iRam00000e4a + 0x58) = param_3;
        *(undefined4 *)(iVar2 + 0x5c) = param_4;
      }
      else {
        abStack_29[0] = bVar1;
        if (bVar1 != 2) {
          abStack_29[0] = 3;
        }
      }
    }
  }
  return abStack_29[0];
}


