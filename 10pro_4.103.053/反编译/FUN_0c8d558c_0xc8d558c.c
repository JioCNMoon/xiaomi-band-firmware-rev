// FUN_0c8d558c @ 0xc8d558c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c8d558c(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (bRam2011762c == param_1) {
    return;
  }
  bRam2011762c = (byte)param_1;
  if (param_1 == 0) {
LAB_0c8d55a0:
    if (cRam20117800 == '\0') goto LAB_0c8d55a8;
  }
  else {
    if ((cRam20117640 != '\0') && (iRam2011763c == 0)) {
      iVar2 = FUN_0c8fb9f4();
      if (iVar2 == 0) {
        iRam201176d4 = 600;
      }
      else {
        iRam201176d4 = 0xff;
      }
      goto LAB_0c8d55a0;
    }
    iRam201176d4 = iRam2011763c;
    if (cRam20117800 == '\0') goto LAB_0c8d55a8;
  }
  FUN_0ca4ef40(6,0,0x2cccc790,0x2cccd450,0x2ce00134,param_1);
LAB_0c8d55a8:
  bVar1 = bRam2011762c;
  if ((cRam20117641 != '\x02') || (cRam20117640 != '\0')) {
    return;
  }
  uVar4 = (uint)bRam2011762c;
  if (uVar4 != 0) {
    if (bRam20117648 == 0) {
      bRam20117788 = bRam20117648;
      iVar2 = FUN_0c283c3c(uRam20117628,0x2011764c,0x2cd93f24,0xc8d4b55);
      if (-1 < iVar2) {
        bRam20117648 = 1;
        uRam201176c8 = FUN_0c8fad8c();
        iVar2 = FUN_0c8fb964();
        if (iVar2 == 0) {
          uRam201176d0 = FUN_0c8fba34();
        }
        else {
          uRam201176d0 = 500;
        }
        uRam201176e0 = 0;
        uRam201176d8 = 0;
        uRam201176e8 = 0;
        FUN_0ca4ef40(6,0,0x2cccc6d8,0x2cccd450,0x2ce0043c);
        return;
      }
    }
    return;
  }
  if (bRam20117648 != 0) {
    FUN_0c283d44(0x2011764c);
    uRam201176d8 = 0;
    uRam201176e8 = 0;
    bRam20117648 = bVar1;
    uRam201176e0 = uVar4;
    FUN_0ca4ef40(6,0,0x2cccc604,0x2cccd450,0x2ce00184);
  }
  uVar3 = uRam20117634;
  if (-1 < iRam20117644) {
    if (cRam20117800 == '\0') {
      iVar2 = FUN_0c278a10(0x201176f0);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0);
      iVar2 = FUN_0c278a10(0x201176f0);
    }
    if ((iVar2 == 0) || (cRam20117750 == '\0')) {
      uRam20117638 = uVar3;
      uRam20117758 = 0;
      cRam20117750 = 1;
      FUN_0c2789f0(uRam20117628);
      iVar2 = FUN_0c8fb964();
      if (iVar2 == 0) {
        uVar3 = FUN_0c8fbaa4();
      }
      else {
        uVar3 = 0x10;
      }
      FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar3,0);
      return;
    }
    uRam20117638 = uVar3;
    uRam20117758 = 0;
  }
  return;
}


