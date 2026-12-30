// CONNECTION_STATE_DISCONNECTED @ 0xc001802  (thumb)

void CONNECTION_STATE_DISCONNECTED(uint param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return;
  }
  uVar3 = func_0x0c002230();
  if (param_1 != 5) {
    bVar2 = (byte)(1 << (param_1 & 0xff)) | bRam200fe45c;
    bVar1 = bRam200fe45c != 0;
    bRam200fe45c = bVar2;
    if (bVar1) goto LAB_0c001820;
  }
  uRam40085028 = 0xcafe02ff;
  func_0x0c002210(10);
  uRam40085028 = 0xcafe02f7;
  func_0x0c002210(10);
  uRam40085028 = 0xcafe02f0;
LAB_0c001820:
  (*(code *)0x29cf13)(uVar3);
  return;
}


