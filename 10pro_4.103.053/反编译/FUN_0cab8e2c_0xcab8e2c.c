// FUN_0cab8e2c @ 0xcab8e2c  (thumb)

undefined4 FUN_0cab8e2c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  iVar6 = 0;
  pcVar8 = (char *)0x2013b470;
  iVar4 = 0;
  iVar10 = -1;
  iVar5 = -1;
  iVar9 = -1;
  iVar7 = -1;
  do {
    while (*pcVar8 != '\0') {
      iVar3 = iVar6;
      if ((iVar7 != -1) &&
         (iVar3 = iVar7, *(uint *)(pcVar8 + 0x34) < *(uint *)(iVar7 * 0x38 + 0x2013b4a4))) {
        iVar3 = iVar6;
      }
      iVar2 = iVar6;
      if ((iVar9 != -1) &&
         (iVar2 = iVar9, *(uint *)(iVar9 * 0x38 + 0x2013b4a4) < *(uint *)(pcVar8 + 0x34))) {
        iVar2 = iVar6;
      }
      iVar9 = func_0x0cbbb310(param_1,pcVar8);
      if (iVar9 == 0) {
        iVar5 = iVar6;
      }
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 1;
      pcVar8 = pcVar8 + 0x38;
      iVar9 = iVar2;
      iVar7 = iVar3;
      if (iVar6 == 7) goto LAB_0cab8eba;
    }
    if (iVar10 == -1) {
      iVar10 = iVar6;
    }
    iVar6 = iVar6 + 1;
    pcVar8 = pcVar8 + 0x38;
    iVar2 = iVar9;
    iVar3 = iVar7;
  } while (iVar6 != 7);
LAB_0cab8eba:
  if (iVar5 == -1) {
    if (iVar10 == -1) {
      if (iVar3 == -1) {
        iVar9 = 0x21;
        iVar7 = 0;
        iStack_2c = 0x2013b470;
      }
      else {
        iStack_2c = iVar3 * 0x38 + 0x2013b470;
        iVar9 = iVar3 * 0x38 + 0x21;
        iVar7 = iVar3;
      }
    }
    else {
      iStack_2c = iVar10 * 0x38 + 0x2013b470;
      iVar9 = iVar10 * 0x38 + 0x21;
      iVar7 = iVar10;
    }
  }
  else {
    iStack_2c = iVar5 * 0x38 + 0x2013b470;
    iVar9 = iVar5 * 0x38 + 0x21;
    iVar7 = iVar5;
  }
  uVar1 = FUN_0caaf2b4(0x2cd0ada4);
  if (4 < uVar1) {
    FUN_0c1e805c(0x2cd0ae2c,iVar10,iVar3,iVar2,iVar5,iVar7);
  }
  if (iVar4 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = *(int *)(iVar2 * 0x38 + 0x2013b4a4);
    if (iVar5 == -1) {
      FUN_0cab86cc();
      iVar5 = iVar4 + 1;
    }
    else {
      iVar5 = iVar5 + 1;
    }
  }
  *(int *)(iVar7 * 0x38 + 0x2013b4a4) = iVar5;
  func_0x0cbbb0c0(iStack_2c,param_1);
  func_0x0cbbb388(iVar9 + 0x2013b470,param_2,0x10);
  FUN_0cab8ab0();
  iVar9 = FUN_0c914580(0x2cbcff88,0x2cd07564,0x2013b470,0x188);
  if (iVar9 != 0x188) {
    FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07564);
    return 1;
  }
  return 0;
}


