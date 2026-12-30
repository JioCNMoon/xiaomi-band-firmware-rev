// FUN_0c345ea0 @ 0xc345ea0  (thumb)

void FUN_0c345ea0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  undefined8 uVar3;
  
  sRam200ad7d0 = sRam200ad7d0 + -1;
  if (in_r3 == 0) {
    uVar3 = FUN_0c3413d0(7);
    if ((int)uVar3 == 0) {
      return;
    }
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar3 >> 0x20));
    uVar2 = 0x2c70146c;
  }
  else {
    uVar3 = FUN_0c3413d0(7);
    if ((int)uVar3 == 0) {
      return;
    }
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar3 >> 0x20));
    uVar2 = 0x2c70143b;
  }
  FUN_0c06b0e8(7,uVar2,0x2c704c2a,uVar1,in_r3);
  return;
}


