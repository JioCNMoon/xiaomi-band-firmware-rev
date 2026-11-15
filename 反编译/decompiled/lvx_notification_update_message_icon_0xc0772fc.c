/* lvx_notification_update_message_icon @ 0xc0772fc */

uint lvx_notification_update_message_icon(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  *(int *)(unaff_r7 + 4) = unaff_r8;
  uVar2 = func_0x0c0c7f6c();
  if (unaff_r8 < 0) {
    unaff_r8 = -unaff_r8;
  }
  iVar4 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  if (iVar4 < unaff_r8) {
    iVar4 = unaff_r8;
  }
  *(uint *)(unaff_r7 + 4) = uVar2;
  uVar2 = unaff_r4 + iVar4 & ~(unaff_r4 + iVar4 >> 0x1f);
  iVar4 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar4;
  if (iVar4 != 0) {
    uVar3 = func_0x0c0c7f6c();
    *(uint *)(unaff_r7 + 4) = uVar3;
    if (2 < (uVar3 & 0xff)) {
      iVar1 = func_0x0c0c7f6c();
      if ((int)uVar2 < iVar4 + iVar1) {
        uVar2 = iVar4 + iVar1;
      }
      *(int *)(unaff_r7 + 4) = iVar1;
    }
  }
  iVar1 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar4 = func_0x0c0c7f6c();
  if (iVar4 < iVar1) {
    iVar4 = iVar1;
  }
  if (0 < iVar4) {
    uVar2 = uVar2 + iVar4;
  }
  return uVar2;
}

