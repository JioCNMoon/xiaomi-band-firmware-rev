// FUN_0c0de668 @ 0xc0de668  (FUN_0c3a2658)

void FUN_0c0de668(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined *puVar5;
  
  func_0x0c12a25c(0x200ee7c8,0,1);
  func_0x0c4c8d48(0,0x200ee7e8,0x200ee7e4,0x200ee7e0,0x200ee7dc);
  puVar5 = &UNK_0c19e65d;
  uVar4 = (ulonglong)uRam200ee7e0;
  uRam200ee7d4 = uRam200ee7e8 / uRam200ee7dc;
  puVar3 = (uint *)0x200ee7d8;
  uVar2 = uRam200ee7e8;
  do {
    uVar1 = (undefined4)(uVar4 >> 0x20);
    uVar2 = uVar2 / (uint)uVar4;
    *puVar3 = uVar2;
    func_0x0c1641f0(uVar1,uVar1,0x28000000,0x1000000,puVar5);
    if (uRam200ee7dc == 0x200) {
      if (uRam200ee7e0 == 0x2000) {
        return;
      }
    }
    else {
      func_0x0c124180(0x2cb237c8,0x132,0);
    }
    uVar4 = func_0x0c124180(0x2cb237c8,0x133,0);
  } while( true );
}


