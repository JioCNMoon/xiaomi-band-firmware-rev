/* refresh_ui @ 0xc2ee35c */

void refresh_ui(void)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  if (in_r3 != 0) {
    iVar1 = func_0x0c2fdddc(8);
    (**(code **)(iVar1 + 8))(unaff_r7 + 4,*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xb8));
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xb8) = 0;
    return;
  }
  return;
}

