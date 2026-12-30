// FUN_0c0ff000 @ 0xc0ff000  (thumb)

int FUN_0c0ff000(void)

{
  int iVar1;
  uint in_r3;
  uint uVar2;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  byte in_CY;
  
  if (unaff_r6 + 0x200000U < in_r3 || in_r3 - (unaff_r6 + 0x200000U) < (uint)in_CY) {
    FUN_0c48607c();
    iVar1 = FUN_0c4865e4();
  }
  else {
    iVar1 = FUN_0c0feca0();
    if (iVar1 != 0) {
      uVar2 = unaff_r7[1];
      if ((int)((uVar2 - unaff_r6) - (uint)(*unaff_r7 < unaff_r8)) < 0 !=
          (SBORROW4(uVar2,unaff_r6) != SBORROW4(uVar2 - unaff_r6,(uint)(*unaff_r7 < unaff_r8)))) {
        return 0;
      }
      return 1;
    }
    iVar1 = FUN_0c4865f8();
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


