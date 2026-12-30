// FUN_0c345110 @ 0xc345110  (thumb)

int FUN_0c345110(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r9;
  char in_ZR;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  if ((in_ZR == '\0') || ((int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 7.0) << 0x1f) < 0)) {
    if (unaff_r4 <= unaff_r5) {
      uVar3 = 0x16;
      goto LAB_0c3450d0;
    }
    if (unaff_r4 - unaff_r5 < 0x17) {
      iRam200cc444 = unaff_r5;
      uRam201070a8 = 1;
      return unaff_r5;
    }
  }
  else {
    if (unaff_r4 <= unaff_r5) {
      uVar3 = 0xf;
LAB_0c3450d0:
      if (uVar3 < (uint)(unaff_r5 - unaff_r4)) {
        iRam200cc444 = unaff_r4;
        uRam201070a8 = 1;
        return unaff_r4;
      }
      iRam200cc444 = unaff_r5;
      uRam201070a8 = 1;
      return unaff_r5;
    }
    if (unaff_r4 - unaff_r5 < 0x10) {
      iRam200cc444 = unaff_r5;
      uRam201070a8 = 1;
      return unaff_r5;
    }
  }
  uVar4 = FUN_0c131664(0);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  uVar4 = FUN_0c31b0d0(0x2cd08e64,iVar2,0,0);
  *(undefined8 *)unaff_r9 = uVar4;
  FUN_0c130d20(1,0x2cb6bea4,uVar1,iVar2);
  uVar3 = (uint)(uVar1 < *unaff_r9);
  if ((iVar2 - unaff_r9[1] == uVar3 &&
       (uint)(0x3b < uVar1 - *unaff_r9) <= (iVar2 - unaff_r9[1]) - uVar3) && (unaff_r6 == 1)) {
    iRam200cc444 = unaff_r5;
    FUN_0c130d20();
    uRam201070a8 = 1;
    return iRam200cc444;
  }
  iRam200cc444 = unaff_r4;
  uRam201070a8 = 1;
  return unaff_r4;
}


