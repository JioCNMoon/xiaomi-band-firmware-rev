// FUN_0c0c0fa6 @ 0xc0c0fa6  (thumb)

void FUN_0c0c0fa6(uint param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return;
  }
  uVar3 = func_0x0c0c1a58();
  if (param_1 != 5) {
    bVar2 = (byte)(1 << (param_1 & 0xff)) | bRam201273c4;
    bVar1 = bRam201273c4 != 0;
    bRam201273c4 = bVar2;
    if (bVar1) goto LAB_0c0c0fc4;
  }
  uRam40085028 = 0xcafe02ff;
  func_0x0c0c1990(10);
  uRam40085028 = 0xcafe02f7;
  func_0x0c0c1990(10);
  uRam40085028 = 0xcafe02f0;
LAB_0c0c0fc4:
  (*(code *)0x2a2e0b)(uVar3);
  return;
}


