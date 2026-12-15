// FUN_0cb2a040 @ 0xcb2a040  (thumb)

void FUN_0cb2a040(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  
  uVar3 = 0;
  if (param_3 < 1) {
    return;
  }
  do {
    bVar1 = *(byte *)(uVar3 + 0x14) >> 4;
    bVar4 = *(byte *)(uVar3 + 0x14) & 0xf;
    bVar2 = bVar1 + 0x30;
    if (bVar2 < 0x3a) {
      *(byte *)(param_2 + uVar3 * 2) = bVar2;
    }
    else {
      *(byte *)(param_2 + uVar3 * 2) = bVar1 + 0x37;
    }
    bVar1 = bVar4 + 0x30;
    if (bVar1 < 0x3a) {
      *(byte *)(param_2 + uVar3 * 2 + 1) = bVar1;
    }
    else {
      *(byte *)(param_2 + uVar3 * 2 + 1) = bVar4 + 0x37;
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while ((int)uVar3 < param_3);
  return;
}


