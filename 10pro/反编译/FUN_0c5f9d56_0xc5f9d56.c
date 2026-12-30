// FUN_0c5f9d56 @ 0xc5f9d56  (thumb)

int FUN_0c5f9d56(uint param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint uVar3;
  uint unaff_r8;
  
  iVar2 = param_1 - 0x18;
  if (param_1 < 0x19) {
    FUN_0c130d20(3,0x2cc0135c,0x2cc0134c,0x2cd45214);
  }
  else {
    FUN_0c110524();
    iVar1 = FUN_0c11129c();
    if (iVar1 == 0x18) {
      uVar3 = (uint)*(ushort *)(unaff_r5 + 0xe);
      if (uVar3 == unaff_r8) {
        if (iVar2 != uVar3 * (iVar2 / (int)uVar3)) {
          FUN_0c130d20(3,0x2cc013a4,0x2cc0134c,0x2cd45214);
          iVar2 = (uint)*(ushort *)(unaff_r5 + 0xe) *
                  (iVar2 / (int)(uint)*(ushort *)(unaff_r5 + 0xe));
        }
        FUN_0c130d20(4,0x2cc013c0,0x2cc0134c,0x2cd45214);
        return iVar2;
      }
      FUN_0c130d20(3,0x2cc01380,0x2cc0134c,0x2cd45214);
    }
    else {
      FUN_0c130d20(3,0x2cc01370,0x2cc0134c,0x2cd45214);
    }
  }
  return -1;
}


