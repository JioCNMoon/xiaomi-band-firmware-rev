/* DcD @ 0xc024bc6 */

void DcD(void)

{
  int iVar1;
  
  iVar1 = *piRam0c024ac0;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xffffff7f;
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  DataSynchronizationBarrier(0xf);
  if (-1 < *(char *)(iRam0c024ac4 + 1)) {
    *(int *)(iRam0c024ac8 + ((*(byte *)(iRam0c024ac4 + 1) >> 5) + 0x60) * 4) =
         1 << (*(byte *)(iRam0c024ac4 + 1) & 0x1f);
  }
  return;
}

