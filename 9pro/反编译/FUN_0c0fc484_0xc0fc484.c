// FUN_0c0fc484 @ 0xc0fc484  (thumb)

void FUN_0c0fc484(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  iVar2 = FUN_0c47694e();
  if ((iVar2 == 0) && (unaff_r9 != 0x3b)) {
    iVar2 = FUN_0c0fd1fc();
    if (*(byte *)(unaff_r7 + 0x20) - 0x12 < 2) {
      FUN_0c0ff7f0();
      if (((*(char *)(unaff_r7 + 0x20) == '\x12') && (iVar2 == 1)) &&
         (*(char *)(unaff_r6[3] + 0xf) == '\0')) {
        *(uint *)(*(int *)(*unaff_r6 + 0x34) + *(int *)(unaff_r7 + 0x28) * 4) =
             *(uint *)(*(int *)(*unaff_r6 + 0x34) + *(int *)(unaff_r7 + 0x28) * 4) & 0xffffff80 |
             0x45;
      }
    }
    else if (iVar2 == 1) {
      remove_future_calendars_info();
    }
    else {
      FUN_0c1049e6();
    }
  }
  FUN_0c0ff6c0();
  lc_wxpay_secure_read();
  iVar2 = *(int *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar2);
  *(undefined1 *)(iVar2 + 0x34) = uVar1;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


