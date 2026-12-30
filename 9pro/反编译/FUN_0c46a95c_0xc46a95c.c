// FUN_0c46a95c @ 0xc46a95c  (thumb)

uint FUN_0c46a95c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c46a920();
  if (uRam200e21f0 == 0) {
    FUN_0c03a90a();
    uVar2 = 32000;
    FUN_0c486a24();
    uRam200e21f0 = (ushort)uVar2;
    if ((uVar2 & 0xffff) < 0x1389) {
      uRam200e21f0 = uRam200e21f0 + 0x1389;
    }
  }
  do {
    uRam200e21f0 = uRam200e21f0 + 1;
    if (31999 < uRam200e21f0) {
      uRam200e21f0 = 0x1389;
    }
    uVar2 = (uint)uRam200e21f0;
    iVar1 = FUN_0c428c3c(param_1,(uVar2 & 0xff) << 8 | (uint)(uRam200e21f0 >> 8),0);
  } while (iVar1 != 0);
  FUN_0c2f76e4();
  return uVar2;
}


