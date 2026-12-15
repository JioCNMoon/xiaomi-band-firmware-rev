// FUN_0c9ca644 @ 0xc9ca644  (thumb)

byte FUN_0c9ca644(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 auStack_1c [8];
  
  FUN_0c9ca618(auStack_1c,0x2ccf5274);
  while( true ) {
    bVar1 = *(byte *)(param_1 + 1);
    bVar2 = bVar1 & 2;
    if ((bVar1 & 2) == 0) break;
    *(byte *)(param_1 + 1) = bVar1 | 4;
    FUN_0ca453e0(0x200ec858,0x200ec870);
  }
  if (bVar1 != 1) {
    uVar3 = 2;
  }
  else {
    bVar2 = 1;
    uVar3 = 1;
  }
  if (bVar1 != 1) {
    *(undefined1 *)(param_1 + 1) = uVar3;
  }
  FUN_0c9ca5f8(auStack_1c);
  return bVar2 ^ 1;
}


