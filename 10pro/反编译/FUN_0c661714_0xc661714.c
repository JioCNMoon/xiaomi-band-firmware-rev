// FUN_0c661714 @ 0xc661714  (thumb)

void FUN_0c661714(void)

{
  int iVar1;
  uint in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (uRam20127bea == in_r3) {
    return;
  }
  iVar1 = FUN_0c664634(uRam20127bf8);
  if (iVar1 == 0) {
    return;
  }
  if ((int)((uint)uRam20127bfa << 0x1f) < 0) {
    if ((uRam20127bfa & 2) == 0) {
      if ((uRam20127bfa & 4) == 0) {
        uVar3 = 0x40000;
      }
      else {
        uVar3 = 0x240000;
      }
      goto LAB_0c661744;
    }
    uVar3 = 0x340000;
    uVar2 = 0x140000;
  }
  else {
    if ((uRam20127bfa & 2) == 0) {
      if ((uRam20127bfa & 4) == 0) {
        return;
      }
      uVar3 = 0x200000;
      goto LAB_0c661744;
    }
    uVar3 = 0x300000;
    uVar2 = 0x100000;
  }
  if ((uRam20127bfa & 4) == 0) {
    uVar3 = uVar2;
  }
LAB_0c661744:
  iVar1 = FUN_0c6635f4(uVar3,(undefined1)uRam20127bf8,&UNK_0c721625);
  if (iVar1 != 0xffff) {
    uRam20127bea = (ushort)iVar1;
    uRam20127bfc = uVar3;
  }
  return;
}


