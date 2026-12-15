// FUN_0c9e203c @ 0xc9e203c  (thumb)

void FUN_0c9e203c(void)

{
  bool bVar1;
  
  FUN_0c9e1790();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c9e0ccc();
  func_0x0cbbb1e8(0xb,0xc9e16ad,0);
  FUN_0c9d0068(0xb,0xc9e12f1);
  FUN_0c9d0068(0xe,0xc9e12f1);
  uRame000ed1c = uRame000ed1c & 0xffffff | 0x60000000;
  FUN_0c9cb594(0xfffe);
  func_0x0cbbb1e8(0xc,0xc9e1fed,0);
  FUN_0c9d0068(0xc,0xc9e12f1);
  FUN_0c9cb594(0xfffc);
  FUN_0c9d0068(0xc,0xc9e12f1);
  uRame000edfc = uRame000edfc | 0x10000;
  func_0x0cbbb1e8(3,0xc9e154d,0);
  FUN_0c9d0068(3,0xc9e12f1);
  func_0x0cbbb1e8(4,0xc9e1c6d,0);
  FUN_0c9d0068(4,0xc9e12f1);
  func_0x0cbbb1e8(5,0xc9e13f1,0);
  FUN_0c9d0068(5,0xc9e12f1);
  func_0x0cbbb1e8(6,0xc9e1af9,0);
  FUN_0c9d0068(6,0xc9e12f1);
  FUN_0c9e78f8();
  func_0x0cbbb248(5,0);
  FUN_0c9fdecc();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  enableIRQinterrupts();
  return;
}


