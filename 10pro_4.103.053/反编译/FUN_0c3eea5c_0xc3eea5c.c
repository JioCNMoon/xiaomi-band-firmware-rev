// FUN_0c3eea5c @ 0xc3eea5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3eea5c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *puVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar7 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c3eec70;
  }
  else {
    uVar9 = uVar4 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c9c1e5c(uVar9);
    uStack_34 = uVar9 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar7;
LAB_0c3eec70:
    func_0x0c595e30(iVar7,param_2,uVar4);
  }
  *(undefined1 *)(iVar7 + uVar4) = 0;
  FUN_0c4a5e00(&uStack_34,&puStack_40,0x2c,1);
  uVar4 = uStack_34 << 0x1f;
  if ((int)uVar4 < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    uVar4 = extraout_r1_00;
    if (puStack_3c != puStack_40) goto LAB_0c3eeaba;
LAB_0c3eec46:
    iVar7 = *(int *)(param_1 + 0xc0);
    if (iVar7 == *(int *)(param_1 + 0xc4)) {
      puVar12 = puStack_3c;
      puVar16 = puStack_3c;
      if (puStack_3c == (uint *)0x0) {
        return;
      }
      goto LAB_0c3eebc0;
    }
    puVar13 = (undefined4 *)0x0;
    puVar15 = puVar13;
    puVar18 = puVar13;
LAB_0c3eeb82:
    uVar4 = 0;
    puVar10 = puVar15;
    do {
      while ((uint)((int)puVar13 - (int)puVar15 >> 2) <= uVar4) {
        iVar3 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*(int *)(iVar7 + iVar3) + 0x10) = *puVar15;
        iVar7 = *(int *)(param_1 + 0xc0);
        puVar10 = puVar10 + 1;
        if ((uint)(*(int *)(param_1 + 0xc4) - iVar7 >> 2) <= uVar4) goto LAB_0c3eec0c;
      }
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(iVar7 + iVar3) + 0x10) = *puVar10;
      iVar7 = *(int *)(param_1 + 0xc0);
      puVar10 = puVar10 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xc4) - iVar7 >> 2));
  }
  else {
    if (puStack_3c == puStack_40) goto LAB_0c3eec46;
LAB_0c3eeaba:
    puVar14 = puStack_3c;
    pbVar17 = (byte *)((int)puStack_40 + 1);
    puVar18 = (undefined4 *)0x0;
    puVar13 = (undefined4 *)0x0;
    puVar15 = (undefined4 *)0x0;
    do {
      while( true ) {
        pbVar5 = pbVar17;
        if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
          pbVar5 = *(byte **)(pbVar17 + 7);
        }
        uVar19 = FUN_0c4abbac(pbVar5,uVar4);
        uVar4 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar6 = (undefined4)uVar19;
        if (puVar13 < puVar18) break;
        puVar10 = (undefined4 *)((int)puVar13 - (int)puVar15);
        uVar9 = ((int)puVar10 >> 2) + 1;
        if (0x3fffffff < uVar9) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar4 = (int)puVar18 - (int)puVar15;
        uVar1 = (int)uVar4 >> 2;
        if (uVar4 < 0x7ffffff9) {
          if (uVar1 * 2 < uVar9) {
            puVar18 = puVar10 + 1;
            goto LAB_0c3eeb1e;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            puVar18 = (undefined4 *)(uVar1 << 3);
            goto LAB_0c3eeb1e;
          }
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar6;
          }
          puVar18 = (undefined4 *)0x0;
        }
        else {
          puVar18 = (undefined4 *)0xfffffffc;
LAB_0c3eeb1e:
          iVar7 = FUN_0c9c1e5c(puVar18);
          if ((undefined4 *)(iVar7 + (int)puVar10) != (undefined4 *)0x0) {
            *(undefined4 *)(iVar7 + (int)puVar10) = uVar6;
          }
          puVar18 = (undefined4 *)((int)puVar18 + iVar7);
          puVar10 = (undefined4 *)(iVar7 + (int)puVar10);
        }
        puVar8 = puVar10;
        puVar11 = puVar13;
        if (puVar13 != puVar15) {
          do {
            puVar11 = puVar11 + -1;
            puVar8[-1] = *puVar11;
            puVar8 = puVar8 + -1;
          } while (puVar11 != puVar15);
          puVar8 = (undefined4 *)
                   ((int)puVar10 + ~((int)puVar13 + (-4 - (int)puVar15) & 0xfffffffcU ^ 3));
        }
        if (puVar15 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar15);
          uVar4 = extraout_r1;
        }
        puVar12 = (uint *)(pbVar17 + 0xb);
        puVar13 = puVar10 + 1;
        pbVar17 = pbVar17 + 0xc;
        puVar15 = puVar8;
        if (puVar14 == puVar12) goto LAB_0c3eeb7a;
      }
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x4;
      }
      else {
        *puVar13 = uVar6;
        puVar13 = puVar13 + 1;
      }
      puVar12 = (uint *)(pbVar17 + 0xb);
      pbVar17 = pbVar17 + 0xc;
    } while (puVar14 != puVar12);
LAB_0c3eeb7a:
    iVar7 = *(int *)(param_1 + 0xc0);
    if (iVar7 != *(int *)(param_1 + 0xc4)) goto LAB_0c3eeb82;
  }
  if (puVar15 != (undefined4 *)0x0) {
LAB_0c3eec0c:
    FUN_0c9c1eac(puVar15,(int)puVar18 - (int)puVar15);
  }
  puVar16 = puStack_40;
  puVar14 = puStack_3c;
  puVar12 = puStack_3c;
  if (puStack_40 == (uint *)0x0) {
    return;
  }
  while (puVar16 != puVar14) {
    while (puVar2 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
      puVar12 = puStack_40;
      puVar14 = puVar2;
      if (puVar16 == puVar2) goto LAB_0c3eebc0;
    }
    FUN_0c9c1eac(puVar14[-1],*puVar2 & 0xfffffffe);
    puVar14 = puVar2;
    puVar12 = puStack_40;
  }
LAB_0c3eebc0:
  puStack_3c = puVar16;
  FUN_0c9c1eac(puVar12,iStack_38 - (int)puVar12);
  return;
}


