// FUN_0c82e118 @ 0xc82e118  (thumb)

undefined4 *
FUN_0c82e118(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined1 auStack_168 [296];
  uint uStack_40;
  undefined4 *puStack_3c;
  uint *puStack_38;
  undefined4 *puStack_34;
  uint *puStack_30;
  undefined4 uStack_20;
  
  puVar14 = (uint *)param_1[1];
  *(undefined1 *)(param_1 + 7) = 0;
  puVar3 = param_1;
  puVar16 = (uint *)param_1[2];
  uStack_20 = param_4;
  if ((uint *)param_1[2] != puVar14) {
    do {
      while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        puVar16 = puVar15;
        if (puVar14 == puVar15) goto LAB_0c82e138;
      }
      puVar3 = (undefined4 *)FUN_0c688864(puVar16[-1],*puVar15 & 0xfffffffe);
      puVar16 = puVar15;
    } while (puVar14 != puVar15);
LAB_0c82e138:
    puVar16 = (uint *)param_1[1];
    uVar10 = (int)puVar14 - (int)puVar16;
    param_1[2] = puVar14;
    if (uVar10 < (uint)(param_1[3] - (int)puVar16)) {
      if (uVar10 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        if ((int)uVar10 < 0) {
          uVar18 = heapcheck();
          uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uStack_40 = uVar10;
          puStack_3c = param_1;
          puStack_38 = puVar14;
          puStack_34 = &uStack_20;
          puStack_30 = puVar16;
          puVar4 = (undefined1 *)FUN_0c1306b4((int)uVar18,uVar6,&stack0x0000028c);
          puVar13 = puVar4;
LAB_0c82e2c2:
          do {
            puVar5 = (undefined1 *)FUN_0c130bb0(puVar13,0x2f);
            while( true ) {
              if (puVar5 == (undefined1 *)0x0) {
                iVar7 = FUN_0c851c0c(puVar4);
                if (iVar7 == 0) {
                  puVar3 = (undefined4 *)FUN_0c222d10(0,auStack_168,puVar4,uVar6);
                  FUN_0c221d24(auStack_168);
                }
                else {
                  puVar3 = (undefined4 *)0x0;
                }
                goto LAB_0c82e31e;
              }
              if (puVar5 == puVar13) {
                puVar13 = puVar13 + 1;
                goto LAB_0c82e2c2;
              }
              *puVar5 = 0;
              iVar7 = FUN_0c851c0c(puVar4);
              if (iVar7 == 0) break;
              puVar13 = puVar5 + 1;
              *puVar5 = 0x2f;
              puVar5 = (undefined1 *)FUN_0c130bb0(puVar13,0x2f);
            }
            puVar3 = (undefined4 *)FUN_0c222d10(0,auStack_168,puVar4,uVar6);
            FUN_0c221d24(auStack_168);
            *puVar5 = 0x2f;
            if (puVar3 != (undefined4 *)0x0) {
LAB_0c82e31e:
              aod_alarm_cb(puVar4);
              return puVar3;
            }
            puVar13 = puVar5 + 1;
          } while( true );
        }
        puVar3 = (undefined4 *)FUN_0c689664(uVar10);
        puVar16 = (uint *)param_1[1];
        puVar14 = (uint *)param_1[2];
      }
      puVar17 = (undefined4 *)((int)puVar3 + uVar10);
      puVar9 = puVar17;
      puVar15 = puVar14;
      if (puVar14 == puVar16) {
        param_1[1] = puVar17;
        param_1[2] = puVar17;
        iVar7 = param_1[3];
        param_1[3] = puVar17;
      }
      else {
        do {
          puVar12 = puVar15 + -3;
          puVar3 = (undefined4 *)*puVar12;
          uVar10 = puVar15[-2];
          uVar8 = puVar15[-1];
          puVar15[-3] = 0;
          puVar9[-3] = puVar3;
          puVar9[-2] = uVar10;
          puVar9[-1] = uVar8;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar9 = puVar9 + -3;
          puVar15 = puVar12;
        } while (puVar16 != puVar12);
        iVar2 = -0xc - (int)puVar16;
        puVar16 = (uint *)param_1[1];
        puVar15 = (uint *)param_1[2];
        iVar7 = param_1[3];
        param_1[1] = puVar17 + ((((uint)((int)puVar14 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1)
                               * -3;
        param_1[2] = puVar17;
        param_1[3] = puVar17;
        if (puVar16 != puVar15) {
          do {
            while (puVar14 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar14 << 0x1f)) {
              puVar15 = puVar14;
              if (puVar14 == puVar16) goto LAB_0c82e232;
            }
            FUN_0c688864(puVar15[-1],*puVar14 & 0xfffffffe);
            puVar15 = puVar14;
          } while (puVar14 != puVar16);
          puVar3 = (undefined4 *)FUN_0c688864(puVar16,iVar7 - (int)puVar16);
          goto LAB_0c82e14c;
        }
      }
      if (puVar16 != (uint *)0x0) {
LAB_0c82e232:
        puVar3 = (undefined4 *)FUN_0c688864(puVar16,iVar7 - (int)puVar16);
      }
    }
  }
LAB_0c82e14c:
  bVar1 = *(byte *)(param_1 + 4);
  *param_1 = 0;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      *(ushort *)(param_1 + 4) = bVar1 & 1;
    }
  }
  else if (param_1[5] != 0) {
    *(undefined1 *)param_1[6] = 0;
    bVar1 = *(byte *)(param_1 + 0xc);
    param_1[5] = 0;
    goto joined_r0x0c82e168;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
joined_r0x0c82e168:
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      *(ushort *)(param_1 + 0xc) = bVar1 & 1;
    }
  }
  else if (param_1[0xd] != 0) {
    *(undefined1 *)param_1[0xe] = 0;
    param_1[0xd] = 0;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[10] != 0) {
    piVar11 = (int *)param_1[0xb];
    param_1[10] = 0;
    param_1[0xb] = 0;
    if (piVar11 != (int *)0x0) {
      iVar7 = piVar11[1];
      piVar11[1] = iVar7 + -1;
      puVar3 = (undefined4 *)0x0;
      if (iVar7 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        puVar3 = (undefined4 *)FUN_0c15ca60(piVar11);
      }
    }
  }
  return puVar3;
}


