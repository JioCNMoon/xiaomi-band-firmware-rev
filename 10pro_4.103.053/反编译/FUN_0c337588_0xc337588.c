// FUN_0c337588 @ 0xc337588  (thumb)

uint FUN_0c337588(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 uint param_5,uint param_6,int param_7)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int extraout_r1;
  uint *puVar17;
  code *pcVar18;
  ushort uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  int *piVar33;
  uint *puVar34;
  undefined1 *puVar35;
  bool bVar36;
  int *piStack_5c;
  undefined2 uStack_52;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  uVar9 = (*(code *)param_1[0x12])(param_2,param_3);
  piStack_5c = (int *)0x3;
  do {
    uVar24 = param_1[0x26];
    uVar29 = param_1[0x28] - 1U & uVar9;
    iVar20 = param_1[0x27] + param_1[0x25] + (uint)CARRY4(uVar24,param_1[0x24]);
    bVar36 = uVar24 + param_1[0x24] <= uVar29;
    uVar21 = -(uint)!bVar36 - iVar20;
    if ((uint)-iVar20 < (uint)bVar36) {
      uVar29 = uVar24 - 1 & uVar9;
    }
    if (param_1[0x16] == 0) {
LAB_0c337690:
      uVar21 = FUN_0c336bf8(param_1,&piStack_40,uVar21);
      piVar8 = piStack_40;
      if (uVar21 != 0) {
        return uVar21;
      }
      piVar10 = (int *)FUN_0c32e7b0(param_1,piStack_40,0);
      if (piVar10 == (int *)0x0) {
        return 0xffffffff;
      }
      puVar31 = *(undefined1 **)piVar10[1];
      piStack_50 = piVar10;
      uVar21 = (**(code **)(*(int *)*piVar10 + 0x14))();
      if (uVar21 == 0) {
        puVar31[1] = 0;
        *puVar31 = 0;
        *(undefined2 *)((int)piVar10 + 10) = 0xc;
        puVar31[2] = 0;
        puVar31[0xb] = 0;
        puVar31[10] = 0;
        puVar31[9] = 0;
        puVar31[8] = 0;
        puVar31[7] = 0;
        puVar31[6] = 0;
        puVar31[5] = 0;
        puVar31[4] = 0;
        *(undefined2 *)(puVar31 + 0xc) = 0;
        puVar31[3] = 0xc;
        uVar21 = *(int *)(*piVar10 + 0x80) - 0xc;
        uVar24 = uVar21 & 0xffff;
        puVar31[0xf] = (char)uVar24;
        puVar31[0xe] = (char)(uVar24 >> 8);
        *(short *)(piVar10 + 0xf) = (short)uVar21;
        uVar21 = FUN_0c337408(piVar10,param_2,param_3,param_4,param_5,param_6,uVar9,1);
        if (uVar21 == 0) {
          uVar21 = FUN_0c336c98(param_1,piVar8[3],uVar29,0,piVar8[2],piVar8[3]);
        }
      }
      (**(code **)(*param_1 + 0x24))(piVar8);
      return uVar21;
    }
    uVar21 = param_1[0x15];
    puVar25 = *(uint **)(uVar21 + (param_1[0x17] - 1U & uVar29) * 4);
    while( true ) {
      if (puVar25 == (uint *)0x0) goto LAB_0c337690;
      uVar21 = puVar25[1];
      if (uVar21 == 0 && uVar29 == *puVar25) break;
      puVar25 = (uint *)puVar25[6];
    }
    uVar21 = FUN_0c332acc(param_1,&piStack_50,puVar25[2],puVar25[3],&piStack_50);
    piVar8 = piStack_50;
    if (uVar21 != 0) {
      return uVar21;
    }
    iVar20 = FUN_0c332910(piStack_50,param_2,param_3,uVar9);
    if (iVar20 != 0) {
      puVar26 = *(undefined4 **)(iVar20 + 0x20);
      piVar10 = (int *)*puVar26;
      piStack_5c = piVar8;
      puVar27 = (undefined4 *)*piVar10;
      if (param_7 == 0) {
        uVar24 = (*(code *)puVar27[5])(puVar26[1]);
        uVar21 = uVar24;
        if (uVar24 != 0) goto LAB_0c33767a;
        uVar3 = (undefined1)param_5;
        uVar4 = (undefined1)(param_5 >> 8);
        uVar5 = (undefined1)(param_5 >> 0x10);
        uVar6 = (undefined1)(param_5 >> 0x18);
        if (*(int *)(iVar20 + 0x18) != 0 || *(int *)(iVar20 + 0x1c) != 0) {
          pcVar18 = (code *)((undefined4 *)*piVar10)[2];
          uVar9 = (*pcVar18)(*(undefined4 *)*piVar10,pcVar18,*(undefined4 *)(iVar20 + 0x28),
                             *(undefined4 *)(iVar20 + 0x2c),&piStack_4c);
          piVar33 = piStack_4c;
          if (uVar9 != 0) goto LAB_0c338040;
          FUN_0c32e798(*piStack_4c,&piStack_40);
          piStack_48 = piVar33;
          uVar9 = uStack_3c;
          piVar33 = piStack_40;
          goto LAB_0c337eba;
        }
        uVar9 = *(uint *)(iVar20 + 0xc);
        piVar10 = (int *)puVar26[1];
        uVar29 = (uint)*(ushort *)(iVar20 + 0x24);
        uVar24 = *(int *)(iVar20 + 4) + 0x1a;
        iVar12 = uVar29 + uVar24 + *piVar10;
        if (uVar9 == param_6 && *(uint *)(iVar20 + 8) == param_5) {
          if ((param_4 != (undefined1 *)0x0) && (iVar12 != 0)) {
            FUN_0c32f060(param_4,iVar12,param_5);
          }
          goto LAB_0c33767a;
        }
        if (uVar9 < param_6 || param_6 - uVar9 < (uint)(*(uint *)(iVar20 + 8) <= param_5)) {
          piStack_40 = (int *)((uint)piStack_40 & 0xffff0000);
          iVar12 = FUN_0c334b18(puVar26,iVar12,uVar24 + param_5,param_6 + CARRY4(uVar24,param_5),
                                &piStack_40);
          if (iVar12 == 0) {
            iVar12 = *(int *)(iVar20 + 8);
            uVar2 = *(undefined2 *)(iVar20 + 0x24);
            FUN_0c3330f8(iVar20,(uint)piStack_40 & 0xffff,param_4,param_6,param_5,param_6);
            if (3 < (*(int *)(iVar20 + 4) + iVar12 + 0x1aU & 0xffff)) {
              FUN_0c32f13c(puVar26,uVar2);
            }
            goto LAB_0c33767a;
          }
          uVar9 = FUN_0c336e88(iVar20,*(int *)puVar26[1] + *(ushort *)(iVar20 + 0x24) + 0x1a,
                               *(undefined4 *)(iVar20 + 4),param_4,param_5,param_6,0);
          if (uVar9 != 0) goto LAB_0c338040;
          iVar12 = *(int *)puVar26[1];
          iVar16 = *(ushort *)(iVar20 + 0x24) + 8;
          iVar15 = iVar12 + iVar16;
          *(undefined1 *)(iVar15 + 6) = uVar4;
          *(undefined1 *)(iVar15 + 5) = uVar5;
          *(undefined1 *)(iVar15 + 7) = uVar3;
          *(undefined1 *)(iVar15 + 4) = uVar6;
          *(uint *)(iVar12 + iVar16) =
               param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
               param_6 << 0x18;
          if (3 < (*(int *)(iVar20 + 4) + (uint)*(ushort *)(iVar20 + 8) & 0xffff)) {
            FUN_0c32f13c(puVar26,*(short *)(iVar20 + 0x24) + 0x1a);
          }
        }
        else {
          if ((param_4 != (undefined1 *)0x0) && (iVar12 != 0)) {
            FUN_0c32f060(param_4,iVar12,param_5);
            uVar29 = (uint)*(ushort *)(iVar20 + 0x24);
            piVar10 = (int *)puVar26[1];
          }
          iVar12 = *piVar10;
          iVar15 = iVar12 + uVar29 + 8;
          *(undefined1 *)(iVar15 + 6) = uVar4;
          *(undefined1 *)(iVar15 + 5) = uVar5;
          *(undefined1 *)(iVar15 + 7) = uVar3;
          *(undefined1 *)(iVar15 + 4) = uVar6;
          *(uint *)(iVar12 + uVar29 + 8) =
               param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
               param_6 << 0x18;
          uVar9 = (uint)*(ushort *)(iVar20 + 8) - (param_5 & 0xffff);
          uVar24 = uVar9 & 0xffff;
          if (3 < uVar24) {
            uVar29 = (param_5 & 0xffff) + 0x1a + (uint)*(ushort *)(iVar20 + 0x24) +
                     *(int *)(iVar20 + 4);
            uVar28 = uVar29 & 0xffff;
            *(uint *)(*(int *)puVar26[1] + uVar28) =
                 (uint)(*(ushort *)((int)puVar26 + 10) >> 8) |
                 (*(ushort *)((int)puVar26 + 10) & 0xff) << 8 | (uVar24 >> 8) << 0x10 |
                 uVar24 << 0x18;
            iVar12 = *(int *)puVar26[1];
            *(char *)(iVar12 + 3) = (char)uVar28;
            *(char *)(iVar12 + 2) = (char)(uVar28 >> 8);
            *(short *)((int)puVar26 + 10) = (short)uVar29;
            *(short *)(puVar26 + 0xf) = (short)uVar9 + *(short *)(puVar26 + 0xf);
          }
        }
        *(uint *)(iVar20 + 8) = param_5;
        *(uint *)(iVar20 + 0xc) = param_6;
      }
      else {
        uVar24 = *(uint *)(iVar20 + 8);
        uVar21 = *(uint *)(iVar20 + 0xc);
        uVar9 = uVar21 + param_6 + CARRY4(uVar24,param_5);
        if (uVar9 <= uVar21 && (uint)(uVar24 <= uVar24 + param_5) <= uVar9 - uVar21) {
          (*(code *)puVar27[0xf])(*puVar27,0x2cbf7f88);
          uVar21 = 0xfffffff9;
          goto LAB_0c33767a;
        }
        uVar21 = (*(code *)puVar27[5])(puVar26[1]);
        if (uVar21 != 0) goto LAB_0c33767a;
        if (*(int *)(iVar20 + 0x18) != 0 || *(int *)(iVar20 + 0x1c) != 0) {
          pcVar18 = (code *)((undefined4 *)*piVar10)[2];
          uVar21 = (*pcVar18)(*(undefined4 *)*piVar10,pcVar18,*(undefined4 *)(iVar20 + 0x28),
                              *(undefined4 *)(iVar20 + 0x2c),&piStack_48);
          if (uVar21 != 0) goto LAB_0c33767a;
          iVar12 = FUN_0c32e798(*piStack_48,&piStack_40);
          uVar9 = *(uint *)(iVar20 + 8);
          puVar35 = (undefined1 *)(iVar12 + piVar10[0x20]);
          uVar24 = *(uint *)(iVar20 + 0xc);
          puVar27 = (undefined4 *)*piVar10;
          puVar31 = (undefined1 *)(iVar12 + (uint)*(ushort *)(iVar20 + 0x30));
          uVar21 = piVar10[0x20] - (uint)*(ushort *)(iVar20 + 0x30);
          goto LAB_0c337bd0;
        }
        piStack_44 = (int *)((uint)piStack_44 & 0xffff0000);
        uVar24 = param_5 + *(uint *)(iVar20 + 8);
        uVar9 = *(int *)(iVar20 + 4) + 0x1a;
        iVar12 = FUN_0c334b18(puVar26,&piStack_44,uVar24 + uVar9,
                              param_6 + *(int *)(iVar20 + 0xc) +
                                        (uint)CARRY4(param_5,*(uint *)(iVar20 + 8)) +
                              (uint)CARRY4(uVar24,uVar9),&piStack_44);
        if (iVar12 == 0) {
          uVar19 = *(ushort *)(iVar20 + 0x24);
          piStack_40 = piVar10 + 1;
          iVar12 = *(int *)(iVar20 + 8);
          uStack_3c = uVar21;
          uStack_38 = uVar21;
          uStack_34 = uVar21;
          uStack_30 = uVar21;
          uVar9 = FUN_0c330228(&piStack_40,
                               *(int *)puVar26[1] + *(int *)(iVar20 + 4) + 0x1a + (uint)uVar19,
                               iVar12);
          if ((uVar9 == 0) && (uVar9 = FUN_0c330228(&piStack_40,param_4,param_5), uVar9 == 0)) {
            FUN_0c3330f8(iVar20,(uint)piStack_44 & 0xffff,uStack_3c,uStack_38,uStack_38,0);
            if (3 < (*(int *)(iVar20 + 4) + iVar12 + 0x1aU & 0xffff)) {
              FUN_0c32f13c(puVar26,(uint)uVar19);
            }
            FUN_0c32fc2c(&piStack_40);
          }
          else {
            FUN_0c32fc2c(&piStack_40);
            uVar21 = uVar9;
          }
        }
        else {
          uVar9 = FUN_0c336e88(iVar20,*(int *)puVar26[1] + *(ushort *)(iVar20 + 0x24) + 0x1a,
                               *(int *)(iVar20 + 4),
                               *(int *)(iVar20 + 4) + 0x1a + (uint)*(ushort *)(iVar20 + 0x24) +
                               *(int *)puVar26[1],*(undefined4 *)(iVar20 + 8),
                               *(undefined4 *)(iVar20 + 0xc),param_4);
          if (uVar9 != 0) goto LAB_0c338040;
          uVar9 = param_5 + *(uint *)(iVar20 + 8);
          uVar24 = param_6 + *(int *)(iVar20 + 0xc) + (uint)CARRY4(param_5,*(uint *)(iVar20 + 8));
          iVar15 = *(int *)puVar26[1];
          iVar12 = *(ushort *)(iVar20 + 0x24) + 8;
          *(uint *)(iVar15 + iVar12) =
               uVar24 >> 0x18 | (uVar24 >> 0x10 & 0xff) << 8 | (uVar24 >> 8 & 0xff) << 0x10 |
               uVar24 * 0x1000000;
          *(uint *)(iVar15 + iVar12 + 4) =
               uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
          uVar9 = *(int *)(iVar20 + 4) + (uint)*(ushort *)(iVar20 + 8);
          uVar24 = uVar9 & 0xffff;
          if (3 < uVar24) {
            uVar19 = *(short *)(iVar20 + 0x24) + 0x1a;
            *(uint *)(*(int *)puVar26[1] + (uint)uVar19) =
                 (uint)(*(ushort *)((int)puVar26 + 10) >> 8) |
                 (*(ushort *)((int)puVar26 + 10) & 0xff) << 8 | (uVar24 >> 8) << 0x10 |
                 uVar24 << 0x18;
            iVar12 = *(int *)puVar26[1];
            *(char *)(iVar12 + 3) = (char)uVar19;
            *(char *)(iVar12 + 2) = (char)(uVar19 >> 8);
            *(ushort *)((int)puVar26 + 10) = uVar19;
            *(short *)(puVar26 + 0xf) = (short)uVar9 + *(short *)(puVar26 + 0xf);
          }
          uVar9 = *(uint *)(iVar20 + 8);
          *(uint *)(iVar20 + 8) = uVar9 + param_5;
          *(uint *)(iVar20 + 0xc) = param_6 + *(int *)(iVar20 + 0xc) + (uint)CARRY4(uVar9,param_5);
        }
      }
      goto LAB_0c33767a;
    }
    uVar21 = FUN_0c337408(piVar8,param_2,param_3,param_4,param_5,param_6,uVar9,0);
    if (uVar21 == 0xffffffb7) {
      piVar10 = (int *)*piVar8;
      if (piVar10[0x16] == 0) goto LAB_0c337a18;
      puVar25 = *(uint **)(piVar10[0x15] + (piVar10[0x17] - 1U & piVar10[0x24]) * 4);
      while( true ) {
        if (puVar25 == (uint *)0x0) goto LAB_0c337a18;
        if (piVar10[0x25] == puVar25[1] && piVar10[0x24] == *puVar25) break;
        puVar25 = (uint *)puVar25[6];
      }
      uVar21 = FUN_0c332acc(piVar10,&piStack_4c,puVar25[2],puVar25[3],&piStack_4c);
      if ((uVar21 != 0) ||
         (uVar21 = FUN_0c336bf8(piVar10,&piStack_48), piVar33 = piStack_48, uVar21 != 0))
      goto LAB_0c337662;
      piVar11 = (int *)FUN_0c32e7b0(piVar10,piStack_48,0);
      if (piVar11 == (int *)0x0) {
LAB_0c337e4e:
        piStack_5c = piVar8;
        uVar21 = 0xffffffff;
        piVar8 = piStack_5c;
        goto LAB_0c33767a;
      }
      puVar31 = *(undefined1 **)piVar11[1];
      uVar21 = (**(code **)(*(int *)*piVar11 + 0x14))();
      if (uVar21 != 0) {
LAB_0c337a34:
        (**(code **)(*piVar10 + 0x24))(piVar11[1]);
        goto LAB_0c337662;
      }
      puVar31[1] = 0;
      *puVar31 = 0;
      *(undefined2 *)((int)piVar11 + 10) = 0xc;
      puVar31[3] = 0xc;
      puVar31[2] = 0;
      puVar31[0xb] = 0;
      puVar31[10] = 0;
      puVar31[9] = 0;
      puVar31[8] = 0;
      puVar31[7] = 0;
      puVar31[6] = 0;
      puVar31[5] = 0;
      puVar31[4] = 0;
      *(undefined2 *)(puVar31 + 0xc) = 0;
      uVar21 = *(int *)(*piVar11 + 0x80) - 0xc;
      uVar24 = uVar21 & 0xffff;
      puVar31[0xf] = (char)uVar24;
      puVar31[0xe] = (char)(uVar24 >> 8);
      *(short *)(piVar11 + 0xf) = (short)uVar21;
      uVar24 = FUN_0c336c98(piVar10,piVar10[0x25],piVar10[0x24] + piVar10[0x26],
                            piVar10[0x25] +
                            piVar10[0x27] + (uint)CARRY4(piVar10[0x24],piVar10[0x26]),
                            *(undefined8 *)(piVar33 + 2));
      uVar21 = uVar24;
      if (uVar24 != 0) goto LAB_0c337a34;
      piStack_40 = (int *)(*piStack_4c + 4);
      iVar30 = *(int *)(piVar8[1] + 8);
      iVar20 = *(int *)(piVar8[1] + 0xc);
      iVar12 = *(int *)(piStack_4c[1] + 8);
      iVar15 = *(int *)(piStack_4c[1] + 0xc);
      iVar22 = piVar10[0x28];
      uVar29 = piVar10[0x24];
      iVar16 = piVar10[0x25];
      uStack_3c = uVar24;
      uStack_38 = uVar24;
      uStack_34 = uVar24;
      uStack_30 = uVar24;
      if ((uint *)piStack_4c[7] == (uint *)0x0) {
        FUN_0c32fc2c(&piStack_40);
      }
      else {
        iVar13 = iVar16;
        puVar25 = (uint *)piStack_4c[7];
        do {
          puVar34 = (uint *)puVar25[0x12];
          if (iVar16 != 0 || uVar29 != (*puVar25 & iVar22 - 1U)) {
            if (puVar25[6] != 0 || puVar25[7] != 0) {
              piStack_44 = piVar11;
              iVar13 = FUN_0c334b18(piVar11,iVar13,0x1a,0,&uStack_52);
              piVar33 = piVar11;
              if ((iVar13 == 0) ||
                 (uVar21 = FUN_0c337228(*piVar11,piVar11[0xb],0x1a,0,&uStack_52),
                 piVar33 = piStack_44, uVar21 == 0)) {
                iVar13 = *piVar33;
                puVar14 = (uint *)FUN_0c32e5d4(iVar13 + 4U,0x58);
                if (puVar14 == (uint *)0x0) {
                  FUN_0c32fc2c(&piStack_40);
                  (**(code **)(*piVar10 + 0x24))(piVar11[1]);
                  goto LAB_0c337e4e;
                }
                *(undefined2 *)puVar14 = 0;
                *(undefined1 *)((int)puVar14 + 2) = 0;
                puVar17 = puVar14;
                do {
                  *(undefined1 *)((int)puVar17 + 3) = 0;
                  if (puVar17 == puVar14 + 0x15) break;
                  *(undefined1 *)(puVar17 + 1) = 0;
                  *(undefined1 *)((int)puVar17 + 5) = 0;
                  *(undefined1 *)((int)puVar17 + 6) = 0;
                  puVar17 = puVar17 + 1;
                } while (puVar17 != puVar14 + 0x16);
                puVar14[0xd] = iVar13 + 4U;
                puVar14[0xe] = 0;
                puVar14[0xf] = 0;
                puVar14[0x10] = 0;
                puVar14[0x11] = 0;
                puVar14[8] = (uint)piVar33;
                *(undefined2 *)(puVar14 + 9) = uStack_52;
                uVar21 = puVar25[3];
                puVar14[2] = puVar25[2];
                puVar14[3] = uVar21;
                puVar14[1] = puVar25[1];
                uVar21 = puVar25[7];
                puVar14[6] = puVar25[6];
                puVar14[7] = uVar21;
                *(short *)(puVar14 + 0xc) = (short)puVar25[0xc];
                uVar21 = puVar25[0xb];
                puVar14[10] = puVar25[10];
                puVar14[0xb] = uVar21;
                *puVar14 = *puVar25;
                if (puVar25[0xf] != 0) {
                  FUN_0c330228(puVar14 + 0xd,puVar25[0xe]);
                }
                uVar21 = FUN_0c32fd80(puVar14);
                if (uVar21 == 0) {
                  FUN_0c32f54c(puVar14);
                  goto LAB_0c337926;
                }
              }
              FUN_0c32fc2c(&piStack_40);
              goto LAB_0c337a34;
            }
            if ((int)(uStack_30 << 0x1d) < 0) {
              uStack_30 = uStack_30 & 0xfffffffb;
              uStack_3c = uVar24;
              uStack_34 = uVar24;
            }
            uStack_38 = uVar24;
            if ((((puVar25[0xf] == 0) && (uVar21 = FUN_0c3321b0(puVar25,puVar25 + 0xd), uVar21 != 0)
                 ) || (uVar21 = FUN_0c333d0c(puVar25,&piStack_40), uVar21 != 0)) ||
               (uVar21 = FUN_0c337408(piVar11,puVar25[0xe],puVar25[0xf],uStack_3c,uStack_38,0,
                                      *puVar25,1), uVar21 != 0)) {
              FUN_0c32fc2c(&piStack_40);
              goto LAB_0c337a34;
            }
LAB_0c337926:
            FUN_0c330da4(puVar25);
            iVar13 = extraout_r1;
          }
          puVar25 = puVar34;
        } while (puVar34 != (uint *)0x0);
        FUN_0c32fc2c(&piStack_40);
      }
      uVar21 = piVar10[0x24];
      piVar10[0x24] = uVar21 + 1;
      piVar10[0x25] = piVar10[0x25] + (uint)(0xfffffffe < uVar21);
      uVar21 = (**(code **)(*piVar10 + 0x14))(piVar10[0x14]);
      if (uVar21 != 0) goto LAB_0c337662;
      uVar21 = piVar10[0x24];
      uVar24 = piVar10[0x25];
      if ((uint)piVar10[0x27] < uVar24 ||
          uVar24 - piVar10[0x27] < (uint)((uint)piVar10[0x26] <= uVar21)) {
        uVar21 = piVar10[0x28];
        piVar10[0x26] = uVar21;
        piVar10[0x27] = piVar10[0x29];
        iVar16 = piVar10[0x29] * 2 + (uint)CARRY4(uVar21,uVar21);
        piVar10[0x28] = uVar21 * 2;
        piVar10[0x24] = 0;
        piVar10[0x25] = 0;
        piVar10[0x29] = iVar16;
        if (uVar21 * 2 == 0 && iVar16 == 0) {
          piStack_5c = piVar8;
          (*(code *)((undefined4 *)*piVar10)[0xf])(*(undefined4 *)*piVar10,0x2cbf81e0);
          uVar21 = 0xfffffff9;
          piVar8 = piStack_5c;
          goto LAB_0c33767a;
        }
        iVar16 = *(int *)piVar10[0x14];
        *(undefined4 *)(iVar16 + 0x10) = 0;
        *(undefined4 *)(iVar16 + 0x14) = 0;
        uVar21 = piVar10[0x26];
        uVar24 = piVar10[0x27];
        iVar16 = *(int *)piVar10[0x14];
        *(uint *)(iVar16 + 0x1c) =
             uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
             uVar21 >> 0x18;
        *(uint *)(iVar16 + 0x18) =
             uVar24 >> 0x18 | (uVar24 >> 0x10 & 0xff) << 8 | (uVar24 >> 8 & 0xff) << 0x10 |
             uVar24 << 0x18;
      }
      else {
        iVar16 = *(int *)piVar10[0x14];
        *(uint *)(iVar16 + 0x14) =
             uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
             uVar21 >> 0x18;
        *(uint *)(iVar16 + 0x10) =
             uVar24 >> 0x18 | (uVar24 >> 0x10 & 0xff) << 8 | (uVar24 >> 8 & 0xff) << 0x10 |
             uVar24 << 0x18;
      }
      if (iVar20 != iVar15 || iVar30 != iVar12) {
        uVar21 = FUN_0c337408(piVar8,param_2,param_3,param_4,param_5,param_6,uVar9,1);
        goto LAB_0c337662;
      }
    }
    else {
LAB_0c337662:
      if (uVar21 != 0xffffffdf) goto LAB_0c33767a;
    }
    piStack_5c = (int *)((int)piStack_5c + -1);
  } while (piStack_5c != (int *)0x0);
  uVar21 = 0xffffffdf;
  goto LAB_0c33767a;
LAB_0c337bd0:
  if (puVar35 <= puVar31) {
    if (piStack_40 == (int *)0x0 && uStack_3c == 0) {
      (*(code *)puVar27[0xf])(*puVar27,0x2cbf8210);
LAB_0c337a18:
      piStack_5c = piVar8;
      uVar21 = 0xffffffe8;
      piVar8 = piStack_5c;
      goto LAB_0c33767a;
    }
    uVar21 = (*(code *)puVar27[2])();
    if (uVar21 != 0) goto LAB_0c33767a;
    uVar21 = *(uint *)*piStack_44;
    uVar29 = ((uint *)*piStack_44)[1];
    uStack_3c = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                uVar21 >> 0x18;
    piStack_40 = (int *)(uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                         (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18);
    (**(code **)(*piVar10 + 0x24))(piStack_48);
    iVar12 = *(int *)(**(int **)(iVar20 + 0x20) + 0x80);
    piStack_48 = piStack_44;
    puVar27 = (undefined4 *)*piVar10;
    uVar21 = iVar12 - 8;
    puVar35 = (undefined1 *)(iVar12 + *piStack_44);
    puVar31 = (undefined1 *)(*piStack_44 + 8);
  }
  if (uVar24 == 0 && (uVar21 <= uVar9) <= uVar24) goto code_r0x0c337c2c;
  bVar36 = uVar9 < uVar21;
  uVar9 = uVar9 - uVar21;
  uVar24 = uVar24 - bVar36;
  puVar31 = puVar31 + uVar21;
  goto LAB_0c337bd0;
code_r0x0c337c2c:
  uVar24 = (*(code *)puVar27[5])(piStack_48);
  uVar21 = uVar24;
  if (uVar24 == 0) {
    puVar32 = param_4 + param_5;
    if (param_4 < puVar32) {
      puVar31 = puVar31 + uVar9;
      do {
        if (puVar31 < puVar35) {
          uVar9 = (int)puVar35 - (int)puVar31;
          if ((uint)((int)puVar32 - (int)param_4) <= (uint)((int)puVar35 - (int)puVar31)) {
            uVar9 = (int)puVar32 - (int)param_4;
          }
          puVar23 = puVar31;
          if (param_4 != (undefined1 *)0x0) goto joined_r0x0c337c7e;
        }
        else {
          uVar9 = FUN_0c336bf8(piVar10,&piStack_44);
          if (uVar9 != 0) goto LAB_0c338040;
          uVar21 = (**(code **)(*piVar10 + 0x14))(piStack_44);
          if (uVar21 != 0) goto LAB_0c33767a;
          puVar25 = (uint *)*piStack_48;
          uVar21 = piStack_44[2];
          uVar9 = piStack_44[3];
          puVar25[1] = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                       | uVar21 >> 0x18;
          *puVar25 = uVar9 >> 0x18 | (uVar9 >> 0x10 & 0xff) << 8 | (uVar9 >> 8 & 0xff) << 0x10 |
                     uVar9 << 0x18;
          (**(code **)(*piVar10 + 0x24))(piStack_48);
          puVar27 = (undefined4 *)*piStack_44;
          *puVar27 = 0;
          puVar27[1] = 0;
          uVar9 = piVar10[0x20] - 8;
          puVar35 = (undefined1 *)(piVar10[0x20] + *piStack_44);
          if ((uint)((int)puVar32 - (int)param_4) <= uVar9) {
            uVar9 = (int)puVar32 - (int)param_4;
          }
          puVar31 = (undefined1 *)(*piStack_44 + 8);
          piStack_48 = piStack_44;
          puVar23 = param_4;
joined_r0x0c337c7e:
          if (puVar23 != (undefined1 *)0x0) {
            FUN_0c32f060(param_4,puVar31,uVar9);
          }
        }
        param_4 = param_4 + uVar9;
        puVar31 = puVar31 + uVar9;
      } while (param_4 < puVar32);
    }
    (**(code **)(*piVar10 + 0x24))(piStack_48);
    uVar9 = *(uint *)(iVar20 + 8);
    uVar21 = param_5 + uVar9;
    *(uint *)(iVar20 + 8) = uVar21;
    param_6 = param_6 + *(int *)(iVar20 + 0xc) + (uint)CARRY4(param_5,uVar9);
    *(uint *)(iVar20 + 0xc) = param_6;
    iVar12 = *(int *)puVar26[1];
    iVar20 = *(ushort *)(iVar20 + 0x24) + 8;
    *(uint *)(iVar12 + iVar20) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 * 0x1000000;
    *(uint *)(iVar12 + iVar20 + 4) =
         uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
         uVar21 >> 0x18;
    uVar21 = uVar24;
  }
  goto LAB_0c33767a;
LAB_0c338040:
  uVar21 = uVar9;
  piVar8 = piStack_5c;
  goto LAB_0c33767a;
LAB_0c337eba:
  puVar27 = (undefined4 *)*piVar10;
  if (piVar33 != (int *)0x0 || uVar9 != 0) {
    iVar12 = (*(code *)puVar27[2])(*puVar27,(code *)puVar27[2],piVar33,uVar9,&piStack_48);
    piVar11 = piStack_48;
    if (iVar12 != 0) {
      puVar27 = (undefined4 *)*piVar10;
      goto LAB_0c337ec2;
    }
    uVar9 = *(uint *)*piStack_48;
    uVar21 = ((uint *)*piStack_48)[1];
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    piVar33 = (int *)(uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                     uVar21 >> 0x18);
    piStack_40 = piVar33;
    uStack_3c = uVar9;
    if (piStack_48 != piStack_4c) {
      iVar12 = (**(code **)(*piVar10 + 0x14))(piVar10[0x14]);
      if ((iVar12 == 0) && (iVar12 = (**(code **)(*piVar10 + 0x14))(piVar11), iVar12 == 0)) {
        FUN_0c32f0d0(piVar10,piVar11);
      }
      (**(code **)(*piVar10 + 0x24))(piStack_48);
    }
    goto LAB_0c337eba;
  }
LAB_0c337ec2:
  uVar19 = *(ushort *)(iVar20 + 0x30);
  iVar15 = *piStack_4c;
  iVar12 = piVar10[0x20];
  uVar21 = (*(code *)puVar27[5])();
  if (uVar21 == 0) {
    puVar27 = (undefined4 *)*piStack_4c;
    *puVar27 = 0;
    puVar27[1] = 0;
    puVar31 = param_4 + param_5;
    if (param_4 < puVar31) {
      puVar35 = (undefined1 *)(iVar15 + iVar12);
      puVar32 = (undefined1 *)(iVar15 + (uint)uVar19);
      do {
        if (puVar32 < puVar35) {
          uVar9 = (int)puVar35 - (int)puVar32;
          if ((uint)((int)puVar31 - (int)param_4) <= (uint)((int)puVar35 - (int)puVar32)) {
            uVar9 = (int)puVar31 - (int)param_4;
          }
          puVar23 = puVar32;
          if (param_4 != (undefined1 *)0x0) goto joined_r0x0c338038;
        }
        else {
          uVar9 = FUN_0c336bf8(piVar10,&piStack_44);
          piVar33 = piStack_44;
          if (uVar9 != 0) goto LAB_0c338040;
          uVar21 = (**(code **)(*piVar10 + 0x14))(piStack_44);
          if (uVar21 != 0) goto LAB_0c33767a;
          uVar9 = piVar33[3];
          puVar25 = (uint *)*piStack_4c;
          uVar21 = piVar33[2];
          puVar25[1] = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                       | uVar21 >> 0x18;
          *puVar25 = uVar9 >> 0x18 | (uVar9 >> 0x10 & 0xff) << 8 | (uVar9 >> 8 & 0xff) << 0x10 |
                     uVar9 << 0x18;
          (**(code **)(*piVar10 + 0x24))(piStack_4c);
          puVar27 = (undefined4 *)*piVar33;
          *puVar27 = 0;
          puVar27[1] = 0;
          uVar21 = piVar10[0x20] - 8;
          uVar9 = (int)puVar31 - (int)param_4;
          if (uVar21 <= (uint)((int)puVar31 - (int)param_4)) {
            uVar9 = uVar21;
          }
          puVar35 = (undefined1 *)(*piVar33 + piVar10[0x20]);
          puVar32 = (undefined1 *)(*piVar33 + 8);
          piStack_4c = piVar33;
          puVar23 = param_4;
joined_r0x0c338038:
          if ((((puVar23 != (undefined1 *)0x0) && (param_4 != puVar32)) && (uVar9 != 0)) &&
             ((*puVar32 = *param_4, uVar9 != 1 && (puVar32[1] = param_4[1], uVar9 != 2)))) {
            puVar32[2] = param_4[2];
            puVar23 = param_4;
            puVar7 = puVar32;
            uVar21 = uVar9;
            while (uVar21 != 3) {
              uVar21 = uVar21 - 4;
              puVar7[3] = puVar23[3];
              if (((uVar21 == 0) || (puVar7[4] = puVar23[4], uVar21 == 1)) ||
                 (puVar7[5] = puVar23[5], uVar21 == 2)) break;
              puVar1 = puVar23 + 6;
              puVar23 = puVar23 + 4;
              puVar7[6] = *puVar1;
              puVar7 = puVar7 + 4;
            }
          }
        }
        param_4 = param_4 + uVar9;
        puVar32 = puVar32 + uVar9;
      } while (param_4 < puVar31);
    }
    (**(code **)(*piVar10 + 0x24))(piStack_4c);
    *(uint *)(iVar20 + 8) = param_5;
    *(uint *)(iVar20 + 0xc) = param_6;
    iVar12 = *(int *)puVar26[1];
    iVar20 = *(ushort *)(iVar20 + 0x24) + 8;
    iVar15 = iVar12 + iVar20;
    *(undefined1 *)(iVar15 + 6) = uVar4;
    *(undefined1 *)(iVar15 + 5) = uVar5;
    *(undefined1 *)(iVar15 + 7) = uVar3;
    *(undefined1 *)(iVar15 + 4) = uVar6;
    *(uint *)(iVar12 + iVar20) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 << 0x18;
    uVar21 = uVar24;
  }
LAB_0c33767a:
  piStack_5c = piVar8;
  (**(code **)(*param_1 + 0x24))(piStack_5c[1]);
  return uVar21;
}


