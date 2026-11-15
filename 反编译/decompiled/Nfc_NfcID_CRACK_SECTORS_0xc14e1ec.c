/* Nfc_NfcID_CRACK_SECTORS @ 0xc14e1ec */

void Nfc_NfcID_CRACK_SECTORS(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  undefined4 *in_r12;
  int in_lr;
  
  while( true ) {
    *param_3 = param_2;
    if (param_4 == in_r12) break;
    param_2 = *param_4;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  puVar1 = (undefined1 *)(param_1 + in_lr);
  if (in_lr != unaff_r5) {
    *(undefined1 *)(param_1 + unaff_r9 * 4) = *(undefined1 *)(unaff_r4 + unaff_r9 * 4);
    if ((unaff_r8 == (int)param_4 + 1) ||
       (puVar1[1] = *(undefined1 *)((int)param_4 + 1), unaff_r8 == (int)param_4 + 2)) {
      puVar1 = (undefined1 *)(unaff_r5 + param_1);
    }
    else {
      puVar1[2] = *(undefined1 *)((int)param_4 + 2);
      puVar1 = (undefined1 *)(unaff_r5 + param_1);
    }
  }
  *puVar1 = 0;
  return;
}

