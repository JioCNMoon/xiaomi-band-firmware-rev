//  @ 0xc3a4e78  (thumb)

void FUN_0c3a4e78(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  float fVar7;
  float in_s14;
  float in_s15;
  float fVar8;
  
  do {
    fVar7 = (float)param_1;
    fVar8 = in_s15 * in_s14;
    unaff_r5[1] = unaff_r11;
    if ((fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar7 / in_s14);
      func_0x0c38675c();
      unaff_r6 = unaff_r4[1];
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        uVar5 = unaff_r11 & unaff_r6 - 1;
      }
      else {
        if (unaff_r11 < unaff_r6) {
          *(uint *)(unaff_r7 + 0x18) = unaff_r11;
          goto LAB_0c3a4ed2;
        }
        uVar5 = unaff_r11 - unaff_r6 * (unaff_r11 / unaff_r6);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar5;
    }
LAB_0c3a4ed2:
    iVar1 = *unaff_r4;
    iVar6 = *(int *)(unaff_r7 + 0x18);
    piVar2 = *(int **)(iVar1 + iVar6 * 4);
    if (piVar2 == (int *)0x0) {
      iVar3 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *unaff_r5 = iVar3;
      *(undefined4 *)(iVar1 + iVar6 * 4) = 0x200d6248;
      if (*unaff_r5 != 0) {
        uVar5 = *(uint *)(*unaff_r5 + 4);
        if ((unaff_r6 & unaff_r6 - 1) == 0) {
          uVar5 = uVar5 & unaff_r6 - 1;
        }
        else if (unaff_r6 <= uVar5) {
          uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar2;
      *piVar2 = (int)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      iVar1 = unaff_r9;
      unaff_r9 = iVar1 + 0x10;
      if (unaff_r8 == iVar1 + 0xc) {
        do {
          iVar1 = unaff_r8 + -0x10;
          func_0x0c0761d8(unaff_r8 + -0xc);
          unaff_r8 = iVar1;
        } while (iVar1 != unaff_r7 + 0x30);
        return;
      }
      unaff_r6 = unaff_r4[1];
      unaff_r11 = (uint)*(byte *)(iVar1 + 0xc);
      if (unaff_r6 == 0) break;
      uVar5 = unaff_r6 - 1;
      if ((unaff_r6 & uVar5) == 0) {
        uVar4 = unaff_r11 & uVar5;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar4;
      }
      else {
        if (unaff_r6 <= unaff_r11) {
          uVar4 = unaff_r11 - unaff_r6 * (unaff_r11 / unaff_r6);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = unaff_r11;
      }
      piVar2 = *(int **)(*unaff_r4 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar2 == (int *)0x0) break;
      piVar2 = (int *)*piVar2;
      while( true ) {
        if (piVar2 == (int *)0x0) goto LAB_0c3a4e44;
        uVar4 = piVar2[1];
        if (unaff_r11 != uVar4) {
          if ((unaff_r6 & uVar5) == 0) {
            uVar4 = uVar4 & uVar5;
          }
          else if (unaff_r6 <= uVar4) {
            uVar4 = uVar4 - unaff_r6 * (uVar4 / unaff_r6);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar4) goto LAB_0c3a4e44;
        }
        if (*(byte *)(piVar2 + 2) == unaff_r11) break;
        piVar2 = (int *)*piVar2;
      }
    }
LAB_0c3a4e44:
    unaff_r5 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r5 != (int *)0xfffffff8) {
      *(undefined1 *)(unaff_r5 + 2) = *(undefined1 *)(iVar1 + 0xc);
      func_0x0c07813e(unaff_r5 + 3,unaff_r9);
    }
    *unaff_r5 = 0;
    in_s14 = (float)unaff_r4[4];
    param_1 = unaff_r4[3] + 1;
    in_s15 = (float)unaff_r6;
  } while( true );
}


