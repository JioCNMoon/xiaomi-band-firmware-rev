// FUN_0c83bec4 @ 0xc83bec4  (thumb)

int * FUN_0c83bec4(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int *unaff_r4;
  int iVar8;
  int *piVar9;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined4 in_lr;
  
  while( true ) {
    piVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x24) = unaff_r4;
    pcVar7 = (code *)0x2cda8ed8;
    unaff_r4 = (int *)piVar2[0x18];
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x48);
    unaff_r6 = piVar2 + 0x17;
    iVar4 = 0x2cda8f14;
    unaff_r11 = (int *)((int)register0x00000054 + -0x40);
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cda8f4c;
    *(int **)((int)register0x00000054 + -0x30) = unaff_r11;
    *piVar2 = 0x2cda8ed8;
    piVar2[4] = 0x2cda8f14;
    if (unaff_r4 == unaff_r6) break;
    unaff_r8 = &UNK_0c8fbaa1;
    unaff_r10 = 0x2cb81714;
    unaff_r9 = 0x2cca29f8;
    piVar3 = unaff_r11;
LAB_0c83befc:
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = unaff_r4 + -2;
      }
      *(int **)(unaff_r7 + 4) = piVar9;
      if (piVar3 == (int *)0x0) break;
      pcVar7 = *(code **)(*piVar3 + 0x18);
      if (pcVar7 != (code *)&UNK_0c8fbaa1) goto LAB_0c83c022;
      pcVar7 = (code *)0x143;
      iVar4 = 0x2cb81714;
      *(int **)((int)register0x00000054 + -0x50) = piVar9;
      FUN_0c85475c(3,0x2cca29f8);
      unaff_r4 = (int *)unaff_r4[1];
      piVar3 = *(int **)(unaff_r7 + 0x18);
      if (unaff_r6 == unaff_r4) {
        if (piVar3 == unaff_r11) goto LAB_0c83c034;
        goto LAB_0c83bf38;
      }
    }
    in_lr = 0xc83c04d;
    heapcheck();
    software_hlt(0x15);
    software_hlt(9);
    software_hlt(0x21);
    unaff_r7 = (undefined1 *)(extraout_r1 >> 0x12);
    unaff_r4 = (int *)(iVar4 >> 0x1c);
    piVar3 = *(int **)(pcVar7 + 0x20);
    if (unaff_r4 == (int *)0xda) goto LAB_0c83c022;
    param_1 = piVar3 + -4;
    unaff_r5 = piVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
  }
LAB_0c83bf4a:
  FUN_0c80930c(piVar2 + 0xc);
  iVar4 = piVar2[9];
  if (iVar4 != 0) {
    iVar8 = piVar2[10];
    if (iVar4 != iVar8) {
      do {
        while( true ) {
          piVar3 = *(int **)(iVar8 + -4);
          iVar8 = iVar8 + -8;
          if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0))
          break;
          if (iVar4 == iVar8) goto LAB_0c83bf98;
        }
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c15ca60(piVar3);
      } while (iVar4 != iVar8);
LAB_0c83bf98:
      iVar8 = piVar2[9];
    }
    piVar2[10] = iVar4;
    FUN_0c688864(iVar8,piVar2[0xb] - iVar8);
  }
  piVar2[4] = 0x2cda6a18;
  if (((int *)piVar2[6] != (int *)0x0) && (iVar4 = piVar2[5], iVar4 != 0)) {
    *(int *)piVar2[6] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[6];
  }
  piVar3 = (int *)piVar2[3];
  piVar9 = (int *)piVar3[1];
  if (piVar2 + 2 == piVar3) {
    piVar2[1] = 0x2cda6a18;
  }
  else {
    do {
      iVar4 = *piVar3;
      *piVar9 = iVar4;
      *(int *)(iVar4 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      if (*(code **)(piVar3[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar6 = (int *)piVar9[1];
      }
      else {
        (**(code **)(piVar3[-1] + 0xc))(piVar3 + -1,piVar2 + 1);
        piVar6 = (int *)piVar9[1];
      }
      bVar1 = piVar2 + 2 != piVar9;
      piVar3 = piVar9;
      piVar9 = piVar6;
    } while (bVar1);
    piVar3 = (int *)piVar2[3];
    piVar2[1] = 0x2cda6a18;
    if (piVar3 == (int *)0x0) {
      return piVar2;
    }
  }
  iVar4 = piVar2[2];
  if (iVar4 != 0) {
    *piVar3 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[3];
  }
  return piVar2;
LAB_0c83c022:
  (*pcVar7)(piVar3,unaff_r7 + 4);
  unaff_r4 = (int *)unaff_r4[1];
  piVar3 = *(int **)(unaff_r7 + 0x18);
  if (unaff_r6 == unaff_r4) {
    if (piVar3 == unaff_r11) {
LAB_0c83c034:
      pcVar7 = *(code **)(*(int *)(unaff_r7 + 8) + 0x10);
      if (pcVar7 == (code *)&UNK_0c8fba89) goto LAB_0c83bf4a;
    }
    else {
LAB_0c83bf38:
      if (piVar3 == (int *)0x0) goto LAB_0c83bf4a;
      pcVar7 = *(code **)(*piVar3 + 0x14);
      if (pcVar7 == (code *)&UNK_0c8fba95) {
        FUN_0c688864(piVar3,8);
        goto LAB_0c83bf4a;
      }
    }
    (*pcVar7)();
    goto LAB_0c83bf4a;
  }
  goto LAB_0c83befc;
}


