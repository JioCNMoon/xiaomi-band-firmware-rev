//  @ 0xc0078fc  (thumb)

undefined4 FUN_0c0078fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c0077e8();
  uRam40160008 = (uint)uVar4 & 0x3ffffff;
  uRam4016000c = 1;
  uRam40160004 = 2;
  iVar1 = func_0x0c00b4c4();
  do {
    iVar2 = func_0x0c0077a4();
    if (iVar2 == 0) {
      FUN_0c0078e0((int)((ulonglong)uVar4 >> 0x20),1);
      return 0;
    }
    iVar2 = func_0x0c00b4c4();
    uVar3 = func_0x0c00b4a0();
  } while ((uint)((iVar2 - iVar1) * 10) / (uVar3 / 400000) < 0x3e9);
  do {
  } while (iRam40160404 << 0x1f < 0);
  uRam40168004 = uRam40168004 & 0xffffffef;
  FUN_0c0077e8();
  return 0xffffffff;
}


