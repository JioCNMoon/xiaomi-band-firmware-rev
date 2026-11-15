/* Set_Min_Encryption_Key_Size @ 0xc397370 */

void Set_Min_Encryption_Key_Size(void)

{
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint *puVar1;
  char in_ZR;
  
  while (unaff_r9 = unaff_r9 + 0xc, in_ZR == '\0') {
    func_0x0c36f078(unaff_r4,unaff_r9);
    in_ZR = unaff_r8 == unaff_r4 + 0xb;
    unaff_r4 = unaff_r4 + 0xb;
  }
  func_0x0c395fbc(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x18,unaff_r7 + 8);
  if (unaff_r5 != (uint *)0x0) {
    while (puVar1 = unaff_r10, unaff_r5 != puVar1) {
      unaff_r10 = puVar1 + -3;
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        func_0x0c6888b8(puVar1[-1],*unaff_r10 & 0xfffffffe);
      }
    }
    func_0x0c6888b8();
  }
  func_0x0c6888b8();
  return;
}

