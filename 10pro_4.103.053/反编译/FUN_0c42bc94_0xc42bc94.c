// FUN_0c42bc94 @ 0xc42bc94  (thumb)

/* WARNING: Possible PIC construction at 0x0c42bd5e: Changing call to branch */

void FUN_0c42bc94(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *(int *)(param_1 + 0xc0);
  iVar3 = *(int *)(param_1 + 0xc4) - iVar2 >> 2;
  iVar4 = iVar3 * -0x49249249;
  if (param_2 + iVar3 * 0x49249249 < 0 == SBORROW4(param_2,iVar4)) {
    FUN_0c45f594(1,0x2cc1ca6c,0x2cc1ca44,param_2);
    return;
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    param_2 = (iVar4 + -1) - param_2;
  }
  iVar3 = iVar2 + param_2 * 0x1c;
  bVar1 = *(byte *)(iVar2 + param_2 * 0x1c);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (*(int *)(iVar3 + 4) == 0) goto LAB_0c42be42;
    iVar7 = *(int *)(param_1 + 0xac);
    iVar4 = *(int *)(iVar3 + 8);
  }
  else {
    if (bVar1 >> 1 == 0) {
LAB_0c42be42:
      uVar5 = 0x2cc1ca6c;
      goto code_r0x0c45f594;
    }
    iVar7 = *(int *)(param_1 + 0xac);
    iVar4 = iVar3 + 1;
  }
  func_0x0c5963e8(iVar7,iVar4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  func_0x0c596100(uVar5,0,0x30);
  func_0x0c596100(uVar5,0,1);
  func_0x0c596100(uVar5,0,2);
  iVar4 = *(int *)(iVar7 + 0x44);
  iVar6 = *(int *)(iVar7 + 0x48);
  if ((iVar4 < 1) || (iVar6 < 1)) {
    if ((int)((uint)*(byte *)(iVar2 + param_2 * 0x1c) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 8);
    }
    else {
      iVar2 = iVar3 + 1;
    }
    FUN_0c45f594(2,0x2cc1ca6c,0x2cc1ca9c,iVar2);
    if (*(char *)(param_1 + 0xd1) != '\0') {
      if ((iVar4 < 1) || (iVar6 < 1)) {
        FUN_0c45f594(2,0x2cc1cac4,0x2cc1cab8);
      }
      goto SUB_0c597290;
    }
  }
  else if (*(char *)(param_1 + 0xd1) != '\0') {
SUB_0c597290:
    (*(code *)0x1c02afdd)(iVar7,9,0);
    return;
  }
  func_0x0c5970e8(iVar7,*(undefined4 *)(iVar3 + 0x14));
  func_0x0c596f08(iVar7,*(undefined4 *)(iVar3 + 0x18));
  iVar2 = *(int *)(iVar3 + 0xc);
  if ((iVar2 < 1) || (iVar3 = *(int *)(iVar3 + 0x10), iVar3 < 1)) {
    iVar4 = 0x100;
  }
  else {
    if ((iVar4 < 1) || (iVar6 < 1)) {
      uVar5 = 0x2cc1cac4;
code_r0x0c45f594:
      if (iRam200d7038 < 3) {
        FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,uVar5);
      }
      return;
    }
    if (iVar6 * iVar2 - iVar4 * iVar3 == 0 || iVar6 * iVar2 < iVar4 * iVar3) {
      iVar4 = (iVar2 << 8) / iVar4;
    }
    else {
      iVar4 = (iVar3 << 8) / iVar6;
    }
    if (iVar4 < 1) {
      return;
    }
  }
  (*(code *)0x1c074089)(iVar7,iVar4);
  return;
}


