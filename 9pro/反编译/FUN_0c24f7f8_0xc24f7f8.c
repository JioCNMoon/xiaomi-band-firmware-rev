// FUN_0c24f7f8 @ 0xc24f7f8  (thumb)

void FUN_0c24f7f8(undefined4 param_1)

{
  if (iRam200ccfd0 != 0) {
    *(byte *)(iRam200ccfd0 + 0x14) = *(byte *)(iRam200ccfd0 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


