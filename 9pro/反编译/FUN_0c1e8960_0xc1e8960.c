// FUN_0c1e8960 @ 0xc1e8960  (thumb)

undefined4 FUN_0c1e8960(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint in_r3;
  int iVar7;
  undefined1 *unaff_r4;
  undefined1 *puVar8;
  uint uVar9;
  char *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  
code_r0x0c1e8960:
  puVar8 = unaff_r4 + 2;
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar9 = *(uint *)(unaff_r7 + 8);
    puVar8 = unaff_r8;
    unaff_r5 = unaff_r10;
    if (unaff_r11 < 2) {
      uVar9 = 2;
    }
LAB_0c1e878c:
    iVar7 = uVar9 - *(int *)(unaff_r7 + 0x34);
    for (; unaff_r11 != uVar9; uVar9 = uVar9 + 1) {
      uVar1 = puVar8[iVar7];
      uVar2 = puVar8[uVar9];
      cVar3 = unaff_r5[iVar7];
      *(uint *)(unaff_r7 + 0x34) = (uint)*(byte *)(unaff_r9 + uVar9);
      cVar3 = FUN_0c1e6d2c(cVar3,uVar2,uVar1);
      iVar7 = iVar7 + 1;
      unaff_r5[uVar9] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x34);
    }
LAB_0c1e8626:
    puVar8 = *(undefined1 **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    unaff_r5 = unaff_r5 + unaff_r11;
    unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      return 0;
    }
    uVar1 = *(undefined1 *)(unaff_r9 + -1);
    *(char **)(unaff_r7 + 0x1c) = unaff_r5;
    switch(uVar1) {
    case 0:
      for (uVar9 = 0; unaff_r11 != uVar9; uVar9 = uVar9 + 1) {
        unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9);
      }
      goto LAB_0c1e8626;
    case 1:
      for (uVar9 = 0; unaff_r6 != uVar9; uVar9 = uVar9 + 1) {
        unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9);
      }
      pcVar5 = unaff_r5 + -1;
      for (; uVar9 < unaff_r11; uVar9 = uVar9 + 1) {
        pcVar5 = pcVar5 + 1;
        unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9) + *pcVar5;
      }
      goto LAB_0c1e8626;
    case 2:
      if (puVar8 == (undefined1 *)0x0) {
        for (uVar9 = 0; unaff_r11 != uVar9; uVar9 = uVar9 + 1) {
          unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9);
        }
      }
      else {
        for (uVar9 = 0; unaff_r11 != uVar9; uVar9 = uVar9 + 1) {
          unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9) + puVar8[uVar9];
        }
      }
      goto LAB_0c1e8626;
    case 3:
      if (puVar8 == (undefined1 *)0x0) {
        for (uVar9 = 0; unaff_r6 != uVar9; uVar9 = uVar9 + 1) {
          unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9);
        }
        pbVar4 = (byte *)(unaff_r5 + -1);
        for (; uVar9 < unaff_r11; uVar9 = uVar9 + 1) {
          pbVar4 = pbVar4 + 1;
          unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9) + (*pbVar4 >> 1);
        }
      }
      else {
        for (uVar9 = 0; unaff_r6 != uVar9; uVar9 = uVar9 + 1) {
          unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9) + ((byte)puVar8[uVar9] >> 1);
        }
        pbVar4 = (byte *)(unaff_r5 + -1);
        for (; uVar9 < unaff_r11; uVar9 = uVar9 + 1) {
          pbVar4 = pbVar4 + 1;
          unaff_r5[uVar9] =
               *(char *)(unaff_r9 + uVar9) + (char)((uint)*pbVar4 + (uint)(byte)puVar8[uVar9] >> 1);
        }
      }
      goto LAB_0c1e8626;
    case 4:
      goto code_r0x0c1e870a;
    default:
      return 0x24;
    }
  }
  *(uint *)(unaff_r7 + 0x18) = in_r3;
  uVar1 = *puVar8;
  *(uint *)(unaff_r7 + 0x30) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + in_r3);
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r9 + in_r3);
  cVar3 = FUN_0c1e6d2c(unaff_r5[-2],uVar1,*unaff_r4,unaff_r4[1]);
  *unaff_r5 = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x30);
  cVar3 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  unaff_r5[1] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  in_r3 = iVar7 + 2;
  goto LAB_0c1e895a;
code_r0x0c1e870a:
  if (puVar8 != (undefined1 *)0x0) goto LAB_0c1e87ba;
  for (uVar9 = 0; unaff_r6 != uVar9; uVar9 = uVar9 + 1) {
    unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9);
  }
  pcVar5 = unaff_r5 + -1;
  for (; uVar9 < unaff_r11; uVar9 = uVar9 + 1) {
    pcVar5 = pcVar5 + 1;
    unaff_r5[uVar9] = *(char *)(unaff_r9 + uVar9) + *pcVar5;
  }
  goto LAB_0c1e8626;
LAB_0c1e87ba:
  iVar7 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar7, unaff_r6 != *(uint *)(unaff_r7 + 0x34)) {
    iVar7 = *(int *)(unaff_r7 + 0x34);
    unaff_r5[iVar7] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + puVar8[*(int *)(unaff_r7 + 0x34)];
    iVar7 = iVar7 + 1;
  }
  uVar9 = unaff_r6;
  if (3 < unaff_r6) {
    *(uint *)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
    *(undefined1 **)(unaff_r7 + 0x30) = puVar8 + unaff_r6;
    *(char **)(unaff_r7 + 0x28) = unaff_r5;
    puVar6 = puVar8;
    pcVar5 = unaff_r5 + unaff_r6;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      if (unaff_r11 <= uVar9 + 3) break;
      *(undefined1 **)(unaff_r7 + 4) = puVar6 + 4;
      uVar9 = uVar9 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar3 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*puVar6);
      *pcVar5 = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar3 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pcVar5[1] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar3 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar3 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pcVar5[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      puVar6 = *(undefined1 **)(unaff_r7 + 4);
      pcVar5 = pcVar5 + 4;
    }
    goto LAB_0c1e878c;
  }
  if (unaff_r6 == 3) {
    *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
    pcVar5 = unaff_r5;
    puVar6 = puVar8;
    while( true ) {
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 3;
      if (unaff_r11 <= uVar9 + 2) break;
      uVar1 = puVar6[3];
      cVar3 = *pcVar5;
      *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
      *(char **)(unaff_r7 + 0x18) = pcVar5 + 3;
      uVar9 = uVar9 + 3;
      *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
      cVar3 = FUN_0c1e6d2c(cVar3,uVar1,*puVar6);
      **(char **)(unaff_r7 + 0x18) = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
      cVar3 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
      iVar7 = *(int *)(unaff_r7 + 0x18);
      *(char *)(iVar7 + 1) = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      cVar3 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
      pcVar5 = *(char **)(unaff_r7 + 0x2c);
      pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x28);
      puVar6 = puVar6 + 3;
    }
    goto LAB_0c1e878c;
  }
  if (unaff_r6 == 2) goto code_r0x0c1e894e;
  goto LAB_0c1e878c;
code_r0x0c1e894e:
  in_r3 = 3;
  *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
  unaff_r8 = puVar8;
  unaff_r10 = unaff_r5;
LAB_0c1e895a:
  in_CY = in_r3 <= unaff_r11;
  in_ZR = unaff_r11 == in_r3;
  unaff_r5 = unaff_r5 + 2;
  unaff_r4 = puVar8;
  goto code_r0x0c1e8960;
}


