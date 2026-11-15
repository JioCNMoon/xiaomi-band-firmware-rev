//  @ 0xc0053e0  (thumb)

uint FUN_0c0053e0(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = func_0x0c00b14c();
  uRam40080084 = uRam40080084 & 0xf7ffffff;
  func_0x0c0079d8();
  FUN_0c00524c(1);
  uRam40080004 = 0x14000c;
  func_0x0c00b4e4(0x1e);
  if ((param_1 & 1) == 0) {
    uVar3 = 0;
    uRam40080008 = 0;
  }
  else {
    uRam40080008 = 0x200000;
    uVar3 = 0x1000000;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uRam40080008 = uRam40080008 | 0x800000;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uRam40080008 = uRam40080008 | 0x1000000;
    uVar3 = uVar3 | 0x8000000;
  }
  else if (uRam40080008 == 0) goto LAB_0c00543e;
  uRam40080008 = uRam40080008 | 0x2000000;
  uVar3 = uVar3 | 0x14000000;
LAB_0c00543e:
  uRam40080084 = uRam40080084 & ~uVar3;
  func_0x0c00b4e4(2);
  uRam40080008 = 0x40000;
  FUN_0c00528c(1);
  uRam40080008 = 0x100000;
  func_0x0c0051e0();
  func_0x0c007a24();
  uRam4008001c = uRam4008001c | 0x8000000;
  uRam40000060 = 0x20000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


