// FUN_0c4a3cf6 @ 0xc4a3cf6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c001dfe) */

void FUN_0c4a3cf6(void)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  func_0x0c434bd0();
  FUN_0c4b0f50(0,4);
  uVar3 = func_0x0c0021d0();
  bVar2 = bRam200e9e61 | 8;
  bVar1 = bRam200e9e61 == 0;
  bRam200e9e61 = bVar2;
  if (bVar1) {
    uRam40085028 = 0xcafe02ff;
    func_0x0c002228(10);
    uRam40085028 = 0xcafe02f7;
    func_0x0c002228(10);
    uRam40085028 = 0xcafe02f0;
  }
  (*(code *)0x27f367)(uVar3);
  return;
}


