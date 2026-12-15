// FUN_0c270130 @ 0xc270130  (thumb)

ulonglong FUN_0c270130(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int iVar12;
  
  bVar9 = param_6 == 0;
  if (bVar9) {
    iVar8 = 0x98;
  }
  else {
    iVar8 = 0xa0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  piVar5 = *(int **)(*(int *)(param_1 + 0x28) + iVar8);
  uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + iVar8 + 4);
  if (bVar9) {
    iVar8 = 0x13;
  }
  else {
    iVar8 = 0x14;
  }
  iVar12 = iVar8;
  if (uVar7 < 0xfffffff5) {
    uVar10 = FUN_0c23c92c();
  }
  else {
    *piVar5 = *piVar5 + 1;
    uVar10 = FUN_0c23c92c();
    iVar2 = *piVar5;
    *piVar5 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar10 >> 0x20),piVar5,uVar7,iVar12);
    }
  }
  iVar2 = (int)(uVar10 >> 0x20);
  piVar5 = (int *)uVar10;
  if (iVar2 == 6) {
    return uVar10;
  }
  if (param_3 < 0) {
    FUN_0c22b8a0(param_1,0x2cbe29e0);
    uVar3 = extraout_r1;
  }
  else {
    uVar11 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x1c)
    ;
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    piVar1 = (int *)uVar11;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_3;
      if ((iVar8 == 0x14) && (pcVar6 = *(code **)(iVar4 + 0xc0), pcVar6 != (code *)0x0)) {
        (*pcVar6)(*(undefined4 *)(iVar4 + 0xc4),param_2);
      }
      piVar1[3] = (int)(piVar1 + 3);
      piVar1[4] = (int)(piVar1 + 3);
      *(bool *)((int)piVar1 + 5) = !bVar9;
      piVar1[5] = param_5;
      piVar1[2] = param_2;
      piVar1[6] = param_4;
      *(undefined1 *)(piVar1 + 1) = 0;
      if (iVar2 != -1) {
        return uVar10;
      }
      piVar5[8] = (int)piVar1;
      return CONCAT44(0xffffffff,piVar5);
    }
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x88) == '\0') {
      *(undefined1 *)(iVar8 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar8 + 0x88) = 0;
      uVar3 = extraout_r1_00;
      if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar8 + 0xdc))(param_1);
        uVar3 = extraout_r1_01;
      }
    }
  }
  if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar5,iVar2,iVar12);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
  return 0x600000000;
}


