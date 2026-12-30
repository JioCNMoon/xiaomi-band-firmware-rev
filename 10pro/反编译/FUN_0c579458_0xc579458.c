// FUN_0c579458 @ 0xc579458  (thumb)

void FUN_0c579458(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r9;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r11;
  int iStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  
code_r0x0c579458:
  iStack00000000 = *(undefined4 *)(unaff_r7 + 0x1c);
  uStack00000004 = unaff_r9;
  uStack00000008 = param_4;
  FUN_0c130d20(param_1,param_2,param_3,0x2cd387a8);
  unaff_r9 = unaff_r9 + 1;
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r4 + 4);
  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 0x4a8;
  if (unaff_r9 < (uint)(*(int *)(*(int *)(unaff_r7 + 0x24) + 4) + *(int *)(unaff_r7 + 0x10)))
  goto LAB_0c5792d8;
  iVar12 = *(int *)(unaff_r7 + 4);
  while( true ) {
    puVar13 = unaff_r11;
    unaff_r11 = puVar13 + 5;
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0xc;
    if (*(int *)(unaff_r7 + 0xc) == iVar12) break;
    *(int *)(unaff_r7 + 0x1c) = iVar12;
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 4);
    iVar12 = iVar12 + 1;
    if (iVar5 != 0) {
      unaff_r9 = *unaff_r11;
      iVar4 = *(int *)(unaff_r7 + 8);
      uVar6 = iVar5 + unaff_r9;
      *unaff_r11 = uVar6;
      uVar1 = puVar13[2];
      *(uint *)(unaff_r7 + 8) = iVar4 + 1U & 0xff;
      *(uint *)(unaff_r7 + 0x10) = unaff_r9;
      uVar1 = func_0x0c4c8478(uVar1,uVar6 * 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x24);
      puVar13[2] = uVar1;
      if (unaff_r9 < *(int *)(iVar5 + 4) + unaff_r9) {
        *(int *)(unaff_r7 + 4) = iVar12;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
LAB_0c5792d8:
        do {
          unaff_r4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 8) + *(int *)(unaff_r7 + 0x20);
          uVar1 = *(uint *)(unaff_r4 + 0xc);
          uVar6 = *(char *)(unaff_r4 + 0x13) * 900;
          *(uint *)(unaff_r7 + 0x68) = uVar6 + uVar1;
          *(uint *)(unaff_r7 + 0x6c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar1);
          piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x68);
          uVar1 = (*(int *)(unaff_r7 + 0x68) - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                  *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x8c) + -0x5460;
          uStack00000008 = *(undefined4 *)(unaff_r4 + 8);
          iStack00000000 = *(undefined4 *)(unaff_r7 + 0x1c);
          uStack00000004 = unaff_r9;
          FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
          *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc) = 0;
          *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc + 4) = 0;
          *(uint *)(unaff_r7 + 0x18) = unaff_r9 * 0xc;
          iVar12 = FUN_0c5fa9d0(unaff_r4);
          *(int *)(unaff_r7 + 0x14) = iVar12;
          if (iVar12 == 0) {
            uVar8 = *(uint *)(unaff_r4 + 0xc);
            uVar6 = *(char *)(unaff_r4 + 0x13) * 900;
            uVar9 = uVar6 + uVar8;
            uVar11 = *(int *)(unaff_r4 + 8) + uVar6;
            *(uint *)(unaff_r7 + 0x68) = uVar9;
            *(uint *)(unaff_r7 + 0x6c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar8);
            FUN_0c1349c4(unaff_r7 + 0x68);
            uVar8 = uVar11 - uVar1;
            uVar6 = (uint)(uVar11 < uVar1);
            uVar3 = FUN_0c67e758(uVar8 * 0x74,
                                 ((((((uVar6 * -8 | uVar8 >> 0x1d) + uVar6) -
                                    (uint)(uVar8 * 8 < uVar8)) * 4 | uVar8 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar8 * 0x1c,uVar8)) - uVar6) * 4 |
                                 uVar8 * 0x1d >> 0x1e,
                                 *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x94),
                                 *(undefined4 *)(unaff_r7 + 0x14));
            uVar8 = uVar9 - uVar1;
            uVar1 = (uint)(uVar9 < uVar1);
            *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc) = uVar3;
            uVar6 = unaff_r11[-3];
            iVar12 = *(int *)(unaff_r7 + 0x18);
            uVar3 = FUN_0c67e758(uVar8 * 0x74,
                                 ((((((uVar1 * -8 | uVar8 >> 0x1d) + uVar1) -
                                    (uint)(uVar8 * 8 < uVar8)) * 4 | uVar8 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar8 * 0x1c,uVar8)) - uVar1) * 4 |
                                 uVar8 * 0x1d >> 0x1e,
                                 *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x94),
                                 *(undefined4 *)(unaff_r7 + 0x14));
            *(undefined4 *)(uVar6 + iVar12 + 4) = uVar3;
            param_1 = 6;
            param_2 = 0x2cbdd210;
            param_4 = *(undefined4 *)(unaff_r11[-3] + unaff_r9 * 0xc);
            param_3 = 0x2cbdcbf4;
            goto code_r0x0c579458;
          }
          FUN_0c5785bc(unaff_r4,*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9);
          unaff_r9 = unaff_r9 + 1;
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r4 + 4);
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 0x4a8;
        } while (unaff_r9 <
                 (uint)(*(int *)(*(int *)(unaff_r7 + 0x24) + 4) + *(int *)(unaff_r7 + 0x10)));
        iVar12 = *(int *)(unaff_r7 + 4);
      }
    }
  }
  if (*(int *)(unaff_r7 + 8) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(unaff_r7 + 0x28) / *(int *)(unaff_r7 + 8);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  iVar10 = 0x2011d438;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0x2011d42c;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2011d42c;
  iVar4 = 0;
  *(int *)(iVar5 + 0x98) = iVar12;
  iVar12 = 0x2011d42c;
  do {
    while ((*(int *)(iVar12 + 0xc) == 0 ||
           (iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10), *(int *)(iVar12 + 0xc) <= iVar5))) {
      iVar4 = iVar4 + 1;
      iVar12 = iVar12 + 0x14;
      iVar10 = iVar10 + 0x14;
      if (iVar4 == 7) goto LAB_0c579bbc;
    }
    iVar7 = iVar5 * 0xc;
    do {
      uStack00000008 = *(undefined4 *)(*(int *)(iVar10 + -0xc) + iVar7);
      iStack00000000 = iVar4;
      uStack00000004 = iVar5;
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < *(int *)(iVar12 + 0xc));
    iVar4 = iVar4 + 1;
    iVar12 = iVar12 + 0x14;
    iVar10 = iVar10 + 0x14;
  } while (iVar4 != 7);
LAB_0c579bbc:
  piVar2 = *(int **)(unaff_r7 + 0x28);
  do {
    if ((*piVar2 != 0) && (iVar12 = piVar2[3], iVar12 != 0)) {
      iVar5 = piVar2[4];
      if (0 < iVar5) {
        *(undefined1 *)(*piVar2 + 8) = 4;
        iVar5 = piVar2[4];
        if (1 < iVar5) {
          iVar12 = 0xc;
          iVar4 = 1;
          do {
            iVar4 = iVar4 + 1;
            *(undefined1 *)(*piVar2 + iVar12 + 8) = 4;
            iVar5 = piVar2[4];
            iVar12 = iVar12 + 0xc;
          } while (iVar4 < iVar5);
        }
        iVar12 = piVar2[3];
      }
      if (iVar5 < iVar12) {
        iVar12 = iVar5 * 0xc;
        do {
          iVar5 = iVar5 + 1;
          *(undefined1 *)(*piVar2 + iVar12 + 8) = 0;
          iVar12 = iVar12 + 0xc;
        } while (iVar5 < piVar2[3]);
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)0x2011d4b8);
  return;
}


