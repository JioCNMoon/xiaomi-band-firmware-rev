// FUN_0c4b0ec0 @ 0xc4b0ec0  (thumb)

undefined4 FUN_0c4b0ec0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c434bf8();
  do {
    if ((int)(uRam402001c4 << 0xd) < 0) break;
    iVar2 = func_0x0c434bf8();
  } while ((uint)(iVar2 - iVar1) < 0x50);
  if ((int)(uRam402001c4 << 0xd) < 0) {
    uVar3 = 0;
    uRam402001c4 = uRam402001c4 & 0xfffbffff;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


