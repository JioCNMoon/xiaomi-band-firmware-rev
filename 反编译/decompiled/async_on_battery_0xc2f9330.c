/* async_on_battery @ 0xc2f9330 */

void async_on_battery(void)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  func_0x0c13904c();
  return;
}

