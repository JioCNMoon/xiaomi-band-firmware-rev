/* LE_Set_Periodic_Advertising_Receive_Enable @ 0xc3a2518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_Set_Periodic_Advertising_Receive_Enable(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c130d74(6,_DAT_0c3a2548,_DAT_0c3a2540);
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x10) = 1;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x84) = 0x18;
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x88) = 1;
  return 1;
}

