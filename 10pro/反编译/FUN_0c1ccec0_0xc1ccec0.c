// FUN_0c1ccec0 @ 0xc1ccec0  (thumb)

undefined8 FUN_0c1ccec0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar4;
  
  iVar1 = FUN_0c67e390();
  if ((((iVar1 == 0) && (iVar1 = FUN_0c67e3cc(), iVar1 == 0)) &&
      (iVar1 = FUN_0c67e40c(), -1 < iVar1)) && (iVar1 < (int)(unaff_r5[1] & 0x7fffffffU))) {
    uVar3 = 0;
    if (*(char *)((int)unaff_r5 + 7) < '\0') {
      uVar4 = (uint)*(ushort *)((int)unaff_r5 + (iVar1 + 8) * 2);
    }
    else {
      uVar4 = (uint)*(byte *)((int)unaff_r5 + iVar1 + 0x10);
    }
  }
  else {
    uVar4 = 0;
    uVar3 = 0xfffffff4;
  }
  if ((0xfffffff4 < unaff_r4) && (iVar1 = *unaff_r5, *unaff_r5 = iVar1 + -1, iVar1 + -1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    FUN_0c1b81e0(uVar2);
    return CONCAT44(*(undefined4 *)(unaff_r7 + 4),uVar4);
  }
  return CONCAT44(uVar3,uVar4);
}


