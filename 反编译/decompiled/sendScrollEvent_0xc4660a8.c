/* sendScrollEvent @ 0xc4660a8 */

void sendScrollEvent(void)

{
  code *pcVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  uint in_lr;
  
  do {
    while (*(int *)(*(int *)(unaff_r4 + 0x18) + unaff_r6 * 8 + 4) != unaff_r5[1] ||
           *(int *)(*(int *)(unaff_r4 + 0x18) + unaff_r6 * 8) != *unaff_r5) {
      unaff_r6 = unaff_r6 + 1;
      if ((int)in_lr <= unaff_r6) goto code_r0x0c465fe6;
    }
    func_0x0c405704();
    func_0x0c4c89d4(unaff_r7 + 0xc,0,0x2c);
    pcVar1 = (code *)*unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r9;
    (*pcVar1)(unaff_r7 + 0xc);
    in_lr = (uint)*(byte *)(unaff_r4 + 0x1c);
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r6 < (int)in_lr);
code_r0x0c465fe6:
  func_0x0c467b68();
  return;
}

