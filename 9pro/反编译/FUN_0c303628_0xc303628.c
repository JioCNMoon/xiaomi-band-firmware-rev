//  @ 0xc303628  (thumb)

int FUN_0c303628(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  uint *unaff_r8;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      func_0x0c03bfe0();
      if ((*unaff_r8 & 0x80) == 0) {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
        *unaff_r6 = *(undefined4 *)(unaff_r4 + 0x18);
        unaff_r6[1] = uVar1;
        iVar2 = 0;
        iVar3 = 0;
      }
      else {
        *unaff_r6 = 1;
        unaff_r6[1] = 0;
        iVar3 = *(int *)(unaff_r4 + 0x18) + -1;
        iVar2 = *(int *)(unaff_r4 + 0x1c) + -1 + (uint)(*(int *)(unaff_r4 + 0x18) != 0);
      }
      *(int *)(unaff_r4 + 0x18) = iVar3;
      *(int *)(unaff_r4 + 0x1c) = iVar2;
      FUN_0c2fa58c(unaff_r4 + 0x24,2,4);
      for (iVar2 = *(int *)(unaff_r4 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        func_0x0c03caf8(iVar2);
      }
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
      func_0x0c069e8c();
      return 8;
    }
    iVar2 = FUN_0c303566();
    if (iVar2 < 0) break;
    in_ZR = *(int *)(unaff_r4 + 0x18) == 0 && *(int *)(unaff_r4 + 0x1c) == 0;
  }
  func_0x0c03bfe0();
  return iVar2;
}


