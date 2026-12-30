// FUN_0c12c118 @ 0xc12c118  (thumb)

void FUN_0c12c118(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = uRam200f0e84;
  uVar3 = FUN_0c67ddb8();
  do {
    uVar1 = (uVar1 * 0x72bf1) % 0xf408b;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar4 = FUN_0c67ddb8();
    uVar4 = _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x412e8116);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
    uVar2 = FUN_0c67e45c();
  } while (param_1 <= uVar2);
  uRam200f0e84 = uVar1;
  return;
}


