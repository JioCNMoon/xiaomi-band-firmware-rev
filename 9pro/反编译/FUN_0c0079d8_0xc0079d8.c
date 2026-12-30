// FUN_0c0079d8 @ 0xc0079d8  (thumb)

void FUN_0c0079d8(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  
  FUN_0c0077d4();
  FUN_0c0077c4();
  if (cRam20082ac4 == '\0') {
    FUN_0c007590();
  }
  iVar2 = FUN_0c00778c();
  if (iVar2 == 0) {
    FUN_0c0077c4();
    uVar1 = uRam40160028;
    uRam40160028 = 1;
    DataSynchronizationBarrier(0xf);
    FUN_0c0077c4(uVar1);
    *(undefined4 *)(extraout_r1 + 4) = 0x10;
    uVar3 = FUN_0c0077c4();
    *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x28) = (int)uVar3;
    do {
    } while (iRam40160404 << 0x1f < 0);
    return;
  }
  return;
}


