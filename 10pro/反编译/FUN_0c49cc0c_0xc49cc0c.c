// FUN_0c49cc0c @ 0xc49cc0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49cc0c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_68;
  char acStack_5c [8];
  undefined1 auStack_54 [48];
  
  FUN_0c130d20(6,0x2cbab3e8,_FUN_0c49cee0,0x2cd24d1c,*param_1);
  uStack_68 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_68,auStack_54);
  readjust_scroll(acStack_5c,10);
  FUN_0c9dcf60(0x201128e8);
  if (*param_1 != 0x160003) goto LAB_0c49cc58;
  piVar3 = (int *)param_1[2];
  if (*piVar3 == 1) {
    iRam20112930 = piVar3[2];
    iVar6 = iRam20112904 + iRam20112908 * 0x3c;
    iVar5 = iRam20112930 + piVar3[1] * 0x3c;
    iRam20112934 = piVar3[1];
    FUN_0c12a83c(0x201128a0,0x2cbe5ea4);
    uVar1 = FUN_0c125c38(0x2cbaa780);
    FUN_0c12a83c(0x20112860,uVar1,iRam20112908,iRam20112904);
    if (cRam201128a0 != '\0') {
      FUN_0c31b160(0x2cbaaf70,0x201128a0,0x20);
    }
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      if (acStack_5c[0] == '\x01') goto LAB_0c49cd8e;
    }
    else {
      if (acStack_5c[0] == '\x01') {
LAB_0c49cd8e:
        iVar4 = piVar3[1];
        iVar2 = iRam20112908;
        if (iVar4 < 0xc) {
          if (iVar4 != 0) {
            if (0xb < iRam20112908) goto LAB_0c49cf48;
            if (iRam20112908 == 0) {
              iVar2 = 0xc;
            }
LAB_0c49cda8:
            uVar1 = 0x2cbaa754;
            if (iVar5 < iVar6) goto LAB_0c49ce58;
            goto LAB_0c49cdae;
          }
          if (iRam20112908 < 0xc) {
            iVar4 = 0xc;
            if (iRam20112908 == 0) {
              iVar2 = iVar4;
            }
            goto LAB_0c49cda8;
          }
LAB_0c49cf52:
          if (iVar2 == 0xc) {
            iVar2 = 0xc;
            iVar4 = 0xc;
          }
          else {
            iVar4 = 0xc;
LAB_0c49cf4c:
            iVar2 = iVar2 + -0xc;
          }
LAB_0c49cf4e:
          uVar1 = 0x2cbaa754;
LAB_0c49ce88:
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar4,iRam20112930);
          uVar1 = 0x2cbaa76c;
        }
        else {
          if (iVar4 != 0xc) {
            iVar4 = iVar4 + -0xc;
          }
          if (iRam20112908 < 0xc) goto LAB_0c49cec2;
          if (iRam20112908 != 0xc) {
            iVar2 = iRam20112908 + -0xc;
          }
          uVar1 = 0x2cbaa76c;
          if (iVar5 < iVar6) goto LAB_0c49ce88;
LAB_0c49cde8:
          uVar1 = FUN_0c125c38(0x2cbaa76c);
          FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar4,iRam20112930);
          uVar1 = 0x2cbaa768;
        }
        goto LAB_0c49ce00;
      }
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a83c(0x201128a0,uVar1,piVar3[1],piVar3[2]);
    }
    FUN_0c408b40(uRam201127bc,0x201128a0);
    if (iVar5 < iVar6) {
      FUN_0c408b40(uRam201127c0,0x20112880);
    }
    else {
LAB_0c49ce1e:
      FUN_0c408b40(uRam201127c0,0x20112860);
    }
  }
  else {
    iRam20112904 = piVar3[2];
    iVar6 = iRam20112930 + iRam20112934 * 0x3c;
    iVar5 = iRam20112904 + piVar3[1] * 0x3c;
    iRam20112908 = piVar3[1];
    FUN_0c12a83c(0x20112880,0x2cbe5ea4);
    uVar1 = FUN_0c125c38(0x2cbaa780);
    FUN_0c12a83c(0x20112860,uVar1,piVar3[1],piVar3[2]);
    if (cRam20112880 != '\0') {
      FUN_0c31b160(0x2cbaaf90,0x20112880,0x20);
    }
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      if (acStack_5c[0] == '\x01') {
LAB_0c49cdc8:
        iVar2 = piVar3[1];
        iVar4 = iRam20112934;
        if (iRam20112934 < 0xc) {
          if (iRam20112934 == 0) {
            if (0xb < iVar2) goto LAB_0c49cf52;
            iVar4 = 0xc;
            if (iVar2 == 0) {
              iVar2 = iVar4;
            }
          }
          else {
            if (0xb < iVar2) {
LAB_0c49cf48:
              if (iVar2 != 0xc) goto LAB_0c49cf4c;
              goto LAB_0c49cf4e;
            }
            if (iVar2 == 0) {
              iVar2 = 0xc;
            }
          }
          uVar1 = 0x2cbaa754;
          if (iVar6 < iVar5) {
LAB_0c49ce58:
            uVar1 = FUN_0c125c38(0x2cbaa754);
            FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar4,iRam20112930);
            uVar1 = 0x2cbaa754;
            goto LAB_0c49ce00;
          }
        }
        else {
          if (iRam20112934 != 0xc) {
            iVar4 = iRam20112934 + -0xc;
          }
          if (0xb < iVar2) {
            if (iVar2 != 0xc) {
              iVar2 = iVar2 + -0xc;
            }
            uVar1 = 0x2cbaa76c;
            if (iVar6 < iVar5) goto LAB_0c49ce88;
            goto LAB_0c49cde8;
          }
LAB_0c49cec2:
          if (iVar2 == 0) {
            iVar2 = 0xc;
          }
          uVar1 = 0x2cbaa76c;
        }
LAB_0c49cdae:
        uVar1 = FUN_0c125c38(uVar1);
        FUN_0c12a8bc(0x201128a0,0x20,uVar1,iVar4,iRam20112930);
        uVar1 = 0x2cbaa750;
LAB_0c49ce00:
        uVar1 = FUN_0c125c38(uVar1);
        FUN_0c12a8bc(0x20112860,0x20,uVar1,iVar2,iRam20112904);
        FUN_0c408b40(uRam201127bc,0x201128a0);
        goto LAB_0c49ce1e;
      }
    }
    else {
      if (acStack_5c[0] == '\x01') goto LAB_0c49cdc8;
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a83c(0x20112880,uVar1,piVar3[1],piVar3[2]);
    }
    if (iVar6 < iVar5) {
      uVar1 = 0x20112880;
    }
    else {
      uVar1 = 0x20112860;
    }
    FUN_0c408b40(uRam201127c0,uVar1);
  }
  FUN_0c49b8ac();
LAB_0c49cc58:
  FUN_0c9dcf60(0x201128e8);
  uRam200d2e3c = FUN_0c9dcf28();
  uVar1 = FUN_0c9e0990();
  uRam200d2e58 = (undefined1)uVar1;
  FUN_0c130d20(6,0x2cbab7c8,0x2cbab7b8,0x2cd24cd8,uVar1,uRam200d2e3c);
  FUN_0c130d20(6,0x2cbab850,0x2cbab838,0x2cd24d10);
  FUN_0c49ba4c();
  return;
}


