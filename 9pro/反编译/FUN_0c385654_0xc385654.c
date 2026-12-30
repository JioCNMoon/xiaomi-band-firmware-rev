// FUN_0c385654 @ 0xc385654  (thumb)

undefined4 FUN_0c385654(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r11;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  uVar1 = FUN_0c452ae0();
  unaff_r9[1] = uVar1;
  uVar2 = *(uint *)(unaff_r4 + 0x50);
  if (uVar2 != 0) {
    uVar6 = uVar2 - 1;
    if ((uVar2 & uVar6) == 0) {
      uVar1 = uVar1 & uVar6;
    }
    else if (uVar2 <= uVar1) {
      uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
    }
    piVar4 = *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar1 * 4);
    if (piVar4 != (int *)0x0) {
      while( true ) {
        unaff_r7[1] = *piVar4;
        if (unaff_r7[1] == 0) break;
        uVar5 = *(uint *)(unaff_r7[1] + 4);
        if ((uVar2 & uVar6) == 0) {
          uVar5 = uVar5 & uVar6;
        }
        else if (uVar2 <= uVar5) {
          uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
        }
        if (uVar1 != uVar5) break;
        if (*(int *)(unaff_r7[1] + 0xc) == unaff_r9[3] && *(int *)(unaff_r7[1] + 8) == unaff_r9[2])
        goto LAB_0c3856b2;
        piVar4 = (int *)unaff_r7[1];
      }
    }
  }
  fVar7 = (float)(*(int *)(unaff_r4 + 0x58) + 1);
  fVar8 = (float)uVar2 * *(float *)(unaff_r4 + 0x5c);
  if ((fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) || (uVar2 == 0)) {
    FUN_0c488238(fVar7 / *(float *)(unaff_r4 + 0x5c));
    watchface_resume_update_data();
  }
  uVar6 = *(uint *)(unaff_r4 + 0x50);
  uVar2 = unaff_r9[1];
  uVar1 = uVar6 - 1;
  if ((uVar6 & uVar1) == 0) {
    uVar2 = uVar2 & uVar1;
  }
  else if (uVar6 <= uVar2) {
    uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
  }
  piVar4 = *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar2 * 4);
  if (piVar4 == (int *)0x0) {
    *unaff_r9 = *(int *)(unaff_r4 + 0x54);
    *(int **)(unaff_r4 + 0x54) = unaff_r9;
    *(int *)(*(int *)(unaff_r4 + 0x4c) + uVar2 * 4) = unaff_r4 + 0x54;
    if (*unaff_r9 != 0) {
      uVar2 = *(uint *)(*unaff_r9 + 4);
      if ((uVar6 & uVar1) == 0) {
        uVar2 = uVar2 & uVar1;
      }
      else if (uVar6 <= uVar2) {
        uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
      }
      *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar2 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar4;
    *piVar4 = (int)unaff_r9;
  }
  *(int *)(unaff_r4 + 0x58) = *(int *)(unaff_r4 + 0x58) + 1;
  unaff_r7[5] = 0;
LAB_0c3856b2:
  iVar3 = unaff_r7[5];
  unaff_r7[5] = 0;
  if (iVar3 != 0) {
    FUN_0c4908d4(iVar3,0x20);
  }
  if (*unaff_r7 == 0x40 && unaff_r11 == 0) {
    FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
  }
  return 0;
}


