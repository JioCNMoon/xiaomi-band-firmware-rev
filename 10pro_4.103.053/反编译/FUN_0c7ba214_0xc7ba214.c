// FUN_0c7ba214 @ 0xc7ba214  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ba33a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae11e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae176: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae224: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae1bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ae228) */
/* WARNING: Removing unreachable block (ram,0x0c7ae17a) */
/* WARNING: Removing unreachable block (ram,0x0c7ae122) */
/* WARNING: Removing unreachable block (ram,0x0c7ae1c0) */

void FUN_0c7ba214(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    uStack_28 = 0x2cde53e8;
    FUN_0ca4ef40(3,0,0x2cc9c204,0x2cc93848);
    return;
  }
  func_0x0c596f60(param_1,0);
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    uStack_28 = 0x2cde53e8;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar1 == 0) {
    uStack_28 = 0x2cde53e8;
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  if (piVar1[1] == 0) {
    uStack_28 = 0x2cde53e8;
LAB_0c7ba45e:
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848);
    return;
  }
  if ((*(char **)(param_2 + 0x38) == (char *)0x0) || (**(char **)(param_2 + 0x38) == '\0')) {
    uStack_28 = 0x2cde53e8;
    FUN_0ca4ef40(3,0,0x2cc9c17c,0x2cc93848);
    return;
  }
  uVar2 = FUN_0c89472c(param_1);
  func_0x0c596f60(uVar2,0);
  func_0x0c597290(uVar2,1,0);
  FUN_0c895e30(uVar2,1);
  func_0x0c596f60(uVar2,0,0x10000);
  *(undefined4 *)(*piVar1 + 0xc) = uVar2;
  (**(code **)(piVar1[1] + 0x150))(piVar1[1],0xc7ba50d,uVar2,param_2);
  FUN_0c895248(uVar2);
  FUN_0c7b9fdc(uVar2,param_2);
  FUN_0c76ba24(8);
  if (((*(char *)((int)piVar1 + 0x46) != '\0') && (iVar3 = FUN_0c778694(), iVar3 != 0)) &&
     (lVar10 = FUN_0c76ba24(5), lVar10 == 0x80)) {
    uVar7 = func_0x0c597210(uVar2,0);
    FUN_0c7bb520(0,0x11,uVar7);
  }
  func_0x0c595e50(uVar2,0xc7b9d59,0);
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 == 0) {
    return;
  }
  if (piVar1[1] == 0) {
    uStack_28 = 0x2cde53a0;
    goto LAB_0c7ba45e;
  }
  iVar3 = FUN_0c7ae238(param_1);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = FUN_0c7ae2b8();
  if ((iVar4 != 0) && (*(int *)(*piVar1 + 0x38) != 9)) {
    func_0x0c5962d0(iVar4,0xfffffffc,0);
  }
  func_0x0c597290(iVar3,2,0);
  iVar4 = func_0x0c597298(iVar3);
  if (iVar4 != 0) {
    iVar5 = func_0x0c596478();
    iVar5 = iVar5 + -1;
    iVar4 = iVar3;
    goto SUB_0c5973a8;
  }
  uStack_28 = 0x2cbda5e4;
  func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde5388);
  *(int *)(*piVar1 + 0x14) = iVar3;
  (**(code **)(piVar1[1] + 0x128))(piVar1[1],0xc7b9f45,iVar3,0);
  (**(code **)(piVar1[1] + 0x13c))(piVar1[1],0xc7b9f45,iVar3,0);
  (**(code **)(piVar1[1] + 0x134))(piVar1[1],0xc7b9f45,iVar3,0);
  (**(code **)(piVar1[1] + 300))(piVar1[1],0xc7b9f45,iVar3,0);
  iVar4 = FUN_0c76e3d8();
  if (iVar4 != 0) {
    iVar4 = FUN_0c7ae2a8(iVar3);
    if (iVar4 != 0) {
      func_0x0c5964c0(iVar4,0xcc);
      func_0x0c596ca0(iVar4,3);
    }
    (**(code **)(piVar1[1] + 0x160))(piVar1[1],0xc7b9f79,iVar3,0);
    iVar4 = *piVar1;
    if (*(int *)(iVar4 + 0x28) == 0) {
      uVar2 = (**(code **)(piVar1[1] + 0xec))(piVar1[1],0,iVar3);
      *(undefined4 *)(iVar4 + 0x28) = uVar2;
    }
  }
  uVar2 = func_0x0c596ed8(0xc7b9f35,1000,iVar3);
  func_0x0c595e50(iVar3,0xc7b9f59,0x27,uVar2);
  *(undefined1 *)(*piVar1 + 0x24) = 0;
  FUN_0c7b9e0c(iVar3);
  iVar4 = FUN_0c76e3d8();
  if (iVar4 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (((piVar1 == (int *)0x0) || (piVar1[1] == 0)) ||
     ((*piVar1 == 0 || (*(int *)(*piVar1 + 0x28) == 0)))) {
LAB_0c7ba3de:
    pcVar6 = (char *)FUN_0ca41974(0x2cc8d7c4);
  }
  else {
    (**(code **)(piVar1[1] + 200))();
    pcVar6 = (char *)func_0x0c595db0(**(undefined4 **)(*piVar1 + 0x28));
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) goto LAB_0c7ba3de;
  }
  if (iVar3 == 0) {
    return;
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)0x2ccef414;
  }
  func_0x0c595c20(*(undefined4 *)(iVar3 + 0x4c),pcVar6);
  bVar8 = *(byte *)(iVar3 + 0x5c);
  if (bVar8 != 0) {
    if (*(char *)(iVar3 + 0x5d) == '\0') {
      bVar8 = *(byte *)(iVar3 + 0x60) ^ 1;
    }
    else {
      bVar8 = 0;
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
    uVar2 = FUN_0ca41990(uRam2cddd314,uRam2cddd318,*(undefined2 *)(iVar3 + 100));
    FUN_0ca46938(&uStack_30,0x10,uVar2,*(undefined2 *)(iVar3 + 100));
    func_0x0c595c20(*(undefined4 *)(iVar3 + 0x44),&uStack_30);
  }
  if (*(char *)(iVar3 + 0x5d) == '\0') {
    if (*(char *)(iVar3 + 0x61) != '\0') {
      iVar4 = *(int *)(iVar3 + 0x4c);
      goto joined_r0x0c7ae192;
    }
    if (bVar8 != 0) {
      iVar4 = *(int *)(iVar3 + 0x3c);
      goto joined_r0x0c7ae192;
    }
    iVar5 = 0;
    if (*(char *)(iVar3 + 0x60) != '\0') {
      iVar4 = *(int *)(iVar3 + 0x44);
      goto joined_r0x0c7ae192;
    }
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x48);
joined_r0x0c7ae192:
    iVar5 = iVar4;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar3 + 0x34);
      iVar3 = func_0x0c597298(iVar4);
      if (iVar5 != iVar3) {
        func_0x0c5963f0(iVar4,iVar5);
      }
      iVar5 = 0;
      goto SUB_0c5973a8;
    }
  }
  if (*(char *)(iVar3 + 0x5f) == '\0') {
    if (*(char *)(iVar3 + 0x5e) == '\0') {
      iVar5 = 0;
      iVar4 = *(int *)(iVar3 + 0x58);
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x54);
      if ((*(char *)(iVar3 + 0x5d) == '\0') || (*(char *)(iVar3 + 0x62) != '\0')) {
        iVar9 = *(int *)(iVar3 + 0x34);
        iVar3 = func_0x0c597298(iVar4);
        if (iVar9 != iVar3) {
          func_0x0c5963f0(iVar4,iVar9);
        }
      }
      else {
        iVar5 = *(int *)(iVar3 + 0x38);
        iVar3 = func_0x0c597298(iVar4);
        if (iVar5 != iVar3) {
          func_0x0c5963f0(iVar4,iVar5);
        }
        iVar5 = 0;
      }
    }
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar9 = *(int *)(iVar3 + 0x34);
    iVar3 = func_0x0c597298(iVar4);
    if (iVar9 != iVar3) {
      func_0x0c5963f0(iVar4,iVar9);
    }
  }
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(iVar4,iVar5);
  return;
}


