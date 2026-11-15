// info_node @ 0xc1e88aa  (thumb)

undefined4 info_node(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined1 *unaff_r4;
  undefined1 *puVar8;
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
  
code_r0x0c1e88aa:
  *(int *)(unaff_r7 + 0x30) = param_3 + 3;
  puVar8 = unaff_r4 + 3;
  if (unaff_r11 <= unaff_r5 + 2) {
LAB_0c1e878c:
    iVar7 = unaff_r5 - *(int *)(unaff_r7 + 0x34);
    for (; param_4 = unaff_r10, unaff_r11 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
      uVar1 = unaff_r8[iVar7];
      uVar2 = unaff_r8[unaff_r5];
      cVar3 = unaff_r10[iVar7];
      *(uint *)(unaff_r7 + 0x34) = (uint)*(byte *)(unaff_r9 + unaff_r5);
      cVar3 = FUN_0c1e6d2c(cVar3,uVar2,uVar1);
      iVar7 = iVar7 + 1;
      unaff_r10[unaff_r5] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x34);
    }
LAB_0c1e8626:
    puVar8 = *(undefined1 **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    param_4 = param_4 + unaff_r11;
    unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      return 0;
    }
    uVar1 = *(undefined1 *)(unaff_r9 + -1);
    *(char **)(unaff_r7 + 0x1c) = param_4;
    switch(uVar1) {
    case 0:
      for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
        param_4[uVar6] = *(char *)(unaff_r9 + uVar6);
      }
      goto LAB_0c1e8626;
    case 1:
      for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
        param_4[uVar6] = *(char *)(unaff_r9 + uVar6);
      }
      pcVar5 = param_4 + -1;
      for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
        pcVar5 = pcVar5 + 1;
        param_4[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
      }
      goto LAB_0c1e8626;
    case 2:
      if (puVar8 == (undefined1 *)0x0) {
        for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
          param_4[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
      }
      else {
        for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
          param_4[uVar6] = *(char *)(unaff_r9 + uVar6) + puVar8[uVar6];
        }
      }
      goto LAB_0c1e8626;
    case 3:
      if (puVar8 == (undefined1 *)0x0) {
        for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
          param_4[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
        pbVar4 = (byte *)(param_4 + -1);
        for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
          pbVar4 = pbVar4 + 1;
          param_4[uVar6] = *(char *)(unaff_r9 + uVar6) + (*pbVar4 >> 1);
        }
      }
      else {
        for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
          param_4[uVar6] = *(char *)(unaff_r9 + uVar6) + ((byte)puVar8[uVar6] >> 1);
        }
        pbVar4 = (byte *)(param_4 + -1);
        for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
          pbVar4 = pbVar4 + 1;
          param_4[uVar6] =
               *(char *)(unaff_r9 + uVar6) + (char)((uint)*pbVar4 + (uint)(byte)puVar8[uVar6] >> 1);
        }
      }
      goto LAB_0c1e8626;
    case 4:
      goto code_r0x0c1e870a;
    default:
      return 0x24;
    }
  }
  uVar1 = *puVar8;
  cVar3 = *param_4;
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
  *(char **)(unaff_r7 + 0x18) = param_4 + 3;
  *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  cVar3 = FUN_0c1e6d2c(cVar3,uVar1,*unaff_r4);
  **(char **)(unaff_r7 + 0x18) = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
  cVar3 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  *(char *)(iVar7 + 1) = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x2c) = iVar7;
  cVar3 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
  param_4 = *(char **)(unaff_r7 + 0x2c);
  param_4[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x28);
  unaff_r5 = unaff_r5 + 3;
  goto LAB_0c1e88a8;
code_r0x0c1e870a:
  if (puVar8 != (undefined1 *)0x0) goto code_r0x0c1e87ba;
  for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
    param_4[uVar6] = *(char *)(unaff_r9 + uVar6);
  }
  pcVar5 = param_4 + -1;
  for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
    pcVar5 = pcVar5 + 1;
    param_4[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
  }
  goto LAB_0c1e8626;
code_r0x0c1e87ba:
  iVar7 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar7, unaff_r6 != *(uint *)(unaff_r7 + 0x34)) {
    iVar7 = *(int *)(unaff_r7 + 0x34);
    param_4[iVar7] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + puVar8[*(int *)(unaff_r7 + 0x34)];
    iVar7 = iVar7 + 1;
  }
  unaff_r5 = unaff_r6;
  unaff_r8 = puVar8;
  unaff_r10 = param_4;
  if (3 < unaff_r6) {
    *(uint *)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
    *(undefined1 **)(unaff_r7 + 0x30) = puVar8 + unaff_r6;
    *(char **)(unaff_r7 + 0x28) = param_4;
    pcVar5 = param_4 + unaff_r6;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      if (unaff_r11 <= unaff_r5 + 3) break;
      *(undefined1 **)(unaff_r7 + 4) = puVar8 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar3 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*puVar8);
      *pcVar5 = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar3 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pcVar5[1] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar3 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar3 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pcVar5[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      puVar8 = *(undefined1 **)(unaff_r7 + 4);
      pcVar5 = pcVar5 + 4;
    }
    goto LAB_0c1e878c;
  }
  if (unaff_r6 != 3) {
    if (unaff_r6 == 2) {
      uVar6 = 3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      while( true ) {
        if (unaff_r11 <= uVar6) break;
        *(uint *)(unaff_r7 + 0x18) = uVar6;
        uVar1 = puVar8[2];
        *(uint *)(unaff_r7 + 0x30) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + uVar6);
        *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r9 + uVar6);
        cVar3 = FUN_0c1e6d2c(*param_4,uVar1,*puVar8,puVar8[1]);
        param_4[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar3 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar7 = *(int *)(unaff_r7 + 0x18);
        param_4[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        uVar6 = iVar7 + 2;
        puVar8 = puVar8 + 2;
        param_4 = param_4 + 2;
      }
      unaff_r5 = *(uint *)(unaff_r7 + 8);
      if (unaff_r11 < 2) {
        unaff_r5 = 2;
      }
    }
    goto LAB_0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
LAB_0c1e88a8:
  param_3 = *(int *)(unaff_r7 + 0x30);
  unaff_r4 = puVar8;
  goto code_r0x0c1e88aa;
}


