/* draw_demonstrate_reminder_view @ 0xc5c62a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_demonstrate_reminder_view(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  
  uVar1 = (**(code **)(*(int *)unaff_r4[10] + 0x10))();
  func_0x0c130d74(6,_DAT_0c5c62f4,uVar1);
  uVar1 = uRam0c5c62f8;
  if (*(char *)((int)unaff_r4 + 0x2e) != '\0') {
    *(undefined1 *)(unaff_r4 + 0xc) = 1;
    func_0x0c130d74(6,uVar1);
  }
  *(undefined1 *)((int)unaff_r4 + 0x2f) = 0;
  (**(code **)(*unaff_r4 + 0x40))();
  return 0;
}

