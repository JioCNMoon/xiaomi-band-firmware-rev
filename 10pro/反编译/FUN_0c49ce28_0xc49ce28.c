// FUN_0c49ce28 @ 0xc49ce28  (thumb)

void FUN_0c49ce28(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r9;
  int unaff_r11;
  
  if (unaff_r6 == 1) {
    iVar3 = *(int *)(unaff_r4 + 4);
    iVar2 = *(int *)(unaff_r5 + 8);
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        if (0xb < iVar2) {
          if (iVar2 != 0xc) {
            iVar3 = 0xc;
            goto LAB_0c49cf4c;
          }
          iVar3 = 0xc;
          goto LAB_0c49cf4e;
        }
        iVar3 = 0xc;
        if (iVar2 == 0) {
          iVar2 = iVar3;
        }
      }
      else {
        if (0xb < iVar2) {
          if (iVar2 != 0xc) {
LAB_0c49cf4c:
            iVar2 = iVar2 + -0xc;
          }
LAB_0c49cf4e:
          uVar1 = 0x2cbaa754;
LAB_0c49ce88:
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar3);
          uVar1 = 0x2cbaa76c;
          goto LAB_0c49ce00;
        }
        if (iVar2 == 0) {
          iVar2 = 0xc;
        }
      }
      uVar1 = 0x2cbaa754;
      if (unaff_r9 < unaff_r11) {
        uVar1 = FUN_0c125c38(0x2cbaa754);
        FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar3);
        uVar1 = 0x2cbaa754;
      }
      else {
LAB_0c49cdae:
        uVar1 = FUN_0c125c38(uVar1);
        FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar3);
        uVar1 = 0x2cbaa750;
      }
    }
    else {
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
      if (iVar2 < 0xc) {
        if (iVar2 == 0) {
          iVar2 = 0xc;
        }
        uVar1 = 0x2cbaa76c;
        goto LAB_0c49cdae;
      }
      if (iVar2 != 0xc) {
        iVar2 = iVar2 + -0xc;
      }
      uVar1 = 0x2cbaa76c;
      if (unaff_r9 < unaff_r11) goto LAB_0c49ce88;
      uVar1 = FUN_0c125c38(0x2cbaa76c);
      FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar3);
      uVar1 = 0x2cbaa768;
    }
LAB_0c49ce00:
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a8bc(0x20112860,0x20,uVar1,iVar2);
    FUN_0c408b40(uRam201127bc,0x201128a0);
  }
  else {
    FUN_0c408b40(uRam201127bc,0x201128a0);
    if (unaff_r9 < unaff_r11) {
      FUN_0c408b40(uRam201127c0,0x20112880);
      goto LAB_0c49cc58;
    }
  }
  FUN_0c408b40(uRam201127c0,0x20112860);
LAB_0c49cc58:
  FUN_0c49b8ac();
  FUN_0c9dcf60(0x201128e8);
  uRam200d2e3c = FUN_0c9dcf28();
  uRam200d2e58 = FUN_0c9e0990();
  FUN_0c130d20(6,0x2cbab7c8,0x2cbab7b8,0x2cd24cd8);
  FUN_0c130d20(6,0x2cbab850,0x2cbab838,0x2cd24d10);
  FUN_0c49ba4c();
  return;
}


