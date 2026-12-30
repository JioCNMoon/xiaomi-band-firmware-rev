// FUN_0c65ed94 @ 0xc65ed94  (thumb)

uint FUN_0c65ed94(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined2 *unaff_r8;
  
  FUN_0c660d00(uRam201278c8,10000);
  uVar3 = (uint)bRam20127958;
  if (uVar3 != 0) {
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0c130d20(3,0x2cc18184,uVar3);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
    FUN_0c130d20(3,0x2cc184d8);
    return *(uint *)(unaff_r7 + 4);
  }
  iVar2 = FUN_0c661510();
  sVar1 = sRam20127954;
  if (iVar2 == 1) {
    FUN_0c130d20(3,0x2cc187d4);
  }
  else {
    if (sRam20127954 == 0) {
      FUN_0c130d20(3,0x2cc186f4,0x2cd4fec0);
      return 3;
    }
    *unaff_r8 = 0xf;
    uVar3 = FUN_0c6678f0(sVar1,0x19,0x21);
    if (uVar3 != 0) {
      return uVar3;
    }
    FUN_0c660d00(uRam201278c4,10000);
    if (bRam20127958 != 0) {
      return (uint)bRam20127958;
    }
  }
  *unaff_r6 = 0;
  bRam20128ce5 = bRam20128ce5 & 0xbf;
  return 0;
}


