//  @ 0xc31dd1c  (thumb)

undefined4 FUN_0c31dd1c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
code_r0x0c31dd1c:
  func_0x0c317e44();
  uVar3 = *(uint *)(unaff_r7 + 4);
  iVar4 = unaff_r5;
LAB_0c31dcf6:
  func_0x0c4349f0(iVar4,uVar3,unaff_r4);
  do {
    for (iVar4 = *unaff_r8; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar2 = func_0x0c06674e(iVar4,unaff_r5,0x10);
      if (iVar2 == 0) {
        if (unaff_r5 != 0) {
          func_0x0c070790(unaff_r5 + -8);
        }
        goto LAB_0c31dc98;
      }
    }
    func_0x0c30e788();
LAB_0c31dc98:
    do {
      uVar3 = func_0x0c31741c();
      if (uVar3 == 0) {
        if (*unaff_r6 < unaff_r6[1]) {
          uVar1 = 3;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
      if (uVar3 < 0x1b) {
        if (0x18 < uVar3) break;
        goto LAB_0c31dc98;
      }
    } while (uVar3 != 0x1c);
    unaff_r5 = func_0x0c30e73e(0x10);
    uVar3 = *(uint *)(unaff_r7 + 8);
    if (uVar3 < *(uint *)(unaff_r7 + 0xc)) {
      unaff_r4 = *(uint *)(unaff_r7 + 0xc) - uVar3 & 0xff;
      if (unaff_r4 == 4) {
        *(uint *)(unaff_r7 + 4) = uVar3;
        goto code_r0x0c31dd1c;
      }
      iVar4 = unaff_r5;
      if (unaff_r4 == 0x10) goto LAB_0c31dcf6;
      if (unaff_r4 == 2) break;
    }
    func_0x0c4349c0(unaff_r5,0,0x10);
  } while( true );
  *(uint *)(unaff_r7 + 4) = uVar3;
  func_0x0c317e44();
  uVar3 = *(uint *)(unaff_r7 + 4);
  iVar4 = unaff_r5 + 2;
  goto LAB_0c31dcf6;
}


