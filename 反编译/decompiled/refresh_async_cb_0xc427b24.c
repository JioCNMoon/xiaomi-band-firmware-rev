/* refresh_async_cb @ 0xc427b24 */

void refresh_async_cb(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  
  do {
    iVar1 = func_0x0c9a3968(*unaff_r6,unaff_r4);
    unaff_r4 = unaff_r4 + 1;
    *(undefined4 *)(iVar1 + 0xc) = unaff_r8;
  } while (unaff_r5 != unaff_r4);
  return;
}

