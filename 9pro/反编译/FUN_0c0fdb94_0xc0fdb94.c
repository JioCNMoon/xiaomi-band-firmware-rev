// FUN_0c0fdb94 @ 0xc0fdb94  (thumb)

undefined4 FUN_0c0fdb94(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  
  if ((-1 < (int)((uint)*(byte *)((*(uint *)(in_r3 + -4) & 0x7f) + 0x2c64afd0) << 0x1a)) ||
     ((*(uint *)(in_r3 + -4) & 0xff0000) != 0)) {
    *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5[1];
  }
  if (unaff_r8 != 0) {
    FUN_0c0fdaa4();
  }
  if ((unaff_r9 & 4) == 0) goto LAB_0c0fdc1a;
  unaff_r10 = *(int *)(*(int *)*unaff_r5 + 0xc);
  unaff_r9 = ((int)(unaff_r6 - *(int *)(unaff_r10 + 0x34)) >> 2) - 1;
  if (unaff_r9 == 0) goto LAB_0c0fdc3e;
  if (unaff_r6 <= *(uint *)(unaff_r4 + 0x18)) goto LAB_0c0fdc3e;
  iVar1 = ((int)(*(uint *)(unaff_r4 + 0x18) - *(int *)(unaff_r10 + 0x34)) >> 2) + -1;
  do {
    iVar2 = iVar1 + 1;
    if ((int)unaff_r9 <= iVar1) goto LAB_0c0fdc18;
    iVar1 = iVar2;
  } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar2) == '\0');
  iVar1 = wxpay_appid(unaff_r10);
  iVar2 = wxpay_appid(unaff_r10,unaff_r9);
  if (iVar1 != iVar2) goto LAB_0c0fdc3e;
LAB_0c0fdc18:
  while( true ) {
    *(uint *)(unaff_r4 + 0x18) = unaff_r6;
LAB_0c0fdc1a:
    if (*(char *)(unaff_r4 + 6) != '\x01') break;
    if (unaff_r8 != 0) {
      *(undefined4 *)(unaff_r4 + 0x6c) = 1;
    }
    unaff_r5[4] = unaff_r5[4] + -4;
    *(ushort *)((int)unaff_r5 + 0x22) = *(ushort *)((int)unaff_r5 + 0x22) | 0x20;
    FUN_0c0f896c();
LAB_0c0fdc3e:
    wxpay_appid(unaff_r10,unaff_r9);
    FUN_0c0fdaa4();
  }
  return 1;
}


