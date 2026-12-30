// FUN_0c24eefc @ 0xc24eefc  (thumb)

void FUN_0c24eefc(undefined4 param_1)

{
  if (iRam200ccfd0 != 0) {
    *(byte *)(iRam200ccfd0 + 0x14) = *(byte *)(iRam200ccfd0 + 0x14) | 1;
  }
  (*(code *)*puRam200a1d40)(param_1,1);
  return;
}


