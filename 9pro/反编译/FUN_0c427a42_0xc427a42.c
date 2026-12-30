// FUN_0c427a42 @ 0xc427a42  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c427a42(void)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r7;
  
  piVar1 = _FUN_0c427b88;
  if ((*_FUN_0c427b88 != 0) && (*(int *)(*_FUN_0c427b88 + 0x20) != 0)) {
    func_0x0c4349c0(unaff_r7 + 8,0,0xf0);
    func_0x0c4349f0(unaff_r7 + 8,unaff_r4 + 0x1c,6);
    (**(code **)(*piVar1 + 0x20))
              (unaff_r7 + 8,*(undefined1 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c));
  }
  return;
}


