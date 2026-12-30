// FUN_0c174488 @ 0xc174488  (thumb)

void FUN_0c174488(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined *puVar5;
  
  func_0x0c4c83c0(0x41,0x2ccd02ab);
  func_0x0c4c8fc0(0,1);
  uVar1 = func_0x0c4c8dd8(0);
  if (uVar1 < 0x1000000) {
    func_0x0c4c83c0(0x4041,0x2ccd02bf);
    func_0x0c4c83c0(0x4042,0x2ccd02e6,0x1000000,uVar1);
    func_0x0c4c83c0(0x4041,0x2ccd032e,uVar1);
    func_0x0c4c83c0(0x11,0x2cccbf9b);
    FUN_0c124180(0x2ccd02ab,0xfe,0x2cccbfbc);
  }
  func_0x0c4c88d0();
  FUN_0c12a25c(0x200ee7c8,0,1);
  func_0x0c4c8d48(0,0x200ee7e8,0x200ee7e4,0x200ee7e0,0x200ee7dc);
  puVar5 = &UNK_0c19e65d;
  uVar4 = (ulonglong)uRam200ee7e0;
  uRam200ee7d4 = uRam200ee7e8 / uRam200ee7dc;
  puVar3 = (uint *)0x200ee7d8;
  uVar1 = uRam200ee7e8;
  do {
    uVar2 = (undefined4)(uVar4 >> 0x20);
    uVar1 = uVar1 / (uint)uVar4;
    *puVar3 = uVar1;
    FUN_0c1641f0(uVar2,uVar2,0x28000000,0x1000000,puVar5);
    if (uRam200ee7dc == 0x200) {
      if (uRam200ee7e0 == 0x2000) {
        return;
      }
    }
    else {
      FUN_0c124180(0x2cb237c8,0x132,0);
    }
    uVar4 = FUN_0c124180(0x2cb237c8,0x133,0);
  } while( true );
}


