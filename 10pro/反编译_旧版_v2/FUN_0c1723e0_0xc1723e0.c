// FUN_0c1723e0 @ 0xc1723e0  (FUN_0c3a2658)

undefined4 FUN_0c1723e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8940();
  do {
    if ((int)(uRam402001c4 << 0xd) < 0) break;
    iVar2 = func_0x0c4c8940();
  } while ((uint)((iVar2 - iVar1) * 1000) < 0x14000);
  if ((int)(uRam402001c4 << 0xd) < 0) {
    uVar3 = 0;
    uRam402001c4 = uRam402001c4 & 0xfffbffff;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


