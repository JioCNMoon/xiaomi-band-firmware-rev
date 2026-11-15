//  @ 0xc289128  (thumb)

undefined4 FUN_0c289128(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200ce6a0;
  if ((iRam200ce72c != 0) && (-1 < *(int *)(iRam200ce72c + 0x1c) << 0x1f)) {
    if (-1 < *(int *)(iRam200ce6a0 + 0x1c) << 0x1f) {
      uVar2 = func_0x0c0645e0(uRam200ce6a4);
      func_0x0c1e3e08(iVar1,uVar2);
    }
  }
  if (iRam200ce730 != 0) {
    if (-1 < *(int *)(iRam200ce730 + 0x1c) << 0x1f) {
      FUN_0c288c94();
    }
  }
  if ((iRam200ce734 != 0) && (-1 < *(int *)(iRam200ce734 + 0x1c) << 0x1f)) {
    FUN_0c288a24();
  }
  return 1;
}


