// FUN_0c661670 @ 0xc661670  (thumb)

undefined4 FUN_0c661670(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (-1 < (int)(uRam20127be0 << 0x1f)) {
    return 0;
  }
  if (sRam20127bea != -1) {
    return 0;
  }
  if ((uRam20127be0 & 0x8400) == 0) {
    return 0;
  }
  iVar1 = FUN_0c664634(uRam20127bf8);
  if (iVar1 == 0) {
    return 0;
  }
  if ((int)((uint)uRam20127bfa << 0x1f) < 0) {
    if ((uRam20127bfa & 2) == 0) {
      if ((uRam20127bfa & 4) == 0) {
        uVar3 = 0x40000;
      }
      else {
        uVar3 = 0x240000;
      }
      goto LAB_0c6616be;
    }
    uVar3 = 0x340000;
    uVar2 = 0x140000;
  }
  else {
    if ((uRam20127bfa & 2) == 0) {
      if ((uRam20127bfa & 4) == 0) {
        return 0;
      }
      uVar3 = 0x200000;
      goto LAB_0c6616be;
    }
    uVar3 = 0x300000;
    uVar2 = 0x100000;
  }
  if ((uRam20127bfa & 4) == 0) {
    uVar3 = uVar2;
  }
LAB_0c6616be:
  iVar1 = FUN_0c6635f4(uVar3,(undefined1)uRam20127bf8,&UNK_0c721625);
  if (iVar1 != 0xffff) {
    uRam20127bfc = uVar3;
    sRam20127bea = (short)iVar1;
    return 0;
  }
  return 3;
}


