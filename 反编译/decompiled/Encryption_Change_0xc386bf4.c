/* Encryption_Change @ 0xc386bf4 */

void Encryption_Change(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar1;
  
  if (param_1 != 0x17) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c386c44,uRam0c386c3c,uVar1);
  }
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  *(undefined4 *)(unaff_r4 + 8) = 0;
  return;
}

