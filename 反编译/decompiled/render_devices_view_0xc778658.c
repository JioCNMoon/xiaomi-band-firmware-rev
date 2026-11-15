/* render_devices_view @ 0xc778658 */

void render_devices_view(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r8;
  
  uVar1 = func_0x0c72b464(*(undefined4 *)(unaff_r4 + 8));
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  func_0x0c745c3c();
  iVar2 = *(int *)(*(int *)*unaff_r8 + 8);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (unaff_r4 == *(int *)(iVar2 + 8)) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  func_0x0c7782d4();
  return;
}

