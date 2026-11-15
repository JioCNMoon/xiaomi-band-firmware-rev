/* LE_Periodic_Advertising_Sync_Transfer @ 0xc3a2528 */

undefined4
LE_Periodic_Advertising_Sync_Transfer
          (undefined4 param_1,undefined1 param_2,int param_3,undefined1 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x10) = param_4;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
  *(undefined1 *)(param_3 + 0x84) = param_2;
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x88) = param_4;
  return 1;
}

