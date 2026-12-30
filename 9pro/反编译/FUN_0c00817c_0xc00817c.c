// FUN_0c00817c @ 0xc00817c  (thumb)

uint FUN_0c00817c(void)

{
  uint uVar1;
  int iVar2;
  
  if ((bRam20080a50 - 1 < 3) && (iVar2 = func_0x0c00b704(uRam20080a51), iVar2 != 0)) {
    iVar2 = func_0x0c00b7d4(uRam20080a51);
    uVar1 = (uint)(iVar2 << 0x1c) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


