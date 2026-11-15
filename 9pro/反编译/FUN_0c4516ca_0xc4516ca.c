//  @ 0xc4516ca  (thumb)

undefined4 FUN_0c4516ca(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  undefined4 unaff_r10;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      unaff_r6 = -1;
    }
    if (in_r3 == 1) {
      if ((*(int *)(unaff_r7 + 0x4c) == 0 && *(int *)(unaff_r7 + 0x48) == -1) &&
         (iVar1 = func_0x0c09b352(), iVar1 != 0)) {
        unaff_r6 = -1;
      }
      if ((*(int *)(unaff_r7 + 0x44) == 0 && *(int *)(unaff_r7 + 0x40) == -1) &&
         (iVar1 = func_0x0c09b352(), iVar1 != 0)) {
        unaff_r6 = -1;
      }
      if ((*(int *)(unaff_r7 + 0x24) == 0 && *(int *)(unaff_r7 + 0x20) == -1) &&
         (iVar1 = func_0x0c09b352(), iVar1 != 0)) {
        unaff_r6 = -1;
      }
      if (*(int *)(unaff_r7 + 0x5c) == -1) {
        iVar1 = func_0x0c09b2ec();
        goto LAB_0c45174a;
      }
    }
    else {
      iVar1 = func_0x0c09b25c();
LAB_0c45174a:
      if (iVar1 != 0) {
        unaff_r6 = -1;
      }
    }
    unaff_r9 = unaff_r9 + unaff_r5 + 4;
    if (*(uint *)(unaff_r7 + 0x54) <= unaff_r9) {
      if (unaff_r6 == 0) {
        func_0x0c4349f0();
        if (*(int *)(unaff_r7 + 4) != 0) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
          puVar2 = *(undefined4 **)(unaff_r7 + 4);
          *puVar2 = *(undefined4 *)(unaff_r7 + 0x20);
          puVar2[1] = uVar3;
        }
      }
      else {
        unaff_r10 = 0xffffffff;
      }
      return unaff_r10;
    }
    iVar1 = func_0x0c09b2b0();
    if (iVar1 != 0) {
      unaff_r6 = -1;
    }
    iVar1 = func_0x0c09b2b0();
    in_r3 = *(int *)(unaff_r7 + 0x14);
    unaff_r5 = *(int *)(unaff_r7 + 0x18);
    in_ZR = iVar1 == 0;
  } while( true );
}


