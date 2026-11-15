//  @ 0xc1d049e  (thumb)

void FUN_0c1d049e(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) != 7) {
    return;
  }
  iVar5 = param_1[3];
  iVar4 = *param_1;
  if ((*(int *)(iVar5 + 0x34) != iVar4) && (iVar4 != *(int *)(iVar5 + 0x48))) {
    return;
  }
  *(byte *)(iVar5 + 0x61) = *(byte *)(iVar5 + 0x60);
  if (iVar4 == *(int *)(iVar5 + 0x48)) {
    return;
  }
  if ((*(int *)(iVar5 + 0x34) == iVar4) && (*(byte *)(iVar5 + 0x60) < 2)) {
    return;
  }
  iVar4 = *(int *)(iVar5 + 0x58);
  piVar6 = *(int **)(*(int *)(iVar5 + 0x54) + iVar4 + 4);
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar7 = iVar5 + 0x54;
  func_0x0c1d7ece(iVar7,iVar4);
  func_0x0c1d8498(iVar4);
  *(char *)(iVar5 + 0x60) = *(char *)(iVar5 + 0x60) + -1;
  func_0x0c1d7ece(iVar7,piVar6);
  *(char *)(iVar5 + 0x60) = *(char *)(iVar5 + 0x60) + -1;
  iVar4 = *piVar6;
  if (*(int *)(iVar5 + 0x2c) != 0) {
    FUN_0c1c2840(*(int *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x24));
  }
  if (iVar4 == 0) {
    func_0x0c1d84c4(iVar7);
    *(undefined1 *)(iVar5 + 0x60) = 0;
  }
  else {
    piVar1 = (int *)func_0x0c1d7e00();
    *piVar1 = iVar4;
    *(char *)(iVar5 + 0x60) = *(char *)(iVar5 + 0x60) + '\x01';
    FUN_0c1c2840(iVar4,*(undefined4 *)(iVar5 + 0x28));
  }
  *(int *)(iVar5 + 0x2c) = iVar4;
  if (*(int *)(iVar5 + 0x50) != 0) {
    if (*(int *)(iVar5 + 0x40) == 0) {
      FUN_0c1bef78(*(int *)(iVar5 + 0x50),1);
    }
    else {
      start_sport_cb();
    }
  }
  if (*(int *)(iVar5 + 0x40) == 0) {
    uVar2 = *(undefined4 *)(iVar5 + 0x34);
    if ((1 < *(byte *)(iVar5 + 0x60)) || ((int)((uint)*(byte *)(iVar5 + 0x62) << 0x1c) < 0))
    goto LAB_0c1d0582;
LAB_0c1d05f0:
    FUN_0c1bba44(uVar2,1);
    FUN_0c1bbaba(*(undefined4 *)(iVar5 + 0x34),2);
  }
  else {
    if ((int)((uint)*(byte *)(iVar5 + 0x62) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(iVar5 + 0x62) << 0x1c) < 0) {
        FUN_0c1bbaba();
        FUN_0c1bba44(*(undefined4 *)(iVar5 + 0x48),2);
      }
      else {
        FUN_0c1bba44(*(undefined4 *)(iVar5 + 0x48),1);
        FUN_0c1bbaba(*(undefined4 *)(iVar5 + 0x48),2);
      }
    }
    uVar2 = *(undefined4 *)(iVar5 + 0x34);
    if (*(byte *)(iVar5 + 0x60) < 2) goto LAB_0c1d05f0;
LAB_0c1d0582:
    FUN_0c1bbaba();
    FUN_0c1bba44(*(undefined4 *)(iVar5 + 0x34),2);
  }
  FUN_0c1c0ad4(iVar5,0x1d,0);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 == 0) || (*(int *)(iVar5 + 0x2c) == 0)) goto LAB_0c1d062e;
  uVar3 = ((uint)*(byte *)(iVar5 + 0x62) << 0x1d) >> 0x1e;
  if (uVar3 == 1) {
    FUN_0c1c0ed0(iVar4,0);
    uVar2 = 0;
LAB_0c1d0606:
    FUN_0c1c971c(*(undefined4 *)(iVar5 + 0x2c),uVar2);
  }
  else {
    if (uVar3 == 2) {
      uVar3 = 1;
LAB_0c1d05b6:
      FUN_0c1c0ed0(iVar4,uVar3);
      uVar2 = 1;
      goto LAB_0c1d0606;
    }
    if (uVar3 == 0) goto LAB_0c1d05b6;
  }
  func_0x0c482318(*(undefined4 *)(iVar5 + 0x30));
  func_0x0c482318(*(undefined4 *)(iVar5 + 0x2c));
  FUN_0c1bc880(*(undefined4 *)(iVar5 + 0x30));
  iVar4 = FUN_0c1bb024(*(undefined4 *)(iVar5 + 0x30));
  if (iVar4 == 0) {
    FUN_0c1bba44(*(undefined4 *)(iVar5 + 0x30));
  }
  else {
    FUN_0c1bbaba(*(undefined4 *)(iVar5 + 0x30),1);
  }
LAB_0c1d062e:
  func_0x0c1d8498(piVar6);
  return;
}


