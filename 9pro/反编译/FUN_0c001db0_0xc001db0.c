// FUN_0c001db0 @ 0xc001db0  (thumb)

void FUN_0c001db0(uint param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (5 < param_1) {
    return;
  }
  uVar3 = func_0x0c0021d0();
  if (param_1 != 5) {
    bVar2 = (byte)(1 << (param_1 & 0xff)) | bRam200e9e61;
    bVar1 = bRam200e9e61 != 0;
    bRam200e9e61 = bVar2;
    if (bVar1) goto LAB_0c001dd0;
  }
  uRam40085028 = 0xcafe02ff;
  func_0x0c002228(10);
  uRam40085028 = 0xcafe02f7;
  func_0x0c002228(10);
  uRam40085028 = 0xcafe02f0;
LAB_0c001dd0:
  (*(code *)0x27f367)(uVar3);
  return;
}


