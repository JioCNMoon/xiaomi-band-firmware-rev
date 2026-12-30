// FUN_0c65e470 @ 0xc65e470  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c65e470(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if ((cRam201279b2 == '\0') ||
     ((sRam2012795c != 0x4c0 &&
      ((cRam201279b2 == '\x01' ||
       ((sRam2012795e != 0x4c0 && ((cRam201279b2 == '\x02' || (sRam20127960 != 0x4c0)))))))))) {
    return 3;
  }
  if (cRam20127956 == '\x01') {
    uRam200e096d = 0;
    FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c);
    uRam201278bc = 0x14;
    iVar3 = FUN_0c6655d0(0xc0,uRam200e096d);
    if (iVar3 != 0) {
      uVar2 = 3;
LAB_0c65e564:
      FUN_0c130d20(3,0x2cc184d8);
      return uVar2;
    }
    FUN_0c660d00(uRam201278c8,10000);
    uVar2 = (uint)*_FUN_0c65e664;
    if (uVar2 != 0) {
      FUN_0c130d20(3,0x2cc18184,uVar2);
      goto LAB_0c65e564;
    }
  }
  uVar6 = 3;
  uRam201278bc = 3;
  uVar2 = FUN_0c665578(0x4c0,0);
  pbVar1 = _FUN_0c65e664;
  if (uVar2 != 0) {
    return uVar2;
  }
  FUN_0c660d00(uRam201278c8,10000);
  if (*pbVar1 != 0) {
    return 0;
  }
  if (cRam20127956 == '\x01') {
    uRam200e096d = 3;
    FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c,3);
    uRam201278bc = 0x14;
    iVar3 = FUN_0c6655d0(0xc0,uRam200e096d);
    if (iVar3 == 0) {
      FUN_0c660d00(uRam201278c8,10000);
      uVar6 = (uint)*pbVar1;
      if (uVar6 == 0) goto LAB_0c65e508;
      FUN_0c130d20(3,0x2cc18184,uVar6);
    }
    FUN_0c130d20(3,0x2cc1850c);
  }
  else {
LAB_0c65e508:
    uRam2012790a = 1;
    uRam201278bc = 8;
    uVar6 = FUN_0c665578(0x4c0);
    if (uVar6 == 0) {
      iVar3 = FUN_0c660d00(uRam201278c4,500);
      uRam201278bc = 3;
      iVar4 = FUN_0c660d00(uRam201278c8,3000);
      if ((iVar4 != 0) || (uVar6 = (uint)*pbVar1, uVar6 == 0)) {
        uVar6 = 0;
        uRam201278bc = 0xff;
      }
      uRam2012790a = 0;
      if (iVar3 == 0) {
        uRam201278bc = 0x18;
        iVar3 = FUN_0c667964();
        if (iVar3 == 0) {
          iVar3 = FUN_0c660d00(uRam201278c4,4000);
          if (iVar3 == 0) {
            bVar5 = *pbVar1;
            if (bVar5 == 0) {
              return uVar6;
            }
          }
          else {
            bVar5 = 3;
          }
          FUN_0c130d20(3,0x2cc18094,bVar5);
        }
      }
    }
    else {
      uRam2012790a = 0;
    }
  }
  return uVar6;
}


