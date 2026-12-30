// FUN_0c25f04e @ 0xc25f04e  (thumb)

undefined4 FUN_0c25f04e(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  
  *(undefined4 *)(unaff_r4 + 0x4c8) = in_r3;
  uVar1 = func_0x0c4c85b0();
  if (uVar1 < 0x7a1201) {
    iVar2 = (*pcRam200c9ae4)();
    *(int *)(unaff_r4 + 0x4c8) = iVar2;
    if (iVar2 == 0) {
      uVar3 = 0x1b;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x2b;
  }
  return uVar3;
}


