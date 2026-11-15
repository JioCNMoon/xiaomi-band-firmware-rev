// FUN_0c1660ea @ 0xc1660ea  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c00184e) */

void FUN_0c1660ea(void)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  func_0x0c4c7c58();
  func_0x0c172478(0,4);
  uVar3 = func_0x0c002230();
  bVar2 = bRam200fe45c | 8;
  bVar1 = bRam200fe45c == 0;
  bRam200fe45c = bVar2;
  if (bVar1) {
    uRam40085028 = 0xcafe02ff;
    func_0x0c002210(10);
    uRam40085028 = 0xcafe02f7;
    func_0x0c002210(10);
    uRam40085028 = 0xcafe02f0;
  }
  (*(code *)0x29cf13)(uVar3);
  return;
}


