// FUN_0c49ccb4 @ 0xc49ccb4  (thumb)

void FUN_0c49ccb4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int unaff_r8;
  int iVar4;
  
  iVar4 = *(int *)(unaff_r8 + 4) + param_2 * 0x3c;
  param_4 = param_4 + *(int *)(unaff_r4 + 4) * 0x3c;
  FUN_0c12a83c(0x20112880,0x2cbe5ea4);
  uVar1 = FUN_0c125c38(0x2cbaa780);
  FUN_0c12a83c(0x20112860,uVar1,*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 8));
  if (cRam20112880 != '\0') {
    FUN_0c31b160(0x2cbaaf90,0x20112880,0x20);
  }
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    if (unaff_r6 == 1) {
LAB_0c49cdc8:
      iVar2 = *(int *)(unaff_r8 + 8);
      iVar3 = *(int *)(unaff_r4 + 4);
      if (iVar2 < 0xc) {
        if (iVar2 == 0) {
          if (0xb < iVar3) {
            if (iVar3 != 0xc) {
              iVar2 = 0xc;
              goto LAB_0c49cf4c;
            }
            iVar2 = 0xc;
            goto LAB_0c49cf4e;
          }
          iVar2 = 0xc;
          if (iVar3 == 0) {
            iVar3 = iVar2;
          }
        }
        else {
          if (0xb < iVar3) {
            if (iVar3 != 0xc) {
LAB_0c49cf4c:
              iVar3 = iVar3 + -0xc;
            }
LAB_0c49cf4e:
            uVar1 = 0x2cbaa754;
            goto LAB_0c49ce88;
          }
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
        }
        uVar1 = 0x2cbaa754;
        if (param_4 <= iVar4) goto LAB_0c49cdae;
        uVar1 = FUN_0c125c38(0x2cbaa754);
        FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar2);
        uVar1 = 0x2cbaa754;
      }
      else {
        if (iVar2 != 0xc) {
          iVar2 = iVar2 + -0xc;
        }
        if (iVar3 < 0xc) {
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar1 = 0x2cbaa76c;
LAB_0c49cdae:
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar2);
          uVar1 = 0x2cbaa750;
        }
        else {
          if (iVar3 != 0xc) {
            iVar3 = iVar3 + -0xc;
          }
          uVar1 = 0x2cbaa76c;
          if (iVar4 < param_4) {
LAB_0c49ce88:
            uVar1 = FUN_0c125c38(uVar1);
            FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar2);
            uVar1 = 0x2cbaa76c;
          }
          else {
            uVar1 = FUN_0c125c38(0x2cbaa76c);
            FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar2);
            uVar1 = 0x2cbaa768;
          }
        }
      }
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(0x20112860,0x20,uVar1,iVar3);
      FUN_0c408b40(uRam201127bc,0x201128a0);
      FUN_0c408b40(uRam201127c0,0x20112860);
      goto LAB_0c49cc58;
    }
  }
  else {
    if (unaff_r6 == 1) goto LAB_0c49cdc8;
    uVar1 = FUN_0c125c38(0x2cbaa52c);
    FUN_0c12a83c(0x20112880,uVar1,*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 8));
  }
  if (iVar4 < param_4) {
    uVar1 = 0x20112880;
  }
  else {
    uVar1 = 0x20112860;
  }
  FUN_0c408b40(uRam201127c0,uVar1);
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


