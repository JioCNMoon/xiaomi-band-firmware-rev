// FUN_0c9d215c @ 0xc9d215c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c0ff2) */

void FUN_0c9d215c(void)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  uRam201270b0 = 0;
  func_0x0cbbb370();
  FUN_0c9dec80(0,4);
  uVar3 = func_0x0c0c1a58();
  bVar2 = bRam201273c4 | 8;
  bVar1 = bRam201273c4 == 0;
  bRam201273c4 = bVar2;
  if (bVar1) {
    uRam40085028 = 0xcafe02ff;
    func_0x0c0c1990(10);
    uRam40085028 = 0xcafe02f7;
    func_0x0c0c1990(10);
    uRam40085028 = 0xcafe02f0;
  }
  (*(code *)0x2a2e0b)(uVar3);
  return;
}


