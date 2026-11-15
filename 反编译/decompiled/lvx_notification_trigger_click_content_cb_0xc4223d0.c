/* lvx_notification_trigger_click_content_cb @ 0xc4223d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_notification_trigger_click_content_cb(void)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c12a910(_DAT_0c4223e4);
  func_0x0c130d74(4,uRam0c422410,uRam0c4223ec,uRam0c42240c);
  *unaff_r6 = 1;
  cVar3 = func_0x0c4c8604(_DAT_0c4223e4);
  uVar1 = _DAT_0c4223e4;
  *(undefined1 *)(unaff_r7 + 0x11) = 9;
  *(char *)(unaff_r7 + 0x10) = cVar3 + '\x01';
  func_0x0c4c8e04(unaff_r7 + 0x12,uVar1);
  unaff_r4[1] = 0;
  *(undefined1 *)((int)unaff_r4 + 6) = 5;
  piVar2 = piRam0c422420;
  unaff_r4[3] = 0;
  iVar4 = *piVar2;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[4] = 0x30;
  *unaff_r4 = 0;
  unaff_r4[2] = 0;
  *(undefined1 *)((int)unaff_r4 + 0xf) = 0xf6;
  if (iVar4 != 0) {
    func_0x0c2f12b0(*unaff_r8);
    *piVar2 = 0;
  }
  func_0x0c130d74(4,uRam0c4223f0,uRam0c4223ec,uRam0c4223e8);
  func_0x0c2f11e0(*unaff_r8);
  return;
}

