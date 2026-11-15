/* bt_socket_client_callback_process @ 0xc66f6f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_socket_client_callback_process(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r6;
  int iVar4;
  uint in_r12;
  int in_lr;
  
  iVar1 = _DAT_0c66f740;
  do {
    if (*(byte *)(unaff_r4 + 0x168) != 0) {
      uVar3 = (uint)*(ushort *)(unaff_r4 + 0x166);
      uVar2 = *(byte *)(unaff_r4 + 0x168) + uVar3;
      do {
        if ((param_1 <= uVar3) && (uVar3 < in_r12)) {
          iVar4 = ((uVar3 << 0x19) >> 0x1c) + in_lr;
          *(byte *)(iVar4 + 0x66) = *(byte *)(iVar1 + (uVar3 & 7)) | *(byte *)(iVar4 + 0x66);
        }
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 != (uVar2 & 0xffff));
    }
    unaff_r4 = unaff_r4 + 4;
  } while (in_lr + unaff_r6 * 4 != unaff_r4);
  return;
}

