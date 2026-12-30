// FUN_0c27aaf0 @ 0xc27aaf0  (thumb)

byte * FUN_0c27aaf0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = pbRam200cd570;
  if (pbRam200cd570 != (byte *)0x0) {
    if (param_1 < 0xb) {
      uVar1 = 0;
      do {
        uVar2 = uVar1;
        if ((uint)*pbRam200cd570 <= (uVar2 & 0xff)) goto LAB_0c27ab0c;
        uVar1 = uVar2 + 1;
      } while (pbRam200cd570[(uVar2 + 1) * 4 + -1] != param_1);
      pbVar3 = pbRam200cd570 + uVar2 * 4 + 2;
    }
    else {
LAB_0c27ab0c:
      pbVar3 = (byte *)0x0;
    }
  }
  return pbVar3;
}


