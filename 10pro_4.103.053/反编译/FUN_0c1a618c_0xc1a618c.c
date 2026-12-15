// FUN_0c1a618c @ 0xc1a618c  (thumb)

undefined4 FUN_0c1a618c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *extraout_r1;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int unaff_r10;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char in_ZR;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 ****ppppuStack_30;
  undefined4 uStack_2c;
  undefined1 ***pppuStack_28;
  undefined4 *puStack_24;
  undefined1 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  puVar4 = (undefined4 *)FUN_0c1b2a70();
  auStack_10[0] = FUN_0c1a5850(param_1,param_2);
  uVar15 = 0xc1a61b9;
  uVar12 = param_3;
  uVar19 = FUN_0c1a6134(param_1,0x2cbbd070,param_3,puVar4);
  uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
  iVar5 = (int)uVar19;
  if (in_ZR == '\0') {
    puVar11 = (undefined4 *)((*(byte *)(uVar14 + 8) & 0xf) - 3);
    cVar18 = puVar11 == (undefined4 *)0x1;
    if (puVar11 < (undefined4 *)0x2) {
      uVar14 = uVar12;
    }
    iVar8 = 0x2cbbd08c;
    uVar16 = 0xc1a61d5;
    puStack_18 = &stack0xfffffff8;
    uStack_14 = uVar15;
    uVar19 = FUN_0c1a618c(iVar5,uVar14,0x2cbbd08c);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    iVar9 = (int)uVar19;
    if (cVar18 != '\0') {
      iVar5 = iVar9;
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c1a60fe;
      do {
        iVar5 = FUN_0c1a6450(iVar9,2);
LAB_0c1a60fe:
        puVar6 = *(undefined8 **)(iVar5 + 0xc);
        iVar8 = *(int *)(iVar5 + 0x20);
        *puVar6 = puVar6[-2];
        puVar10 = (undefined8 *)((int)puVar11 + iVar8);
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar6 + -1);
        iVar8 = *(int *)(iVar5 + 0xc);
        *(undefined8 *)(iVar8 + -0x10) = *puVar10;
        *(undefined1 *)(iVar8 + -8) = *(undefined1 *)(puVar10 + 1);
        iVar8 = *(int *)(iVar5 + 0xc);
        puVar11 = (undefined4 *)(iVar8 + 0x10);
        *(undefined4 **)(iVar5 + 0xc) = puVar11;
        FUN_0c1a7178(iVar5,iVar8 + -0x10,1);
      } while( true );
    }
    cVar18 = (*(byte *)(iVar5 + 8) & 0xf) == 3;
    if ((bool)cVar18) {
      iVar5 = iVar8;
    }
    uVar17 = 0xc1a61f5;
    ppuStack_20 = &puStack_18;
    uStack_1c = uVar16;
    uVar15 = FUN_0c1a618c(iVar9,iVar5,puVar11);
    pppuStack_28 = &ppuStack_20;
    puStack_24 = (undefined4 *)uVar17;
    iVar5 = FUN_0c1b2a70();
    uVar16 = 0xc1a620d;
    uVar19 = FUN_0c1a6134(uVar15,0x2cbbd098,puVar11);
    puVar7 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
    uVar15 = (undefined4)uVar19;
    if (cVar18 != '\0') {
      if (0 < iVar5) {
        FUN_0c1aa764();
      }
      puStack_24 = auStack_10;
      uVar16 = FUN_0c1ad3ac(uVar15,uStack_14);
      if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0x22) << 0x1e)) goto LAB_0c1a6168;
      do {
        FUN_0c1a60ec(uVar15);
LAB_0c1a6168:
        piVar1 = puVar4 + 4;
        iVar5 = *(int *)(*(int *)*puVar4 + 0xc);
        puVar4 = *(undefined4 **)(iVar5 + 0x4c);
        uVar17 = FUN_0c1a58f4(iVar5,(*piVar1 - *(int *)(iVar5 + 0x34) >> 2) + -1);
        FUN_0c1a60a0(uVar15,uVar16,puVar4,uVar17);
      } while( true );
    }
    puVar4 = puVar7;
    ppppuStack_30 = &pppuStack_28;
    uStack_2c = uVar16;
    if (*(char *)(puVar7 + 2) != '\x03') goto LAB_0c1a623e;
    uStack_38 = *puVar7;
    uStack_34 = puVar7[1];
    puVar13 = puVar11;
    do {
      do {
        uVar16 = FUN_0c1a5850(uVar15,puVar13);
        FUN_0c1a6134(uVar15,0x2cbbd0c0,uVar16);
        puVar7 = extraout_r1;
        puVar4 = puVar13;
LAB_0c1a623e:
        iVar5 = FUN_0c1b42c0(puVar7,&uStack_38,0);
        puVar13 = puVar11;
      } while (iVar5 != 0);
      puVar13 = puVar4;
    } while( true );
  }
  puVar4 = *(undefined4 **)(iVar5 + 0x14);
  if ((param_3 & 0xc) == 0) {
    puVar4[5] = 0;
    return 0;
  }
  uVar14 = uVar14 + 4;
  puVar4[4] = uVar14;
  iVar9 = *(int *)(iVar5 + 0x6c) + -1;
  *(int *)(iVar5 + 0x6c) = iVar9;
  if ((iVar9 == 0) && ((int)(param_3 << 0x1c) < 0)) {
    bVar3 = true;
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(iVar5 + 0x68);
    uVar2 = *(ushort *)((int)puVar4 + 0x22);
  }
  else {
    if (-1 < (int)(param_3 << 0x1d)) {
      return 1;
    }
    uVar2 = *(ushort *)((int)puVar4 + 0x22);
    bVar3 = false;
  }
  if ((int)((uint)uVar2 << 0x1a) < 0) {
    *(ushort *)((int)puVar4 + 0x22) = uVar2 & 0xffdf;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((*(uint *)(puVar4[4] + -4) & 0x7f) + 0x2cd760d0) << 0x1a)) ||
       ((*(uint *)(puVar4[4] + -4) & 0xff0000) != 0)) {
      *(undefined4 *)(iVar5 + 0xc) = puVar4[1];
    }
    param_3 = param_3 & 4;
    if (bVar3) {
      auStack_10[0] = 0;
      FUN_0c1a6860(iVar5,3,0xffffffff);
      if (param_3 != 0) goto LAB_0c1a62f2;
      if (*(char *)(iVar5 + 6) == '\x01') goto LAB_0c1a638a;
    }
    else {
      if (param_3 != 0) {
LAB_0c1a62f2:
        unaff_r10 = *(int *)(*(int *)*puVar4 + 0xc);
        iVar9 = *(int *)(unaff_r10 + 0x34);
        param_3 = ((int)(uVar14 - iVar9) >> 2) - 1;
        if (param_3 == 0) goto LAB_0c1a630e;
        uVar12 = *(uint *)(iVar5 + 0x18);
        if (uVar12 < uVar14) goto LAB_0c1a63ac;
        goto LAB_0c1a630e;
      }
      if (*(char *)(iVar5 + 6) == '\x01') {
LAB_0c1a638e:
        iVar9 = puVar4[4] + -4;
        uVar12 = *(ushort *)((int)puVar4 + 0x22) | 0x20;
        puVar4[4] = iVar9;
        *(short *)((int)puVar4 + 0x22) = (short)uVar12;
        FUN_0c1a6450(iVar5,1);
LAB_0c1a63ac:
        iVar9 = ((int)(uVar12 - iVar9) >> 2) + -1;
        do {
          iVar8 = iVar9 + 1;
          if ((int)param_3 <= iVar9) goto LAB_0c1a6324;
          iVar9 = iVar8;
        } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar8) == '\0');
        iVar9 = FUN_0c1a58f4(unaff_r10);
        iVar8 = FUN_0c1a58f4(unaff_r10,param_3);
        if (iVar9 != iVar8) {
LAB_0c1a630e:
          uVar15 = FUN_0c1a58f4(unaff_r10,param_3);
          auStack_10[0] = 0;
          FUN_0c1a6860(iVar5,2,uVar15);
        }
LAB_0c1a6324:
        *(uint *)(iVar5 + 0x18) = uVar14;
        if (*(char *)(iVar5 + 6) == '\x01') {
          if (bVar3) {
LAB_0c1a638a:
            *(undefined4 *)(iVar5 + 0x6c) = 1;
          }
          goto LAB_0c1a638e;
        }
      }
    }
  }
  return 1;
}


