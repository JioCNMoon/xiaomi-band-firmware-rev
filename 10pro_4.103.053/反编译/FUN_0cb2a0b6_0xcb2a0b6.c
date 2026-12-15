// FUN_0cb2a0b6 @ 0xcb2a0b6  (thumb)

void FUN_0cb2a0b6(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  for (uVar5 = 0; (int)uVar5 < param_3; uVar5 = uVar5 + 2 & 0xffff) {
    uVar2 = FUN_0cb2a0a4(*(undefined1 *)(param_1 + uVar5));
    uVar3 = FUN_0cb2a0a4(*(undefined1 *)(param_1 + uVar5 + 1));
    if (uVar2 < 0x3a) {
      iVar1 = 0;
    }
    else {
      iVar1 = -0x37;
    }
    if (uVar3 < 0x3a) {
      bVar4 = (char)uVar3 - 0x30;
    }
    else {
      bVar4 = (char)uVar3 - 0x37;
    }
    *(byte *)(param_2 + (uVar5 >> 1)) = bVar4 | (byte)((uVar2 + iVar1 & 0xff) << 4);
  }
  return;
}


