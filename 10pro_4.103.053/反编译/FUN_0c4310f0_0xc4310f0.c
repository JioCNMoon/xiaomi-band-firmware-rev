// FUN_0c4310f0 @ 0xc4310f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c42bd5e: Changing call to branch */

void FUN_0c4310f0(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piStack_2c;
  undefined4 uStack_28;
  int **ppiStack_24;
  int iStack_4;
  
  FUN_0c440380();
  iVar2 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0);
  if (iVar2 < 1) {
    return;
  }
  if (*(char *)(param_1 + 0xb4) == '\0') {
    cVar3 = *(char *)(param_1 + 0xd9);
    if (cVar3 != '\0') goto LAB_0c431118;
LAB_0c43112a:
    iStack_4 = 0;
  }
  else {
    if (*(char *)(param_1 + 0xb4) != '\x03') {
      return;
    }
    cVar3 = *(char *)(param_1 + 0xd8);
    if (cVar3 == '\0') goto LAB_0c43112a;
LAB_0c431118:
    if (cVar3 != '\x01') {
      return;
    }
    iStack_4 = (iVar2 >> 2) * -0x49249249 + -1;
  }
  iVar2 = *(int *)(param_1 + 0xc0);
  iVar4 = *(int *)(param_1 + 0xc4) - iVar2 >> 2;
  iVar5 = iVar4 * -0x49249249;
  if (iStack_4 + iVar4 * 0x49249249 < 0 == SBORROW4(iStack_4,iVar5)) {
    FUN_0c45f594(1,0x2cc1ca6c,0x2cc1ca44,iStack_4);
    return;
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    iStack_4 = (iVar5 + -1) - iStack_4;
  }
  iVar4 = iVar2 + iStack_4 * 0x1c;
  bVar1 = *(byte *)(iVar2 + iStack_4 * 0x1c);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (*(int *)(iVar4 + 4) == 0) goto LAB_0c42be42;
    iVar8 = *(int *)(param_1 + 0xac);
    iVar5 = *(int *)(iVar4 + 8);
  }
  else {
    if (bVar1 >> 1 == 0) {
LAB_0c42be42:
      uStack_28 = 0x2cc1ca84;
      uVar6 = 0x2cc1ca6c;
      goto code_r0x0c45f594;
    }
    iVar8 = *(int *)(param_1 + 0xac);
    iVar5 = iVar4 + 1;
  }
  func_0x0c5963e8(iVar8,iVar5);
  uVar6 = *(undefined4 *)(param_1 + 8);
  piStack_2c = (int *)func_0x0c596100(uVar6,0,0x30);
  piStack_2c = (int *)func_0x0c596100(uVar6,0,1);
  piStack_2c = (int *)func_0x0c596100(uVar6,0,2);
  iVar5 = *(int *)(iVar8 + 0x44);
  iVar7 = *(int *)(iVar8 + 0x48);
  if ((iVar5 < 1) || (iVar7 < 1)) {
    if ((int)((uint)*(byte *)(iVar2 + iStack_4 * 0x1c) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    else {
      iVar2 = iVar4 + 1;
    }
    FUN_0c45f594(2,0x2cc1ca6c,0x2cc1ca9c,iVar2);
    if (*(char *)(param_1 + 0xd1) != '\0') {
      if ((iVar5 < 1) || (iVar7 < 1)) {
        FUN_0c45f594(2,0x2cc1cac4,0x2cc1cab8);
      }
      goto SUB_0c597290;
    }
  }
  else if (*(char *)(param_1 + 0xd1) != '\0') {
SUB_0c597290:
    (*(code *)0x1c02afdd)(iVar8,9,0);
    return;
  }
  func_0x0c5970e8(iVar8,*(undefined4 *)(iVar4 + 0x14));
  func_0x0c596f08(iVar8,*(undefined4 *)(iVar4 + 0x18));
  iStack_4 = *(int *)(iVar4 + 0xc);
  if ((iStack_4 < 1) || (iVar2 = *(int *)(iVar4 + 0x10), iVar2 < 1)) {
    iVar5 = 0x100;
  }
  else {
    if ((iVar5 < 1) || (iVar7 < 1)) {
      uStack_28 = 0x2cc1cab8;
      uVar6 = 0x2cc1cac4;
code_r0x0c45f594:
      if (iRam200d7038 < 3) {
        piStack_2c = &iStack_4;
        ppiStack_24 = &piStack_2c;
        FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,uVar6);
      }
      return;
    }
    if (iVar7 * iStack_4 - iVar5 * iVar2 == 0 || iVar7 * iStack_4 < iVar5 * iVar2) {
      iVar5 = (iStack_4 << 8) / iVar5;
    }
    else {
      iVar5 = (iVar2 << 8) / iVar7;
    }
    if (iVar5 < 1) {
      return;
    }
  }
  (*(code *)0x1c074089)(iVar8,iVar5);
  return;
}


