// FUN_0c0de0d8 @ 0xc0de0d8  (thumb)

int FUN_0c0de0d8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int *unaff_r5;
  code *pcVar6;
  int unaff_r7;
  uint unaff_r8;
  int iVar7;
  uint unaff_r11;
  
  if (unaff_r4[9] != 0) {
    iVar7 = 0;
    piVar2 = unaff_r4 + 0xc;
    *(int *)(unaff_r7 + 0xc) = unaff_r4[2];
    iVar4 = *(int *)(unaff_r7 + 0xc) * unaff_r4[6];
    while( true ) {
      if (unaff_r4[4] <= iVar7) break;
      iVar3 = unaff_r4[4] - iVar7;
      if (unaff_r4[5] <= iVar3) {
        iVar3 = unaff_r4[5];
      }
      iVar1 = unaff_r4[7] - (unaff_r4[6] + iVar7);
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      iVar3 = unaff_r4[1] - (unaff_r4[6] + iVar7);
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      if (iVar3 < 1) break;
      iVar1 = *(int *)(unaff_r7 + 0xc);
      pcVar6 = (code *)unaff_r4[0xd];
      *(int *)(unaff_r7 + 4) = iVar4;
      *(int **)(unaff_r7 + 8) = piVar2;
      (*pcVar6)();
      piVar2 = *(int **)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 4) + iVar1 * iVar3;
      iVar7 = iVar7 + unaff_r4[5];
    }
    unaff_r4[9] = 0;
  }
  uVar5 = unaff_r4[4];
  if ((uint)unaff_r4[6] < unaff_r8) {
    uVar5 = unaff_r8;
  }
  iVar4 = unaff_r4[2];
  if ((uint)unaff_r4[6] >= unaff_r8) {
    uVar5 = unaff_r11 - uVar5 & ~((int)(unaff_r11 - uVar5) >> 0x1f);
  }
  unaff_r4[6] = uVar5;
  *(int *)(unaff_r7 + 0xc) = iVar4;
  iVar4 = iVar4 * uVar5;
  iVar7 = 0;
  while( true ) {
    if (unaff_r4[4] <= iVar7) break;
    iVar3 = unaff_r4[4] - iVar7;
    if (unaff_r4[5] <= iVar3) {
      iVar3 = unaff_r4[5];
    }
    iVar1 = unaff_r4[7] - (unaff_r4[6] + iVar7);
    if (iVar3 <= iVar1) {
      iVar1 = iVar3;
    }
    iVar3 = unaff_r4[1] - (unaff_r4[6] + iVar7);
    if (iVar1 <= iVar3) {
      iVar3 = iVar1;
    }
    if (iVar3 < 1) break;
    iVar1 = *(int *)(unaff_r7 + 0xc);
    pcVar6 = (code *)unaff_r4[0xc];
    *(int *)(unaff_r7 + 8) = iVar4;
    (*pcVar6)();
    iVar4 = *(int *)(unaff_r7 + 8) + iVar3 * iVar1;
    iVar7 = iVar7 + unaff_r4[5];
  }
  uVar5 = unaff_r4[7];
  if (uVar5 < unaff_r11) {
    if (uVar5 < unaff_r8) {
      uVar5 = unaff_r8;
      if (*(int *)(unaff_r7 + 0x40) != 0) {
        *(undefined4 *)(*unaff_r5 + 0x14) = 0x16;
        (**(code **)*unaff_r5)();
LAB_0c0de1e4:
        unaff_r4[7] = unaff_r11;
      }
    }
    else if (*(int *)(unaff_r7 + 0x40) != 0) goto LAB_0c0de1e4;
    if (unaff_r4[8] != 0) {
      iVar4 = unaff_r4[6];
      iVar7 = unaff_r4[2];
      for (uVar5 = uVar5 - iVar4; uVar5 < unaff_r11 - iVar4; uVar5 = uVar5 + 1) {
        FUN_0c066740(*(undefined4 *)(*unaff_r4 + uVar5 * 4),iVar7);
      }
      goto LAB_0c0de0bc;
    }
    if (*(int *)(unaff_r7 + 0x40) == 0) {
      *(undefined4 *)(*unaff_r5 + 0x14) = 0x16;
      (**(code **)*unaff_r5)();
      goto LAB_0c0de222;
    }
  }
  else {
LAB_0c0de0bc:
    if (*(int *)(unaff_r7 + 0x40) == 0) goto LAB_0c0de222;
  }
  unaff_r4[9] = 1;
LAB_0c0de222:
  return *unaff_r4 + (unaff_r8 - unaff_r4[6]) * 4;
}


