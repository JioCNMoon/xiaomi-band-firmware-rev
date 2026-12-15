// FUN_0c926932 @ 0xc926932  (thumb)

void FUN_0c926932(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c926932:
  if (*(uint **)(unaff_r7 + 0x38) <= unaff_r5) goto LAB_0c9267c6;
  do {
    puVar5 = *(uint **)(unaff_r7 + 0x38);
    do {
      puVar5 = puVar5 + -1;
      uVar3 = *puVar5;
      *puVar5 = unaff_r4 | uVar3 >> 1;
      unaff_r4 = uVar3 << 0x1f;
    } while (unaff_r5 < puVar5);
LAB_0c92687a:
    do {
      if (param_1 != 0) {
        **(uint **)(unaff_r7 + 0xc) = **(uint **)(unaff_r7 + 0xc) | 0x80000000;
      }
LAB_0c9267c6:
      puVar5 = *(uint **)(unaff_r7 + 0x40);
      puVar1 = *(uint **)(unaff_r7 + 0x44);
      iVar4 = unaff_r11;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar1 = puVar1 + -1;
        iVar4 = iVar4 + -1;
        if (*puVar1 < *puVar5) break;
        if (*puVar5 < *puVar1) {
          uVar3 = *(uint *)(unaff_r7 + 0x48);
          iVar4 = -1;
          goto joined_r0x0c926894;
        }
        if (iVar4 * 0x1000000 < 0) {
          if (0 < unaff_r10) {
            func_0x0c595e30(*(undefined4 *)(unaff_r7 + 4));
          }
          return;
        }
      }
      uVar3 = *(uint *)(unaff_r7 + 0x48);
      iVar4 = 1;
joined_r0x0c926894:
      if ((uVar3 & 1) == 0) {
        if (*(uint *)(unaff_r7 + 0x3c) < *(uint *)(unaff_r7 + 0x1c)) {
          uVar3 = 0;
          puVar5 = *(uint **)(unaff_r7 + 0x14);
          do {
            uVar2 = *puVar5;
            puVar1 = puVar5 + -1;
            *puVar5 = uVar3 | uVar2 >> 1;
            uVar3 = uVar2 << 0x1f;
            puVar5 = puVar1;
          } while (puVar1 != unaff_r9);
        }
        if ((*(uint *)(unaff_r7 + 0x88) & 1) == 0) {
          iVar4 = 0;
          if (*(uint **)(unaff_r7 + 0x30) <= unaff_r6) goto LAB_0c9267c6;
        }
        else {
          iVar4 = FUN_0c925f70();
          if (*(uint **)(unaff_r7 + 0x30) <= unaff_r6) goto LAB_0c9268dc;
        }
        puVar5 = *(uint **)(unaff_r7 + 0x30);
        uVar3 = 0;
        do {
          puVar5 = puVar5 + -1;
          uVar2 = *puVar5;
          *puVar5 = uVar3 | uVar2 >> 1;
          uVar3 = uVar2 << 0x1f;
        } while (unaff_r6 < puVar5);
LAB_0c9268dc:
        if (iVar4 != 0) {
          **(uint **)(unaff_r7 + 8) = **(uint **)(unaff_r7 + 8) | 0x80000000;
        }
        goto LAB_0c9267c6;
      }
      if ((*(uint *)(unaff_r7 + 0x68) & 1) != 0) {
        if (iVar4 == 1) {
          uVar3 = *(uint *)(unaff_r7 + 0x3c);
          FUN_0c925fe0(uVar3,uVar3,*(undefined4 *)(unaff_r7 + 0x34));
          if (uVar3 < *(uint *)(unaff_r7 + 0x1c)) {
            uVar3 = 0;
            puVar5 = *(uint **)(unaff_r7 + 0x14);
            do {
              uVar2 = *puVar5;
              puVar1 = puVar5 + -1;
              *puVar5 = uVar3 | uVar2 >> 1;
              uVar3 = uVar2 << 0x1f;
              puVar5 = puVar1;
            } while (puVar1 != unaff_r9);
          }
          puVar1 = *(uint **)(unaff_r7 + 0x24);
          puVar5 = *(uint **)(unaff_r7 + 0x28);
          iVar4 = unaff_r11;
          do {
            puVar5 = puVar5 + -1;
            puVar1 = puVar1 + -1;
            iVar4 = iVar4 + -1;
            if (*puVar1 < *puVar5) break;
            if (*puVar5 < *puVar1) {
              FUN_0c925f70();
              break;
            }
          } while (-1 < iVar4 * 0x1000000);
          FUN_0c925fe0();
          if ((*(uint *)(unaff_r7 + 0x88) & 1) == 0) {
            iVar4 = 0;
            if (*(uint **)(unaff_r7 + 0x30) <= unaff_r6) goto LAB_0c9267c6;
          }
          else {
            iVar4 = FUN_0c925f70();
            if (*(uint **)(unaff_r7 + 0x30) <= unaff_r6) goto LAB_0c9268dc;
          }
          uVar3 = 0;
          puVar5 = *(uint **)(unaff_r7 + 0x30);
          do {
            puVar5 = puVar5 + -1;
            uVar2 = *puVar5;
            *puVar5 = uVar3 | uVar2 >> 1;
            uVar3 = uVar2 << 0x1f;
          } while (unaff_r6 < puVar5);
          goto LAB_0c9268dc;
        }
        uVar3 = *(uint *)(unaff_r7 + 0x34);
        FUN_0c925fe0(uVar3,uVar3,*(undefined4 *)(unaff_r7 + 0x3c));
        if (uVar3 < *(uint *)(unaff_r7 + 0x2c)) {
          uVar3 = 0;
          puVar5 = *(uint **)(unaff_r7 + 0x20);
          do {
            uVar2 = *puVar5;
            puVar1 = puVar5 + -1;
            *puVar5 = uVar3 | uVar2 >> 1;
            uVar3 = uVar2 << 0x1f;
            puVar5 = puVar1;
          } while (puVar1 != unaff_r8);
        }
        puVar5 = *(uint **)(unaff_r7 + 0x24);
        puVar1 = *(uint **)(unaff_r7 + 0x28);
        iVar4 = unaff_r11;
        do {
          puVar5 = puVar5 + -1;
          puVar1 = puVar1 + -1;
          iVar4 = iVar4 + -1;
          if (*puVar1 < *puVar5) break;
          if (*puVar5 < *puVar1) {
            FUN_0c925f70();
            break;
          }
        } while (-1 < iVar4 * 0x1000000);
        FUN_0c925fe0();
        if ((*(uint *)(unaff_r7 + 0xa8) & 1) != 0) {
          param_1 = FUN_0c925f70();
          if (*(uint **)(unaff_r7 + 0x38) <= unaff_r5) goto LAB_0c92687a;
          goto LAB_0c926864;
        }
        param_1 = 0;
        if (unaff_r5 < *(uint **)(unaff_r7 + 0x38)) goto LAB_0c926864;
        goto LAB_0c9267c6;
      }
      if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x2c)) {
        uVar3 = 0;
        puVar5 = *(uint **)(unaff_r7 + 0x20);
        do {
          uVar2 = *puVar5;
          puVar1 = puVar5 + -1;
          *puVar5 = uVar3 | uVar2 >> 1;
          uVar3 = uVar2 << 0x1f;
          puVar5 = puVar1;
        } while (puVar1 != unaff_r8);
      }
      param_1 = *(uint *)(unaff_r7 + 0xa8) & 1;
      unaff_r4 = 0;
      if (param_1 == 0) goto code_r0x0c926932;
      param_1 = FUN_0c925f70();
    } while (*(uint **)(unaff_r7 + 0x38) <= unaff_r5);
  } while( true );
LAB_0c926864:
  uVar3 = 0;
  puVar5 = *(uint **)(unaff_r7 + 0x38);
  do {
    puVar5 = puVar5 + -1;
    uVar2 = *puVar5;
    *puVar5 = uVar3 | uVar2 >> 1;
    uVar3 = uVar2 << 0x1f;
  } while (unaff_r5 < puVar5);
  goto LAB_0c92687a;
}


