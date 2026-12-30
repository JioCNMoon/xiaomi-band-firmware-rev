// FUN_0c007b28 @ 0xc007b28  (thumb)

void FUN_0c007b28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  undefined8 uVar3;
  
  FUN_0c0077c4();
  iVar1 = FUN_0c00778c();
  if (iVar1 == 0) {
    FUN_0c007590();
    uRam401600c4 = 0xff;
    FUN_0c0077c4();
    uVar2 = *(undefined4 *)(extraout_r1 + 0x28);
    *(undefined4 *)(extraout_r1 + 0x28) = 1;
    DataSynchronizationBarrier(0xf);
    FUN_0c0077c4(uVar2);
    *(undefined4 *)(extraout_r1_00 + 4) = 0x10;
    uVar3 = FUN_0c0077c4();
    *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x28) = (int)uVar3;
    FUN_0c0077c4();
    if (param_1 != 4) {
      if (cRam20082ac4 == '\0') {
        uRam40168040 = uRam40168040 | 4;
        do {
        } while (iRam40160404 << 0x1f < 0);
        return;
      }
      return;
    }
  }
  return;
}


