// FUN_0c1e88e6 @ 0xc1e88e6  (thumb)

undefined4 FUN_0c1e88e6(uint param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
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
    cVar5 = FUN_0c1e6d2c(param_1,param_2,unaff_r4[-3]);
    **(char **)(unaff_r7 + 0x18) = cVar5 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
    cVar5 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
    iVar8 = *(int *)(unaff_r7 + 0x18);
    *(char *)(iVar8 + 1) = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x2c) = iVar8;
    cVar5 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
    pbVar9 = *(byte **)(unaff_r7 + 0x2c);
    pbVar9[2] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x28);
LAB_0c1e88a8:
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 3;
    unaff_r4 = unaff_r4 + 3;
    if (unaff_r11 <= unaff_r5 + 2) {
LAB_0c1e878c:
      iVar8 = unaff_r5 - *(int *)(unaff_r7 + 0x34);
      for (; pbVar9 = unaff_r10, unaff_r11 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
        bVar2 = unaff_r8[iVar8];
        bVar3 = unaff_r8[unaff_r5];
        bVar4 = unaff_r10[iVar8];
        *(uint *)(unaff_r7 + 0x34) = (uint)*(byte *)(unaff_r9 + unaff_r5);
        cVar5 = FUN_0c1e6d2c(bVar4,bVar3,bVar2);
        iVar8 = iVar8 + 1;
        unaff_r10[unaff_r5] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      }
LAB_0c1e8626:
      unaff_r4 = *(byte **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar9 = pbVar9 + unaff_r11;
      unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
      if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
        return 0;
      }
      uVar1 = *(undefined1 *)(unaff_r9 + -1);
      *(byte **)(unaff_r7 + 0x1c) = pbVar9;
      switch(uVar1) {
      case 0:
        for (uVar7 = 0; unaff_r11 != uVar7; uVar7 = uVar7 + 1) {
          pbVar9[uVar7] = *(byte *)(unaff_r9 + uVar7);
        }
        goto LAB_0c1e8626;
      case 1:
        for (uVar7 = 0; unaff_r6 != uVar7; uVar7 = uVar7 + 1) {
          pbVar9[uVar7] = *(byte *)(unaff_r9 + uVar7);
        }
        pbVar6 = pbVar9 + -1;
        for (; uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
          pbVar6 = pbVar6 + 1;
          pbVar9[uVar7] = *(char *)(unaff_r9 + uVar7) + *pbVar6;
        }
        goto LAB_0c1e8626;
      case 2:
        if (unaff_r4 == (byte *)0x0) {
          for (uVar7 = 0; unaff_r11 != uVar7; uVar7 = uVar7 + 1) {
            pbVar9[uVar7] = *(byte *)(unaff_r9 + uVar7);
          }
        }
        else {
          for (uVar7 = 0; unaff_r11 != uVar7; uVar7 = uVar7 + 1) {
            pbVar9[uVar7] = *(char *)(unaff_r9 + uVar7) + unaff_r4[uVar7];
          }
        }
        goto LAB_0c1e8626;
      case 3:
        if (unaff_r4 == (byte *)0x0) {
          for (uVar7 = 0; unaff_r6 != uVar7; uVar7 = uVar7 + 1) {
            pbVar9[uVar7] = *(byte *)(unaff_r9 + uVar7);
          }
          pbVar6 = pbVar9 + -1;
          for (; uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
            pbVar6 = pbVar6 + 1;
            pbVar9[uVar7] = *(char *)(unaff_r9 + uVar7) + (*pbVar6 >> 1);
          }
        }
        else {
          for (uVar7 = 0; unaff_r6 != uVar7; uVar7 = uVar7 + 1) {
            pbVar9[uVar7] = *(char *)(unaff_r9 + uVar7) + (unaff_r4[uVar7] >> 1);
          }
          pbVar6 = pbVar9 + -1;
          for (; uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
            pbVar6 = pbVar6 + 1;
            pbVar9[uVar7] =
                 *(char *)(unaff_r9 + uVar7) + (char)((uint)*pbVar6 + (uint)unaff_r4[uVar7] >> 1);
          }
        }
        goto LAB_0c1e8626;
      case 4:
        goto code_r0x0c1e870a;
      default:
        return 0x24;
      }
    }
    param_2 = (uint)*unaff_r4;
    param_1 = (uint)*pbVar9;
    *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
    *(byte **)(unaff_r7 + 0x18) = pbVar9 + 3;
    unaff_r5 = unaff_r5 + 3;
    *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  } while( true );
code_r0x0c1e870a:
  if (unaff_r4 != (byte *)0x0) goto LAB_0c1e87ba;
  for (uVar7 = 0; unaff_r6 != uVar7; uVar7 = uVar7 + 1) {
    pbVar9[uVar7] = *(byte *)(unaff_r9 + uVar7);
  }
  pbVar6 = pbVar9 + -1;
  for (; uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
    pbVar6 = pbVar6 + 1;
    pbVar9[uVar7] = *(char *)(unaff_r9 + uVar7) + *pbVar6;
  }
  goto LAB_0c1e8626;
LAB_0c1e87ba:
  iVar8 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar8, unaff_r6 != *(uint *)(unaff_r7 + 0x34)) {
    iVar8 = *(int *)(unaff_r7 + 0x34);
    pbVar9[iVar8] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar8 = iVar8 + 1;
  }
  unaff_r5 = unaff_r6;
  unaff_r8 = unaff_r4;
  unaff_r10 = pbVar9;
  if (3 < unaff_r6) {
    *(uint *)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
    *(byte **)(unaff_r7 + 0x30) = unaff_r4 + unaff_r6;
    *(byte **)(unaff_r7 + 0x28) = pbVar9;
    pbVar6 = unaff_r4;
    pbVar9 = pbVar9 + unaff_r6;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      if (unaff_r11 <= unaff_r5 + 3) break;
      *(byte **)(unaff_r7 + 4) = pbVar6 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar5 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*pbVar6);
      *pbVar9 = cVar5 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar5 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pbVar9[1] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar5 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pbVar9[2] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar5 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar9[3] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      pbVar6 = *(byte **)(unaff_r7 + 4);
      pbVar9 = pbVar9 + 4;
    }
    goto LAB_0c1e878c;
  }
  if (unaff_r6 != 3) {
    if (unaff_r6 == 2) {
      uVar7 = 3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      pbVar6 = unaff_r4;
      while( true ) {
        if (unaff_r11 <= uVar7) break;
        *(uint *)(unaff_r7 + 0x18) = uVar7;
        bVar2 = pbVar6[2];
        *(uint *)(unaff_r7 + 0x30) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + uVar7);
        *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r9 + uVar7);
        cVar5 = FUN_0c1e6d2c(*pbVar9,bVar2,*pbVar6,pbVar6[1]);
        pbVar9[2] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar5 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar8 = *(int *)(unaff_r7 + 0x18);
        pbVar9[3] = cVar5 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        uVar7 = iVar8 + 2;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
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


