//  @ 0xc005494  (thumb)

uint FUN_0c005494(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = func_0x0c00b14c();
  func_0x0c0079d8();
  uVar1 = uRam40080004;
  uRam4008001c = uRam4008001c & 0xf7ffffff;
  FUN_0c00524c(1);
  uRam40080004 = 0xe0100000;
  func_0x0c00b4d0(0x44);
  FUN_0c0051b8();
  func_0x0c00b4d0(5);
  if ((param_1 & 1) == 0) {
    uVar3 = 0;
    uRam40080004 = 0;
  }
  else {
    uRam40080004 = 0x200000;
    uVar3 = 0x1000000;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uRam40080004 = uRam40080004 | 0x800000;
  }
  bVar4 = (int)(param_1 << 0x1d) < 0;
  if (bVar4) {
    uRam40080004 = uRam40080004 | 0x1000000;
  }
  if (bVar4) {
    uVar3 = uVar3 | 0x8000000;
  }
  if ((uVar1 & 0x1a00000 | uRam40080004) == 0x1a00000) {
    uVar3 = uVar3 | 0x14000000;
    uRam40080004 = uRam40080004 | 0x2000000;
  }
  uRam40080084 = uVar3 | uRam40080084;
  func_0x0c00b4d0(2);
  uRam40080008 = 0xe0000000;
  FUN_0c00528c(1);
  uRam40080084 = uRam40080084 | 0x8000000;
  uRam40080008 = 0x4000c;
  func_0x0c007a24();
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


