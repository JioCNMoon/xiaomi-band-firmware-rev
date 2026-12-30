// FUN_0c1e8944 @ 0xc1e8944  (thumb)

undefined4 FUN_0c1e8944(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  uint unaff_r11;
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
  
  do {
    pcVar9 = *(char **)(unaff_r7 + 0x2c);
    pcVar9[2] = (char)param_1;
LAB_0c1e88a8:
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 3;
    if (unaff_r11 <= unaff_r5 + 2) {
LAB_0c1e878c:
      iVar8 = unaff_r5 - *(int *)(unaff_r7 + 0x34);
      for (; pcVar9 = unaff_r10, unaff_r11 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
        uVar1 = unaff_r8[iVar8];
        uVar2 = unaff_r8[unaff_r5];
        cVar3 = unaff_r10[iVar8];
        *(uint *)(unaff_r7 + 0x34) = (uint)*(byte *)(unaff_r9 + unaff_r5);
        cVar3 = FUN_0c1e6d2c(cVar3,uVar2,uVar1);
        iVar8 = iVar8 + 1;
        unaff_r10[unaff_r5] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      }
LAB_0c1e8626:
      unaff_r4 = *(undefined1 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      pcVar9 = pcVar9 + unaff_r11;
      unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
      if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
        return 0;
      }
      uVar1 = *(undefined1 *)(unaff_r9 + -1);
      *(char **)(unaff_r7 + 0x1c) = pcVar9;
      switch(uVar1) {
      case 0:
        for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
          pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
        goto LAB_0c1e8626;
      case 1:
        for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
          pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
        pcVar5 = pcVar9 + -1;
        for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
          pcVar5 = pcVar5 + 1;
          pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
        }
        goto LAB_0c1e8626;
      case 2:
        if (unaff_r4 == (undefined1 *)0x0) {
          for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
            pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6);
          }
        }
        else {
          for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
            pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6) + unaff_r4[uVar6];
          }
        }
        goto LAB_0c1e8626;
      case 3:
        if (unaff_r4 == (undefined1 *)0x0) {
          for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
            pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6);
          }
          pbVar4 = (byte *)(pcVar9 + -1);
          for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
            pbVar4 = pbVar4 + 1;
            pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6) + (*pbVar4 >> 1);
          }
        }
        else {
          for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
            pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6) + ((byte)unaff_r4[uVar6] >> 1);
          }
          pbVar4 = (byte *)(pcVar9 + -1);
          for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
            pbVar4 = pbVar4 + 1;
            pcVar9[uVar6] =
                 *(char *)(unaff_r9 + uVar6) +
                 (char)((uint)*pbVar4 + (uint)(byte)unaff_r4[uVar6] >> 1);
          }
        }
        goto LAB_0c1e8626;
      case 4:
        goto code_r0x0c1e870a;
      default:
        return 0x24;
      }
    }
    uVar1 = unaff_r4[3];
    cVar3 = *pcVar9;
    *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
    *(char **)(unaff_r7 + 0x18) = pcVar9 + 3;
    unaff_r5 = unaff_r5 + 3;
    *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
    cVar3 = FUN_0c1e6d2c(cVar3,uVar1,*unaff_r4);
    **(char **)(unaff_r7 + 0x18) = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
    cVar3 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
    iVar8 = *(int *)(unaff_r7 + 0x18);
    *(char *)(iVar8 + 1) = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x2c) = iVar8;
    param_1 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
    param_1 = param_1 + *(int *)(unaff_r7 + 0x28);
    unaff_r4 = unaff_r4 + 3;
  } while( true );
code_r0x0c1e870a:
  if (unaff_r4 != (undefined1 *)0x0) goto LAB_0c1e87ba;
  for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
    pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6);
  }
  pcVar5 = pcVar9 + -1;
  for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
    pcVar5 = pcVar5 + 1;
    pcVar9[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
  }
  goto LAB_0c1e8626;
LAB_0c1e87ba:
  iVar8 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar8, unaff_r6 != *(uint *)(unaff_r7 + 0x34)) {
    iVar8 = *(int *)(unaff_r7 + 0x34);
    pcVar9[iVar8] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar8 = iVar8 + 1;
  }
  unaff_r5 = unaff_r6;
  unaff_r8 = unaff_r4;
  unaff_r10 = pcVar9;
  if (3 < unaff_r6) {
    *(uint *)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
    *(undefined1 **)(unaff_r7 + 0x30) = unaff_r4 + unaff_r6;
    *(char **)(unaff_r7 + 0x28) = pcVar9;
    puVar7 = unaff_r4;
    pcVar9 = pcVar9 + unaff_r6;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      if (unaff_r11 <= unaff_r5 + 3) break;
      *(undefined1 **)(unaff_r7 + 4) = puVar7 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar3 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*puVar7);
      *pcVar9 = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar3 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pcVar9[1] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar3 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pcVar9[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar3 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pcVar9[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      puVar7 = *(undefined1 **)(unaff_r7 + 4);
      pcVar9 = pcVar9 + 4;
    }
    goto LAB_0c1e878c;
  }
  if (unaff_r6 != 3) {
    if (unaff_r6 == 2) {
      uVar6 = 3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      puVar7 = unaff_r4;
      while( true ) {
        if (unaff_r11 <= uVar6) break;
        *(uint *)(unaff_r7 + 0x18) = uVar6;
        uVar1 = puVar7[2];
        *(uint *)(unaff_r7 + 0x30) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + uVar6);
        *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r9 + uVar6);
        cVar3 = FUN_0c1e6d2c(*pcVar9,uVar1,*puVar7,puVar7[1]);
        pcVar9[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar3 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar8 = *(int *)(unaff_r7 + 0x18);
        pcVar9[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        uVar6 = iVar8 + 2;
        puVar7 = puVar7 + 2;
        pcVar9 = pcVar9 + 2;
      }
      unaff_r5 = *(uint *)(unaff_r7 + 8);
      if (unaff_r11 < 2) {
        unaff_r5 = 2;
      }
    }
    goto LAB_0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
  goto LAB_0c1e88a8;
}


