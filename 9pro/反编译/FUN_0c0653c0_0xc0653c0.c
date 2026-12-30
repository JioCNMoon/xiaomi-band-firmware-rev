// FUN_0c0653c0 @ 0xc0653c0  (thumb)

void FUN_0c0653c0(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  uVar1 = uRam200b78b8;
  do {
    uVar1 = (uVar1 * 0x72bf1) % 0xf408b;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar3 = FUN_0c485fe4();
    uVar3 = FUN_0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x412e8116,in_r3);
    FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xffc00000,0x41dfffff);
    uVar2 = FUN_0c486688();
  } while (0x7ffffffe < uVar2);
  uRam200b78b8 = uVar1;
  return;
}


