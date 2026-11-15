// detail_top @ 0xc33be88  (FUN_0c3a2658)

int detail_top(void)

{
  int iVar1;
  int iVar2;
  char acStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0x14;
  uStack_1c = 1;
  iVar1 = func_0x0c107084(0x2cb66f18,7,0x1b6,&uStack_20);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb66f88,0x2cd06478,0x7c);
    iVar2 = -1;
  }
  else {
    while (iVar2 = func_0x0c1445d0(iVar1,acStack_24,1,0), -1 < iVar2) {
      if (acStack_24[0] == '\x01') {
        if (cRam200f6b08 == '\x01') {
          func_0x0c33815c();
        }
        else if (cRam200f6b08 == '\x02') {
          bt();
        }
      }
    }
    func_0x0c130d20(3,0x2cb66fbc,0x2cd06478,0x84);
  }
  return iVar2;
}


