// FUN_0c579478 @ 0xc579478  (thumb)

void FUN_0c579478(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  uint uVar7;
  uint uVar8;
  uint unaff_r9;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *unaff_r11;
  
code_r0x0c579478:
  *(int *)(unaff_r7 + 0x20) = param_3;
  if (unaff_r9 < (uint)(*(int *)(*(int *)(unaff_r7 + 0x24) + 4) + *(int *)(unaff_r7 + 0x10)))
  goto LAB_0c5792d8;
  iVar10 = *(int *)(unaff_r7 + 4);
  while( true ) {
    puVar11 = unaff_r11;
    unaff_r11 = puVar11 + 5;
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0xc;
    if (*(int *)(unaff_r7 + 0xc) == iVar10) break;
    *(int *)(unaff_r7 + 0x1c) = iVar10;
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 4);
    iVar10 = iVar10 + 1;
    if (iVar5 != 0) {
      unaff_r9 = *unaff_r11;
      iVar4 = *(int *)(unaff_r7 + 8);
      uVar6 = iVar5 + unaff_r9;
      *unaff_r11 = uVar6;
      uVar1 = puVar11[2];
      *(uint *)(unaff_r7 + 8) = iVar4 + 1U & 0xff;
      *(uint *)(unaff_r7 + 0x10) = unaff_r9;
      uVar1 = func_0x0c4c8478(uVar1,uVar6 * 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x24);
      puVar11[2] = uVar1;
      if (unaff_r9 < *(int *)(iVar5 + 4) + unaff_r9) {
        *(int *)(unaff_r7 + 4) = iVar10;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
LAB_0c5792d8:
        do {
          iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 8) + *(int *)(unaff_r7 + 0x20);
          uVar1 = *(uint *)(iVar5 + 0xc);
          uVar6 = *(char *)(iVar5 + 0x13) * 900;
          *(uint *)(unaff_r7 + 0x68) = uVar6 + uVar1;
          *(uint *)(unaff_r7 + 0x6c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar1);
          piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x68);
          uVar1 = (*(int *)(unaff_r7 + 0x68) - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                  *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x8c) + -0x5460;
          FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
          *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc) = 0;
          *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc + 4) = 0;
          *(uint *)(unaff_r7 + 0x18) = unaff_r9 * 0xc;
          iVar10 = FUN_0c5fa9d0(iVar5);
          *(int *)(unaff_r7 + 0x14) = iVar10;
          if (iVar10 == 0) {
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar6 = *(char *)(iVar5 + 0x13) * 900;
            uVar8 = uVar6 + uVar7;
            uVar9 = *(int *)(iVar5 + 8) + uVar6;
            *(uint *)(unaff_r7 + 0x68) = uVar8;
            *(uint *)(unaff_r7 + 0x6c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
            FUN_0c1349c4(unaff_r7 + 0x68);
            uVar7 = uVar9 - uVar1;
            uVar6 = (uint)(uVar9 < uVar1);
            uVar3 = FUN_0c67e758(uVar7 * 0x74,
                                 ((((((uVar6 * -8 | uVar7 >> 0x1d) + uVar6) -
                                    (uint)(uVar7 * 8 < uVar7)) * 4 | uVar7 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar7 * 0x1c,uVar7)) - uVar6) * 4 |
                                 uVar7 * 0x1d >> 0x1e,
                                 *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x94),
                                 *(undefined4 *)(unaff_r7 + 0x14));
            uVar7 = uVar8 - uVar1;
            uVar1 = (uint)(uVar8 < uVar1);
            *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc) = uVar3;
            uVar6 = unaff_r11[-3];
            iVar10 = *(int *)(unaff_r7 + 0x18);
            uVar3 = FUN_0c67e758(uVar7 * 0x74,
                                 ((((((uVar1 * -8 | uVar7 >> 0x1d) + uVar1) -
                                    (uint)(uVar7 * 8 < uVar7)) * 4 | uVar7 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar7 * 0x1c,uVar7)) - uVar1) * 4 |
                                 uVar7 * 0x1d >> 0x1e,
                                 *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x94),
                                 *(undefined4 *)(unaff_r7 + 0x14));
            *(undefined4 *)(uVar6 + iVar10 + 4) = uVar3;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            unaff_r9 = unaff_r9 + 1;
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + *(int *)(iVar5 + 4);
            param_3 = *(int *)(unaff_r7 + 0x20) + 0x4a8;
            goto code_r0x0c579478;
          }
          FUN_0c5785bc(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9);
          unaff_r9 = unaff_r9 + 1;
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + *(int *)(iVar5 + 4);
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 0x4a8;
        } while (unaff_r9 <
                 (uint)(*(int *)(*(int *)(unaff_r7 + 0x24) + 4) + *(int *)(unaff_r7 + 0x10)));
        iVar10 = *(int *)(unaff_r7 + 4);
      }
    }
  }
  if (*(int *)(unaff_r7 + 8) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(unaff_r7 + 0x28) / *(int *)(unaff_r7 + 8);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0x2011d42c;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2011d42c;
  iVar4 = 0;
  *(int *)(iVar5 + 0x98) = iVar10;
  iVar10 = 0x2011d42c;
  do {
    while ((*(int *)(iVar10 + 0xc) == 0 ||
           (iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10), *(int *)(iVar10 + 0xc) <= iVar5))) {
      iVar4 = iVar4 + 1;
      iVar10 = iVar10 + 0x14;
      if (iVar4 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar10 + 0xc));
    iVar4 = iVar4 + 1;
    iVar10 = iVar10 + 0x14;
  } while (iVar4 != 7);
LAB_0c579bbc:
  piVar2 = *(int **)(unaff_r7 + 0x28);
  do {
    if ((*piVar2 != 0) && (iVar10 = piVar2[3], iVar10 != 0)) {
      iVar5 = piVar2[4];
      if (0 < iVar5) {
        *(undefined1 *)(*piVar2 + 8) = 4;
        iVar5 = piVar2[4];
        if (1 < iVar5) {
          iVar10 = 0xc;
          iVar4 = 1;
          do {
            iVar4 = iVar4 + 1;
            *(undefined1 *)(*piVar2 + iVar10 + 8) = 4;
            iVar5 = piVar2[4];
            iVar10 = iVar10 + 0xc;
          } while (iVar4 < iVar5);
        }
        iVar10 = piVar2[3];
      }
      if (iVar5 < iVar10) {
        iVar10 = iVar5 * 0xc;
        do {
          iVar5 = iVar5 + 1;
          *(undefined1 *)(*piVar2 + iVar10 + 8) = 0;
          iVar10 = iVar10 + 0xc;
        } while (iVar5 < piVar2[3]);
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)0x2011d4b8);
  return;
}


