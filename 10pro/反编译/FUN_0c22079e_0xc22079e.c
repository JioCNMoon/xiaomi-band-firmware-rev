// FUN_0c22079e @ 0xc22079e  (thumb)

void FUN_0c22079e(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r9;
  
  iVar1 = FUN_0c21be28();
  if (iVar1 + 0x18U < 2) {
    if (*(int *)(param_1 + 0x238) != -1) {
      FUN_0c21bf58();
      *(undefined4 *)(param_1 + 0x238) = unaff_r9;
      do {
        while (iVar1 = FUN_0c21be28(), -1 < iVar1) {
          FUN_0c21bf58();
        }
      } while (iVar1 == -4);
      iVar1 = alipay_pay_nfc_offscreen(0x2cb47aa8,1);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0x238) = iVar1;
        return;
      }
    }
  }
  else if (-1 < iVar1) {
    *(int *)(unaff_r4 + 0x40) = iVar1;
    (**(code **)(unaff_r4 + 0x38))(unaff_r4 + -0x74);
    if (*(int *)(unaff_r4 + 0x40) != -1) {
      FUN_0c21c32c(param_1);
      return;
    }
  }
  return;
}


