/* AE @ 0xc024d04 */

undefined8 AE(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  
  if (*pbRam0c024d30 < 0x2b) {
    uVar4 = (uint)*(byte *)(iRam0c024d34 + (uint)*pbRam0c024d30);
    if (uVar4 == 0) {
      uVar4 = 3;
    }
    uVar1 = (uint)*pbRam0c024d38;
    if (*pbRam0c024d38 < uVar4) {
      uVar1 = uVar4;
    }
    return CONCAT44(unaff_r4 >> 3,uVar1);
  }
  iVar3 = uRam40000060 << 0x14;
  if (iVar3 < 0) {
    if ((int)(uRam40000060 << 0x13) < 0) {
      return CONCAT44(iVar3,7);
    }
    if ((uRam400000a8 & 3) != 0) {
      if ((uRam400000a8 & 3) == 1) {
        uVar2 = 5;
      }
      else {
        uVar2 = 4;
      }
      return CONCAT44(iVar3,uVar2);
    }
  }
  else if ((uRam40000060 & 0x600) != 0x400) {
    if ((uRam40000060 & 0x600) == 0x600) {
      return CONCAT44(iVar3,4);
    }
    if ((uRam40000060 & 0x100) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 3;
    }
    return CONCAT44(iVar3,uVar2);
  }
  return CONCAT44(iVar3,6);
}

