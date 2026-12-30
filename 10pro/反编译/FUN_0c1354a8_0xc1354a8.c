// FUN_0c1354a8 @ 0xc1354a8  (thumb)

int FUN_0c1354a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lv_cache_entry_dec_ref(0x200c8990);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = 0x200f37a8;
  iVar2 = iRam200f37a8;
  if (iRam200f37a8 == 0) goto joined_r0x0c135510;
  if (iRam200f37ac != 0) {
    if (iRam200f37b0 == 0) {
      iVar2 = 2;
      goto joined_r0x0c135510;
    }
    if (iRam200f37b4 == 0) {
      iVar2 = 3;
      goto joined_r0x0c135510;
    }
    if (iRam200f37b8 == 0) {
      iVar2 = 4;
      goto joined_r0x0c135510;
    }
    if (iRam200f37bc == 0) {
      iVar2 = 5;
      goto joined_r0x0c135510;
    }
    if (iRam200f37c0 == 0) {
      iVar2 = 6;
      goto joined_r0x0c135510;
    }
    iVar2 = 7;
    if (iRam200f37c4 == 0) goto joined_r0x0c135510;
    FUN_0c12697c(0x200c8990);
    FUN_0c124180(0x2cb2a590,0x6d,0);
  }
  iVar2 = 1;
joined_r0x0c135510:
  if (param_1 == 0) {
    *(undefined **)(iVar1 + iVar2 * 4) = &UNK_0c1f549d;
    FUN_0c12697c(0x200c8990);
  }
  else {
    *(int *)(iVar1 + iVar2 * 4) = param_1;
    FUN_0c12697c(0x200c8990);
  }
  return iVar2;
}


