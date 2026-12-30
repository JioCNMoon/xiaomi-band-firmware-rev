// FUN_0c670b20 @ 0xc670b20  (thumb)

void FUN_0c670b20(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uVar2 = (uint)uRam201288ea;
  if (uVar2 != 0) {
    uVar3 = 0;
    uVar4 = uVar3;
    goto LAB_0c670bb6;
  }
  uVar4 = (uint)uRam201288ee + (uint)uRam2012886e * -4 & 0xffff;
  uVar3 = uVar4;
  while (uVar3 < 0x10) {
LAB_0c670bb6:
    if (uRam201288f0 <= uVar2) goto LAB_0c670bbe;
    uVar3 = uVar3 + (uint)uRam2012886e * 4;
    bRam201288a7 = (byte)(uVar3 * 0x20000 >> 0x18);
    if ((uint)bRam201288a5 != uVar3 * 0x20000 >> 0x18) {
      FUN_0c66f62c();
      uVar2 = (uint)uRam201288ea;
      bRam201288a5 = bRam201288a7;
    }
    if ((*(byte *)((uVar3 * 0x2000000 >> 0x1c) + 0x201288ae) & *(byte *)((uVar3 & 7) + 0x2cd50258))
        == 0) {
      *(undefined1 *)(iRam20128900 + uVar2) = *(undefined1 *)(param_1 + uVar4);
      uRam201288ea = uRam201288ea + 1;
      uVar2 = (uint)uRam201288ea;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar4 & 0xffff;
  }
  if (uVar2 < uRam201288f0) {
    iVar1 = FUN_0c66f468(uRam2012886e + 4);
    if (iVar1 == 0) {
      return;
    }
    auStack_28[0] = 3;
  }
  else {
LAB_0c670bbe:
    auStack_28[0] = 0;
    uRam2012886d = 2;
  }
  uStack_24 = 0;
  FUN_0c66f5f4();
  (*pcRam20128a0c)(0x45,auStack_28);
  return;
}


