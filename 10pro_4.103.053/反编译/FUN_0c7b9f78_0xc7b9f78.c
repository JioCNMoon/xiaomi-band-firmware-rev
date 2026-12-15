// FUN_0c7b9f78 @ 0xc7b9f78  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ae11e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae176: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae224: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae1bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ae228) */
/* WARNING: Removing unreachable block (ram,0x0c7ae17a) */
/* WARNING: Removing unreachable block (ram,0x0c7ae122) */
/* WARNING: Removing unreachable block (ram,0x0c7ae1c0) */

void FUN_0c7b9f78(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar2 = (char *)func_0x0c595db0(param_2);
  iVar3 = func_0x0c596b58(param_1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    piVar4 = (int *)FUN_0c7b0cb0();
    if ((piVar4 != (int *)0x0) &&
       (((piVar4[1] != 0 && (*piVar4 != 0)) && (*(int *)(*piVar4 + 0x28) != 0)))) {
      (**(code **)(piVar4[1] + 200))();
      pcVar2 = (char *)func_0x0c595db0(**(undefined4 **)(*piVar4 + 0x28));
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) goto LAB_0c7ae280;
    }
    pcVar2 = (char *)FUN_0ca41974(0x2cc8d7c4);
  }
LAB_0c7ae280:
  if (iVar3 == 0) {
    return;
  }
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)0x2ccef414;
  }
  func_0x0c595c20(*(undefined4 *)(iVar3 + 0x4c),pcVar2);
  bVar5 = *(byte *)(iVar3 + 0x5c);
  if (bVar5 != 0) {
    if (*(char *)(iVar3 + 0x5d) == '\0') {
      bVar5 = *(byte *)(iVar3 + 0x60) ^ 1;
    }
    else {
      bVar5 = 0;
    }
  }
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x3c),1);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x44),1);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x48),1);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x4c),1);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x50),1);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x54),1);
  if (*(char *)(iVar3 + 0x60) != '\0') {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar1 = FUN_0ca41990(uRam2cddd314,uRam2cddd318,*(undefined2 *)(iVar3 + 100));
    FUN_0ca46938(&uStack_30,0x10,uVar1,*(undefined2 *)(iVar3 + 100));
    func_0x0c595c20(*(undefined4 *)(iVar3 + 0x44),&uStack_30);
  }
  if (*(char *)(iVar3 + 0x5d) == '\0') {
    if (*(char *)(iVar3 + 0x61) != '\0') {
      iVar6 = *(int *)(iVar3 + 0x4c);
      goto joined_r0x0c7ae192;
    }
    if (bVar5 != 0) {
      iVar6 = *(int *)(iVar3 + 0x3c);
      goto joined_r0x0c7ae192;
    }
    iVar7 = 0;
    if (*(char *)(iVar3 + 0x60) != '\0') {
      iVar6 = *(int *)(iVar3 + 0x44);
      goto joined_r0x0c7ae192;
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x48);
joined_r0x0c7ae192:
    iVar7 = iVar6;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar3 + 0x34);
      iVar3 = func_0x0c597298(iVar6);
      if (iVar7 != iVar3) {
        func_0x0c5963f0(iVar6,iVar7);
      }
      iVar7 = 0;
      goto SUB_0c5973a8;
    }
  }
  if (*(char *)(iVar3 + 0x5f) == '\0') {
    if (*(char *)(iVar3 + 0x5e) == '\0') {
      iVar7 = 0;
      iVar6 = *(int *)(iVar3 + 0x58);
    }
    else {
      iVar6 = *(int *)(iVar3 + 0x54);
      if ((*(char *)(iVar3 + 0x5d) == '\0') || (*(char *)(iVar3 + 0x62) != '\0')) {
        iVar8 = *(int *)(iVar3 + 0x34);
        iVar3 = func_0x0c597298(iVar6);
        if (iVar8 != iVar3) {
          func_0x0c5963f0(iVar6,iVar8);
        }
      }
      else {
        iVar7 = *(int *)(iVar3 + 0x38);
        iVar3 = func_0x0c597298(iVar6);
        if (iVar7 != iVar3) {
          func_0x0c5963f0(iVar6,iVar7);
        }
        iVar7 = 0;
      }
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x50);
    iVar8 = *(int *)(iVar3 + 0x34);
    iVar3 = func_0x0c597298(iVar6);
    if (iVar8 != iVar3) {
      func_0x0c5963f0(iVar6,iVar8);
    }
  }
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(iVar6,iVar7);
  return;
}


