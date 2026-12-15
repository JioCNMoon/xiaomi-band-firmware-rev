// FUN_0c4da340 @ 0xc4da340  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4da340(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 auStack_48 [3];
  undefined4 auStack_3c [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  auStack_3c[0] = uRam2cdb495c;
  auStack_3c[1] = uRam2cdb4960;
  auStack_3c[2] = uRam2cdb4964;
  auStack_3c[3] = uRam2cdb4968;
  uStack_2c = uRam2cdb496c;
  auStack_48[0] = uRam2cdb4970;
  auStack_48[1] = uRam2cdb4974;
  auStack_48[2] = uRam2cdb4978;
  puVar8 = auStack_3c;
  do {
    while( true ) {
      puVar5 = puVar8 + 1;
      uVar2 = FUN_0c4c1a64(param_2,*puVar8);
      puVar7 = *(undefined4 **)(param_1 + 0x74);
      puVar6 = *(undefined4 **)(param_1 + 0x78);
      puVar8 = puVar5;
      if (puVar6 <= puVar7) break;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar2;
      }
      *(undefined4 **)(param_1 + 0x74) = puVar7 + 1;
LAB_0c4da378:
      if (&uStack_28 == puVar5) goto LAB_0c4da418;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x70);
    iVar11 = (int)puVar7 - (int)puVar3;
    uVar13 = (iVar11 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c4da51c;
    uVar1 = (int)puVar6 - (int)puVar3 >> 2;
    if ((uint)((int)puVar6 - (int)puVar3) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar13) {
        iVar12 = iVar11 + 4;
        goto LAB_0c4da3c0;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar12 = uVar1 << 3;
        goto LAB_0c4da3c0;
      }
      iVar4 = 0;
      iVar12 = 0;
    }
    else {
      iVar12 = -4;
LAB_0c4da3c0:
      iVar4 = FUN_0c9c1e5c(iVar12);
      puVar3 = *(undefined4 **)(param_1 + 0x70);
      puVar7 = *(undefined4 **)(param_1 + 0x74);
      puVar6 = *(undefined4 **)(param_1 + 0x78);
      iVar12 = iVar12 + iVar4;
    }
    puVar16 = (undefined4 *)(iVar4 + iVar11);
    if (puVar16 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + iVar11) = uVar2;
    }
    puVar14 = puVar16 + 1;
    puVar15 = puVar7;
    puVar10 = puVar16;
    if (puVar3 != puVar7) {
      do {
        puVar9 = puVar15;
        puVar15 = puVar9 + -1;
        puVar10[-1] = *puVar15;
        puVar10 = puVar10 + -1;
      } while (puVar3 != puVar15);
      puVar16 = (undefined4 *)((int)puVar16 + ~((int)puVar7 - (int)puVar9 & 0xfffffffcU ^ 3));
    }
    *(undefined4 **)(param_1 + 0x70) = puVar16;
    *(undefined4 **)(param_1 + 0x74) = puVar14;
    *(int *)(param_1 + 0x78) = iVar12;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c4da378;
    FUN_0c9c1eac(puVar3,(int)puVar6 - (int)puVar3);
  } while (&uStack_28 != puVar5);
LAB_0c4da418:
  puVar8 = auStack_48;
  do {
    puVar6 = puVar8 + 1;
    uVar2 = FUN_0c4c1a64(param_2,*puVar8);
    puVar8 = *(undefined4 **)(param_1 + 0x80);
    puVar7 = *(undefined4 **)(param_1 + 0x84);
    if (puVar8 < puVar7) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = uVar2;
      }
      *(undefined4 **)(param_1 + 0x80) = puVar8 + 1;
    }
    else {
      puVar5 = *(undefined4 **)(param_1 + 0x7c);
      iVar11 = (int)puVar8 - (int)puVar5;
      uVar13 = (iVar11 >> 2) + 1;
      if (0x3fffffff < uVar13) {
LAB_0c4da51c:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = (int)puVar7 - (int)puVar5 >> 2;
      if ((uint)((int)puVar7 - (int)puVar5) < 0x7ffffff9) {
        if (uVar1 * 2 < uVar13) {
          iVar12 = iVar11 + 4;
          goto LAB_0c4da49a;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar12 = uVar1 << 3;
          goto LAB_0c4da49a;
        }
        iVar4 = 0;
        iVar12 = 0;
      }
      else {
        iVar12 = -4;
LAB_0c4da49a:
        iVar4 = FUN_0c9c1e5c(iVar12);
        puVar5 = *(undefined4 **)(param_1 + 0x7c);
        puVar8 = *(undefined4 **)(param_1 + 0x80);
        puVar7 = *(undefined4 **)(param_1 + 0x84);
        iVar12 = iVar12 + iVar4;
      }
      puVar3 = (undefined4 *)(iVar4 + iVar11);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + iVar11) = uVar2;
      }
      puVar10 = puVar3 + 1;
      puVar16 = puVar8;
      puVar15 = puVar3;
      if (puVar5 != puVar8) {
        do {
          puVar14 = puVar16;
          puVar16 = puVar14 + -1;
          puVar15[-1] = *puVar16;
          puVar15 = puVar15 + -1;
        } while (puVar5 != puVar16);
        puVar3 = (undefined4 *)((int)puVar3 + ~((int)puVar8 - (int)puVar14 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(param_1 + 0x7c) = puVar3;
      *(undefined4 **)(param_1 + 0x80) = puVar10;
      *(int *)(param_1 + 0x84) = iVar12;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar5,(int)puVar7 - (int)puVar5);
      }
    }
    puVar8 = puVar6;
    if (auStack_3c == puVar6) {
      uVar2 = FUN_0c4c1a64(param_2,0x2ccef414);
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      uVar2 = FUN_0c4c1a64(param_2,0x2cd026e8);
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      return;
    }
  } while( true );
}


