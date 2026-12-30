// FUN_0c025308 @ 0xc025308  (thumb)

undefined4 FUN_0c025308(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c0251f4();
  uRam40160008 = (uint)uVar4 & 0x3ffffff;
  uRam4016000c = 1;
  uRam40160004 = 2;
  iVar1 = FUN_0c0291d0();
  do {
    iVar2 = FUN_0c0251b0();
    if (iVar2 == 0) {
      FmIiH((int)((ulonglong)uVar4 >> 0x20),1);
      return 0;
    }
    iVar2 = FUN_0c0291d0();
    uVar3 = FUN_0c029190();
  } while ((uint)((iVar2 - iVar1) * 10) / (uVar3 / 400000) < 0x3e9);
  do {
  } while (iRam40160404 << 0x1f < 0);
  uRam40168004 = uRam40168004 & 0xffffffef;
  FUN_0c0251f4();
  return 0xffffffff;
}


