// FUN_0c9debe4 @ 0xc9debe4  (thumb)

undefined4 FUN_0c9debe4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0cbbaf18();
  do {
    if ((int)(uRam402001c4 << 0xd) < 0) break;
    iVar2 = func_0x0cbbaf18();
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


