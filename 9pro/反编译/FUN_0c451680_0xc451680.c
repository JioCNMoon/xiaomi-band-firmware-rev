//  @ 0xc451680  (thumb)

undefined4 FUN_0c451680(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  uint uVar6;
  undefined4 unaff_r10;
  
  iVar1 = func_0x0c09b25c();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar1 = -iVar1;
  uVar6 = 0;
  do {
    iVar2 = func_0x0c09b2b0();
    if (iVar2 != 0) {
      iVar1 = -1;
    }
    iVar2 = func_0x0c09b2b0();
    iVar5 = *(int *)(unaff_r7 + 0x18);
    if (iVar2 != 0) {
      iVar1 = -1;
    }
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      if ((*(int *)(unaff_r7 + 0x4c) == 0 && *(int *)(unaff_r7 + 0x48) == -1) &&
         (iVar2 = func_0x0c09b352(), iVar2 != 0)) {
        iVar1 = -1;
      }
      if ((*(int *)(unaff_r7 + 0x44) == 0 && *(int *)(unaff_r7 + 0x40) == -1) &&
         (iVar2 = func_0x0c09b352(), iVar2 != 0)) {
        iVar1 = -1;
      }
      if ((*(int *)(unaff_r7 + 0x24) == 0 && *(int *)(unaff_r7 + 0x20) == -1) &&
         (iVar2 = func_0x0c09b352(), iVar2 != 0)) {
        iVar1 = -1;
      }
      if (*(int *)(unaff_r7 + 0x5c) == -1) {
        iVar2 = func_0x0c09b2ec();
        goto LAB_0c45174a;
      }
    }
    else {
      iVar2 = func_0x0c09b25c();
LAB_0c45174a:
      if (iVar2 != 0) {
        iVar1 = -1;
      }
    }
    uVar6 = uVar6 + iVar5 + 4;
    if (*(uint *)(unaff_r7 + 0x54) <= uVar6) {
      if (iVar1 == 0) {
        func_0x0c4349f0();
        if (*(int *)(unaff_r7 + 4) != 0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
          puVar3 = *(undefined4 **)(unaff_r7 + 4);
          *puVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          puVar3[1] = uVar4;
        }
      }
      else {
        unaff_r10 = 0xffffffff;
      }
      return unaff_r10;
    }
  } while( true );
}


