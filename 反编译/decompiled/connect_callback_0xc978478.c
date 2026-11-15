/* connect_callback @ 0xc978478 */

undefined4 connect_callback(void)

{
  int iVar1;
  int unaff_r4;
  code *unaff_r6;
  
  iVar1 = (*unaff_r6)();
  if (iVar1 != 0) {
    (**(code **)(unaff_r4 + 4))();
  }
  return 0;
}

