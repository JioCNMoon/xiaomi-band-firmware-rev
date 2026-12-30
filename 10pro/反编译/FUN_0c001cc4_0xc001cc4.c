// FUN_0c001cc4 @ 0xc001cc4  (thumb)

undefined4 FUN_0c001cc4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  if (in_CY && !in_ZR) {
    uVar2 = 1;
  }
  else {
    uVar4 = func_0x0c002310();
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      if (iVar1 == 1) {
        uVar3 = 0x1000;
      }
      else if (iVar1 == 2) {
        uVar3 = 0x3000;
      }
      else {
        uVar3 = 0;
      }
      if ((int)(uVar3 << 0x13) < 0) {
        uRam40000054 = uRam40000054 & 0xfffffdff;
        uRam40000018 = uRam40000018 & 0xf0ffff8c;
        uRam40080018 = uRam40080018 | 0x1000;
      }
      else {
        uRam40080018 = uRam40080018 & 0xffffefff;
      }
      uRam40080018 = uRam40080018 & 0xffc03fff | 0x4e00000;
      uRam4000008c = uVar3 | 0x80;
      func_0x0c002240(2);
      uVar2 = 0;
      uRam4000008c = uVar3 | 0x780;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


