// FUN_0c7ae254 @ 0xc7ae254  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ae11e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae176: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae224: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae1bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ae228) */
/* WARNING: Removing unreachable block (ram,0x0c7ae17a) */
/* WARNING: Removing unreachable block (ram,0x0c7ae122) */
/* WARNING: Removing unreachable block (ram,0x0c7ae1c0) */

void FUN_0c7ae254(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return;
  }
  uVar3 = param_2[2];
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0x5c) = *param_2;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 100) = uVar3;
  uVar8 = param_1 + 0x68;
  bVar4 = *(byte *)(param_1 + 0x5c);
  if (bVar4 != 0) {
    uVar8 = (uint)*(byte *)(param_1 + 0x5d);
    if (uVar8 == 0) {
      bVar4 = *(byte *)(param_1 + 0x60) ^ 1;
    }
    else {
      bVar4 = 0;
    }
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x3c),1,uVar3,uVar8);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x44),1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x48),1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x4c),1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x50),1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x54),1);
  if (*(char *)(param_1 + 0x60) != '\0') {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar2 = FUN_0ca41990(uRam2cddd314,uRam2cddd318,*(undefined2 *)(param_1 + 100));
    FUN_0ca46938(&uStack_30,0x10,uVar2,*(undefined2 *)(param_1 + 100));
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x44),&uStack_30);
  }
  if (*(char *)(param_1 + 0x5d) == '\0') {
    if (*(char *)(param_1 + 0x61) != '\0') {
      iVar5 = *(int *)(param_1 + 0x4c);
      goto joined_r0x0c7ae192;
    }
    if (bVar4 != 0) {
      iVar5 = *(int *)(param_1 + 0x3c);
      goto joined_r0x0c7ae192;
    }
    iVar1 = 0;
    if (*(char *)(param_1 + 0x60) != '\0') {
      iVar5 = *(int *)(param_1 + 0x44);
      goto joined_r0x0c7ae192;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x48);
joined_r0x0c7ae192:
    iVar1 = iVar5;
    if (iVar5 != 0) {
      iVar6 = *(int *)(param_1 + 0x34);
      iVar1 = func_0x0c597298(iVar5);
      if (iVar6 != iVar1) {
        func_0x0c5963f0(iVar5,iVar6);
      }
      iVar1 = 0;
      goto SUB_0c5973a8;
    }
  }
  if (*(char *)(param_1 + 0x5f) == '\0') {
    if (*(char *)(param_1 + 0x5e) == '\0') {
      iVar1 = 0;
      iVar5 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x54);
      if ((*(char *)(param_1 + 0x5d) == '\0') || (*(char *)(param_1 + 0x62) != '\0')) {
        iVar7 = *(int *)(param_1 + 0x34);
        iVar6 = func_0x0c597298(iVar5);
        if (iVar7 != iVar6) {
          func_0x0c5963f0(iVar5,iVar7);
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x38);
        iVar1 = func_0x0c597298(iVar5);
        if (iVar6 != iVar1) {
          func_0x0c5963f0(iVar5,iVar6);
        }
        iVar1 = 0;
      }
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x50);
    iVar7 = *(int *)(param_1 + 0x34);
    iVar6 = func_0x0c597298(iVar5);
    if (iVar7 != iVar6) {
      func_0x0c5963f0(iVar5,iVar7);
    }
  }
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(iVar5,iVar1);
  return;
}


