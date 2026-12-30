// FUN_0c877658 @ 0xc877658  (thumb)

undefined4 * FUN_0c877658(int param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar8 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c87782c;
  }
  else {
    uVar15 = uVar4 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar8;
LAB_0c87782c:
    func_0x0c4c8db0(iVar8,param_2,uVar4);
  }
  *(undefined1 *)(iVar8 + uVar4) = 0;
  uVar19 = FUN_0c96594c(&uStack_34,&puStack_40,0x2c,1);
  uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
  puStack_5c = (undefined4 *)uVar19;
  if ((int)(uStack_34 << 0x1f) < 0) {
    uVar19 = FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
    puStack_5c = (undefined4 *)uVar19;
    if (puStack_3c == puStack_40) goto LAB_0c877802;
LAB_0c8776b6:
    puVar14 = puStack_3c;
    puVar10 = (undefined1 *)0x0;
    puVar17 = (undefined1 *)0x0;
    puVar13 = (undefined1 *)0x0;
    puVar11 = puStack_40;
    do {
      while( true ) {
        uVar19 = FUN_0c88639c(puVar11,uVar18);
        uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
        puStack_5c = (undefined4 *)uVar19;
        uVar2 = (undefined1)uVar19;
        if (puVar10 < puVar17) break;
        puVar9 = puVar10 + -(int)puVar13;
        puVar7 = puVar9 + 1;
        if ((int)puVar7 < 0) {
          uVar18 = 0xc877849;
          uVar19 = heapcheck();
          iVar8 = (int)((ulonglong)uVar19 >> 0x20);
          puVar6 = (undefined4 *)uVar19;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          piVar12 = *(int **)(iVar8 + 0xc0);
          piVar16 = *(int **)(iVar8 + 0xc4);
          if (piVar16 != piVar12) {
            iVar8 = *piVar12;
            puStack_6c = puVar10;
            puStack_68 = puVar13;
            puStack_64 = puVar11;
            puStack_60 = auStack_50;
            puStack_58 = puVar17;
            uStack_54 = uVar18;
            while( true ) {
              piVar12 = piVar12 + 1;
              FUN_0c886530(&uStack_7c,iVar8 + 0x39);
              iVar8 = iStack_74;
              uVar4 = uStack_78;
              if (-1 < (int)(uStack_7c << 0x1f)) {
                iVar8 = (int)&uStack_7c + 1;
                uVar4 = uStack_7c >> 1 & 0x7f;
              }
              FUN_0c15d1c0(puVar6,iVar8,uVar4);
              if ((int)(uStack_7c << 0x1f) < 0) {
                FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
              }
              if (piVar16 == piVar12) break;
              iVar8 = *piVar12;
              FUN_0c15dc40(puVar6,0x2cc2b850);
            }
          }
          return puVar6;
        }
        uVar4 = (int)puVar17 - (int)puVar13;
        if (uVar4 < 0x3fffffff) {
          if (((undefined1 *)(uVar4 * 2) < puVar7) ||
             (puVar7 = (undefined1 *)(uVar4 * 2), (undefined1 *)(uVar4 * 2) != (undefined1 *)0x0))
          goto LAB_0c877790;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = uVar2;
          }
          puVar7 = (undefined1 *)0x0;
          puVar17 = (undefined1 *)0x0;
          puVar3 = puStack_44;
        }
        else {
          puVar7 = (undefined1 *)0x7fffffff;
LAB_0c877790:
          uStack_4c = uVar4;
          puStack_48 = puVar9;
          puStack_44 = puVar7;
          puVar7 = (undefined1 *)FUN_0c689664(puVar7);
          puVar17 = puVar7 + (int)puStack_44;
          puVar9 = puVar7 + (int)puStack_48;
          uVar4 = uStack_4c;
          puVar3 = puStack_44;
          if (puVar9 != (undefined1 *)0x0) {
            puVar7[(int)puStack_48] = uVar2;
          }
        }
        puStack_44 = puVar9;
        puVar5 = puStack_44;
        puVar9 = puVar10;
        if (puVar13 != puVar10) {
          do {
            puVar9 = puVar9 + -1;
            puVar7 = puVar5 + -1;
            *puVar7 = *puVar9;
            puVar5 = puVar7;
          } while (puVar13 != puVar9);
          puVar5 = puStack_44 + ((int)puVar13 - (int)puVar10);
        }
        uVar19 = CONCAT44(uVar4,puVar7);
        puVar10 = puStack_44;
        if (puVar13 != (undefined1 *)0x0) {
          uVar19 = FUN_0c688864(puVar13);
          puVar10 = puStack_44;
          puVar3 = puStack_44;
        }
        puStack_44 = puVar3;
        uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
        puStack_5c = (undefined4 *)uVar19;
        puVar11 = puVar11 + 3;
        puVar10 = puVar10 + 1;
        puVar13 = puVar5;
        if (puVar14 == puVar11) goto LAB_0c877736;
      }
      if (puVar10 == (undefined1 *)0x0) {
        puVar10 = (undefined1 *)0x1;
      }
      else {
        *puVar10 = uVar2;
        puVar10 = puVar10 + 1;
      }
      puVar11 = puVar11 + 3;
    } while (puVar14 != puVar11);
LAB_0c877736:
    iVar8 = *(int *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc4) != iVar8) {
      puVar10 = puVar10 + -(int)puVar13;
      goto LAB_0c877740;
    }
LAB_0c87775e:
    if (puVar13 != (undefined1 *)0x0) goto LAB_0c8777ce;
  }
  else {
    if (puStack_3c != puStack_40) goto LAB_0c8776b6;
LAB_0c877802:
    iVar8 = *(int *)(param_1 + 0xc0);
    if (iVar8 == *(int *)(param_1 + 0xc4)) {
      puVar14 = puStack_40;
      if (puStack_40 == (uint *)0x0) {
        return puStack_5c;
      }
      goto LAB_0c877778;
    }
    puVar10 = (undefined1 *)0x0;
    puVar13 = puVar10;
    puVar17 = puVar10;
LAB_0c877740:
    puVar7 = (undefined1 *)0x0;
    do {
      while (iVar8 = *(int *)(iVar8 + (int)puVar7 * 4), puVar7 < puVar10) {
        puVar9 = puVar13 + (int)puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)(iVar8 + 0x39) = *puVar9;
        iVar8 = *(int *)(param_1 + 0xc0);
        if ((undefined1 *)(*(int *)(param_1 + 0xc4) - iVar8 >> 2) <= puVar7) goto LAB_0c87775e;
      }
      puVar7 = puVar7 + 1;
      *(undefined1 *)(iVar8 + 0x39) = *puVar13;
      iVar8 = *(int *)(param_1 + 0xc0);
    } while (puVar7 < (undefined1 *)(*(int *)(param_1 + 0xc4) - iVar8 >> 2));
LAB_0c8777ce:
    puStack_5c = (undefined4 *)FUN_0c688864(puVar13,(int)puVar17 - (int)puVar13);
  }
  puVar14 = puStack_40;
  puVar11 = puStack_3c;
  if (puStack_40 == (uint *)0x0) {
    return puStack_5c;
  }
  while (puVar11 != puVar14) {
    while (puVar1 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
      puVar11 = puVar1;
      if (puVar1 == puVar14) goto LAB_0c877778;
    }
    FUN_0c688864(puVar11[-1],*puVar1 & 0xfffffffe);
    puVar11 = puVar1;
  }
LAB_0c877778:
  puStack_3c = puVar14;
  puVar6 = (undefined4 *)FUN_0c688864(puStack_40,iStack_38 - (int)puStack_40);
  return puVar6;
}


