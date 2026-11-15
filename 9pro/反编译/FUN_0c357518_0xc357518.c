//  @ 0xc357518  (thumb)

void FUN_0c357518(void)

{
  int extraout_r1;
  int *unaff_r4;
  undefined4 unaff_r5;
  int iVar1;
  int unaff_r7;
  int unaff_r9;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack00000000;
  
  if (in_CY && !in_ZR) {
    *unaff_r4 = *unaff_r4 + 1;
  }
  uStack00000000 = 0x2c654950;
  *(int **)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  func_0x0c35c634();
  uStack00000000 = 0x2c70ad1a;
  func_0x0c35c634();
  uStack00000000 = 0;
  func_0x0c15e46c();
  if (extraout_r1 == 6) {
    func_0x0c35e5e0(3,0x2c70ad25,0x2c70ab8c,0xfe);
    func_0x0c35f0d4();
  }
  iVar1 = 3;
  do {
    func_0x0c35baf8();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c3526b2(unaff_r9 + 0x40);
  func_0x0c35baf8();
  func_0x0c35baf8();
  return;
}


