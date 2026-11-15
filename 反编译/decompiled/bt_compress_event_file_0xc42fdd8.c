/* bt_compress_event_file @ 0xc42fdd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bt_compress_event_file(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint in_r12;
  uint in_lr;
  
  uVar1 = ((param_1 + (in_r12 >> 2) + (in_lr >> 7)) - (in_lr >> 5)) +
          (uint)((ulonglong)_DAT_0c42fe14 * (ulonglong)(param_2 * 0x1f - 0x3e) >> 0x23);
  iVar2 = (int)((ulonglong)uRam0c42fe18 * (ulonglong)uVar1 >> 0x20);
  return uVar1 + (iVar2 + (uVar1 - iVar2 >> 1) >> 2) * -7 & 0xff;
}

