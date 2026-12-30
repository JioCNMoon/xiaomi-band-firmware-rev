// FUN_0c65ea34 @ 0xc65ea34  (thumb)

uint FUN_0c65ea34(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = bRam20127956;
  if (param_1 != 0) {
    if (bRam20127956 != 0) {
      return 0xe5;
    }
    iVar4 = 2;
    do {
      bRam200e096d = 3;
      FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c,3);
      uRam201278bc = 0x14;
      iVar2 = FUN_0c6655d0(0xc0,bRam200e096d);
      if (iVar2 != 0) {
        uVar3 = 3;
LAB_0c65eb36:
        FUN_0c130d20(3,0x2cc186ac);
        return uVar3;
      }
      FUN_0c660d00(uRam201278c8,10000);
      uVar3 = (uint)bRam20127958;
      if (uVar3 != 0) {
        FUN_0c130d20(3,0x2cc18184,uVar3);
        goto LAB_0c65eb36;
      }
      if (sRam20127954 == 0) {
        FUN_0c130d20(3,0x2cc186f4,0x2cd4fed0);
        return 3;
      }
      uRam201278bc = 6;
      uVar3 = FUN_0c6678a8(sRam20127954,0x19);
      if (uVar3 != 0) {
        FUN_0c130d20(3,0x2cc18728,0x2cd4fed0,uVar3);
LAB_0c65ebc0:
        YUV_TILED_INPUT(0x39393419,0x2cc1d3a8,uVar3);
        return uVar3;
      }
      FUN_0c660d00(uRam201278c4,10000);
      uVar3 = (uint)bRam20127958;
      if (uVar3 != 0) {
        FUN_0c130d20(3,0x2cc18754,0x2cd4fed0,uVar3);
        goto LAB_0c65ebc0;
      }
      uRam201278bc = 3;
      bRam20128ce5 = bRam20128ce5 | 0x40;
      bRam20127956 = 1;
      uVar3 = FUN_0c665578(0x4c0);
      if (uVar3 != 0) {
        return uVar3;
      }
      iVar2 = FUN_0c660d00(uRam201278c8,3000);
      if (iVar2 != 0) {
        return 0;
      }
      iVar2 = FUN_0c661510();
      if (iVar2 != 1) {
        return 0;
      }
      if (bRam20127958 == 0) {
        return 0;
      }
      if (iVar4 == 1) {
        FUN_0c130d20(3,0x2cc187a8,0x2cd4fee0);
        if (param_1 != 1) {
          return 3;
        }
        bRam20127956 = 0;
        FUN_0c130d20(3,0x2cc187f0);
        bRam200e096d = 0;
        FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c,0);
        uRam201278bc = 0x14;
        iVar4 = FUN_0c6655d0(0xc0,bRam200e096d);
        if (iVar4 == 0) {
          FUN_0c660d00(uRam201278c8,10000);
          if (bRam20127958 != 0) {
            FUN_0c130d20(3,0x2cc18184);
            return 3;
          }
          FUN_0c130d20(3,0x2cc1881c);
          return 3;
        }
        return 3;
      }
      FUN_0c130d20(6,0x2cc1877c,0x2cd4fef4,0x2cd4fee0);
      iVar4 = 1;
    } while( true );
  }
  if (bRam20127956 != 1) {
    return 0xe5;
  }
  iVar4 = FUN_0c661510();
  if (iVar4 == 1) {
    FUN_0c65e978();
    if (sRam20127954 == 0) {
      FUN_0c130d20(3,0x2cc186f4,0x2cd4fec0);
    }
    else {
      uRam201278bc = 0xf;
      iVar4 = FUN_0c6678f0(sRam20127954,0x19,0x21,0,0,0,0,0);
      if ((iVar4 == 0) && (FUN_0c660d00(uRam201278c4,10000), bRam20127958 == 0)) {
        bRam20128ce5 = bRam20128ce5 & 0xbf;
      }
    }
    bRam200e096d = 0;
    FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c,0);
    uRam201278bc = 0x14;
    iVar4 = FUN_0c6655d0(0xc0,bRam200e096d);
    if (iVar4 == 0) {
      FUN_0c660d00(uRam201278c8,10000);
      uVar3 = (uint)bRam20127958;
      if (uVar3 == 0) {
        bRam20127956 = bRam20127958;
        goto LAB_0c65ec82;
      }
      FUN_0c130d20(3,0x2cc18184,uVar3);
      bRam20127956 = 0;
      goto LAB_0c65eb92;
    }
    bRam20127956 = 0;
  }
  else {
    bRam200e096d = bVar1;
    FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c,1);
    uRam201278bc = 0x14;
    iVar4 = FUN_0c6655d0(0xc0,bRam200e096d);
    if (iVar4 == 0) {
      FUN_0c660d00(uRam201278c8,10000);
      uVar3 = (uint)bRam20127958;
      if (uVar3 == 0) {
LAB_0c65ec82:
        iVar4 = FUN_0c661510();
        if (iVar4 == 1) {
          FUN_0c130d20(3,0x2cc187d4);
        }
        else {
          if (sRam20127954 == 0) {
            FUN_0c130d20(3,0x2cc186f4,0x2cd4fec0);
            return 3;
          }
          uRam201278bc = 0xf;
          uVar3 = FUN_0c6678f0(sRam20127954,0x19,0x21,0,0,0,0,0);
          if (uVar3 != 0) {
            return uVar3;
          }
          FUN_0c660d00(uRam201278c4,10000);
          if (bRam20127958 != 0) {
            return (uint)bRam20127958;
          }
        }
        bRam20127956 = 0;
        bRam20128ce5 = bRam20128ce5 & 0xbf;
        return 0;
      }
      FUN_0c130d20(3,0x2cc18184,uVar3);
      goto LAB_0c65eb92;
    }
  }
  uVar3 = 3;
LAB_0c65eb92:
  FUN_0c130d20(3,0x2cc184d8);
  return uVar3;
}


