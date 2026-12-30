// FUN_0c32f44c @ 0xc32f44c  (thumb)

void FUN_0c32f44c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = FUN_0c3271c0(0);
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = FUN_0c3271c0(iVar2,*(undefined2 *)(unaff_r5 + 0x28));
    if ((*(byte *)(iVar2 + 9) >> 4 == 6) && ((int)((uint)*(byte *)(iVar2 + 0x12) << 0x1f) < 0)) {
      FUN_0c32f200(iVar2);
    }
  }
  return;
}


