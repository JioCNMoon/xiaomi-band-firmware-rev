//  @ 0xc08c470  (thumb)

uint FUN_0c08c470(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  short sVar8;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  undefined4 *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  int iStack_7c;
  uint uStack_64;
  undefined2 uStack_5a;
  undefined4 *puStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  
  pcVar9 = (code *)((undefined4 *)*param_1)[2];
  uVar2 = (*pcVar9)(*(undefined4 *)*param_1,pcVar9,1,0,param_1 + 0x14);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar3 = (*(code *)param_1[0x12])(param_2,param_3);
  iStack_7c = 3;
  do {
    uVar22 = param_1[0x28] - 1U & uVar3;
    uVar15 = param_1[0x26];
    uVar10 = uVar15 + param_1[0x24];
    if (-(param_1[0x27] + param_1[0x25] + (uint)CARRY4(uVar15,param_1[0x24])) <
        (uint)(uVar10 <= uVar22)) {
      uVar22 = uVar15 - 1 & uVar3;
    }
    uVar28 = func_0x0c0895d6(param_1,uVar10,uVar22,0);
    iVar5 = (int)uVar28;
    if (iVar5 == 0) {
      uVar2 = FUN_0c08b7ea(param_1,&piStack_48);
      piVar24 = piStack_48;
      if (uVar2 != 0) {
        return uVar2;
      }
      puVar4 = (undefined4 *)FUN_0c08bec8(param_1,piStack_48,0);
      if (puVar4 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      puStack_58 = puVar4;
      uVar10 = func_0x0c089664();
      if (uVar10 == 0) {
        uVar28 = FUN_0c08c034(puVar4,param_2,param_3,param_4,param_5,param_6,uVar3,1);
        uVar10 = (uint)uVar28;
        if (uVar10 == 0) {
          uVar10 = FUN_0c08b85a(param_1,(int)((ulonglong)uVar28 >> 0x20),uVar22,0,piVar24[2],
                                piVar24[3]);
        }
      }
      pcVar9 = *(code **)(*param_1 + 0x28);
      goto LAB_0c08c536;
    }
    uVar10 = func_0x0c4526f8(param_1,(int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(iVar5 + 8),
                             *(undefined4 *)(iVar5 + 0xc),0);
    puVar4 = puStack_58;
    if (uVar10 != 0) {
      return uVar10;
    }
    (**(code **)(*param_1 + 0x20))(puStack_58[1]);
    iVar5 = FUN_0c08c29c(puVar4,param_2,param_3,uVar3);
    if (iVar5 != 0) {
      puVar25 = *(undefined4 **)(iVar5 + 0x20);
      piVar24 = (int *)*puVar25;
      puVar14 = (undefined4 *)*piVar24;
      uStack_64 = param_4;
      if (param_7 != 0) {
        uVar10 = *(uint *)(iVar5 + 8);
        uVar3 = *(uint *)(iVar5 + 0xc);
        uVar2 = uVar3 + param_6 + CARRY4(uVar10,param_5);
        if (uVar2 <= uVar3 && (uint)(uVar10 <= uVar10 + param_5) <= uVar2 - uVar3) {
          (*(code *)puVar14[0x10])(*puVar14,0x2c6232d1);
LAB_0c08c77c:
          uVar10 = 0xfffffff9;
          goto LAB_0c08c632;
        }
        uVar10 = (*(code *)puVar14[5])(puVar25[1]);
        if (uVar10 != 0) goto LAB_0c08c632;
        if (*(int *)(iVar5 + 0x18) == 0 && *(int *)(iVar5 + 0x1c) == 0) {
          piStack_4c = (int *)((uint)piStack_4c & 0xffff0000);
          uVar3 = param_5 + *(uint *)(iVar5 + 8);
          uVar2 = *(int *)(iVar5 + 4) + 0x1a;
          iVar13 = func_0x0c08b3b2(puVar25,&piStack_4c,uVar3 + uVar2,
                                   param_6 + *(int *)(iVar5 + 0xc) +
                                             (uint)CARRY4(param_5,*(uint *)(iVar5 + 8)) +
                                   (uint)CARRY4(uVar3,uVar2),&piStack_4c);
          uVar2 = (uint)*(ushort *)(iVar5 + 0x24);
          if (iVar13 == 0) {
            iVar13 = *(int *)(iVar5 + 8);
            piStack_48 = piVar24 + 1;
            uStack_44 = uVar10;
            uStack_40 = uVar10;
            uStack_3c = uVar10;
            uStack_38 = uVar10;
            uVar10 = func_0x0c08b180(&piStack_48,
                                     *(int *)(iVar5 + 4) + 0x1a + uVar2 + *(int *)puVar25[1],iVar13)
            ;
            if ((uVar10 == 0) &&
               (uVar10 = func_0x0c08b180(&piStack_48,param_4,param_5), uVar10 == 0)) {
              func_0x0c47762e(iVar5,(uint)piStack_4c & 0xffff,uStack_44,0,uStack_40,0);
              func_0x0c089632(puVar25,uVar2,*(int *)(iVar5 + 4) + iVar13 + 0x1aU & 0xffff);
            }
            func_0x0c477a4c(&piStack_48);
          }
          else {
            uVar10 = FUN_0c08b9dc(iVar5,*(int *)puVar25[1] + uVar2 + 0x1a,*(int *)(iVar5 + 4),
                                  *(int *)(iVar5 + 4) + 0x1a + uVar2 + *(int *)puVar25[1],
                                  *(undefined8 *)(iVar5 + 8),param_4);
            if (uVar10 == 0) {
              func_0x0c08b390(*(int *)puVar25[1] + *(ushort *)(iVar5 + 0x24) + 8,param_6,
                              param_5 + *(uint *)(iVar5 + 8),
                              param_6 + *(int *)(iVar5 + 0xc) +
                                        (uint)CARRY4(param_5,*(uint *)(iVar5 + 8)));
              func_0x0c089632(puVar25,*(short *)(iVar5 + 0x24) + 0x1a,
                              *(int *)(iVar5 + 4) + (uint)*(ushort *)(iVar5 + 8) & 0xffff);
              uVar2 = *(uint *)(iVar5 + 8);
              *(uint *)(iVar5 + 8) = uVar2 + param_5;
              *(uint *)(iVar5 + 0xc) = param_6 + *(int *)(iVar5 + 0xc) + (uint)CARRY4(uVar2,param_5)
              ;
            }
          }
          goto LAB_0c08c632;
        }
        pcVar9 = (code *)((undefined4 *)*piVar24)[2];
        uVar10 = (*pcVar9)(*(undefined4 *)*piVar24,pcVar9,*(undefined4 *)(iVar5 + 0x28),
                           *(undefined4 *)(iVar5 + 0x2c),&piStack_50);
        if (uVar10 != 0) goto LAB_0c08c632;
        iVar13 = *piStack_50;
        func_0x0c08b62c(iVar13,&piStack_48);
        uVar22 = *(uint *)(iVar5 + 8);
        uVar26 = *(uint *)(iVar5 + 0xc);
        uVar2 = iVar13 + (uint)*(ushort *)(iVar5 + 0x30);
        uVar15 = iVar13 + piVar24[0x20];
        uVar3 = piVar24[0x20] - (uint)*(ushort *)(iVar5 + 0x30);
        goto LAB_0c08ca7c;
      }
      uVar2 = (*(code *)puVar14[5])(puVar25[1]);
      uVar10 = uVar2;
      if (uVar2 != 0) goto LAB_0c08c632;
      if (*(int *)(iVar5 + 0x18) != 0 || *(int *)(iVar5 + 0x1c) != 0) {
        pcVar9 = (code *)((undefined4 *)*piVar24)[2];
        uVar10 = (*pcVar9)(*(undefined4 *)*piVar24,pcVar9,*(undefined4 *)(iVar5 + 0x28),
                           *(undefined4 *)(iVar5 + 0x2c),&piStack_54);
        piVar11 = piStack_54;
        if (uVar10 == 0) {
          func_0x0c08b62c(*piStack_54,&piStack_48);
          piStack_50 = piVar11;
          while ((piStack_48 != (int *)0x0 || uStack_44 != 0 &&
                 (iVar13 = (*(code *)((undefined4 *)*piVar24)[2])(*(undefined4 *)*piVar24),
                 piVar11 = piStack_50, iVar13 == 0))) {
            func_0x0c08b62c(*piStack_50,&piStack_48);
            if (piVar11 != piStack_54) {
              func_0x0c08b5ec(piVar24,piVar11);
              (**(code **)(*piVar24 + 0x28))(piStack_50);
            }
          }
          iVar13 = piVar24[0x20];
          iVar16 = *piStack_54;
          uVar1 = *(ushort *)(iVar5 + 0x30);
          uVar3 = (**(code **)(*piVar24 + 0x14))();
          uVar10 = uVar3;
          if (uVar3 != 0) goto LAB_0c08c632;
          uVar2 = iVar16 + (uint)uVar1;
          puVar21 = (undefined1 *)*piStack_54;
          uVar10 = iVar16 + iVar13;
          puVar21[7] = 0;
          puVar21[6] = 0;
          puVar21[5] = 0;
          puVar21[4] = 0;
          puVar21[3] = 0;
          puVar21[2] = 0;
          puVar21[1] = 0;
          *puVar21 = 0;
          while( true ) {
            if (param_4 + param_5 <= uStack_64) {
              (**(code **)(*piVar24 + 0x28))(piStack_54);
              *(uint *)(iVar5 + 8) = param_5;
              *(uint *)(iVar5 + 0xc) = param_6;
              uVar1 = *(ushort *)(iVar5 + 0x24);
              iVar5 = *(int *)puVar25[1];
              goto LAB_0c08cbda;
            }
            if (uVar10 <= uVar2) break;
LAB_0c08ce34:
            uVar22 = (param_4 + param_5) - uStack_64;
            uVar15 = uVar10 - uVar2;
            if (uVar22 <= uVar10 - uVar2) {
              uVar15 = uVar22;
            }
            func_0x0c08a8f8();
            uStack_64 = uStack_64 + uVar15;
            uVar2 = uVar2 + uVar15;
          }
          uVar10 = FUN_0c08b7ea(piVar24,&piStack_4c);
          piVar11 = piStack_4c;
          if (uVar10 == 0) {
            uVar28 = (**(code **)(*piVar24 + 0x14))(piStack_4c);
            uVar10 = (uint)uVar28;
            if (uVar10 == 0) {
              func_0x0c08b390(*piStack_54,(int)((ulonglong)uVar28 >> 0x20),piVar11[2],piVar11[3]);
              (**(code **)(*piVar24 + 0x28))(piStack_54);
              puVar21 = (undefined1 *)*piVar11;
              puVar21[7] = 0;
              puVar21[6] = 0;
              puVar21[5] = 0;
              puVar21[4] = 0;
              puVar21[3] = 0;
              puVar21[2] = 0;
              puVar21[1] = 0;
              *puVar21 = 0;
              piStack_54 = piVar11;
              uVar2 = *piVar11 + 8;
              uVar10 = *piVar11 + piVar24[0x20];
              goto LAB_0c08ce34;
            }
          }
        }
        goto LAB_0c08c632;
      }
      uVar22 = *(int *)(iVar5 + 4) + 0x1a;
      iVar13 = *(int *)puVar25[1] + *(ushort *)(iVar5 + 0x24) + uVar22;
      uVar3 = *(uint *)(iVar5 + 8);
      uVar15 = *(uint *)(iVar5 + 0xc);
      if (uVar15 == param_6 && uVar3 == param_5) {
        func_0x0c08a8f8(param_4,iVar13,param_5);
        goto LAB_0c08c632;
      }
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)(uVar3 <= param_5)) {
        piStack_48 = (int *)((uint)piStack_48 & 0xffff0000);
        iVar13 = func_0x0c08b3b2(puVar25,iVar13,uVar22 + param_5,param_6 + CARRY4(uVar22,param_5),
                                 &piStack_48);
        uVar1 = *(ushort *)(iVar5 + 0x24);
        if (iVar13 == 0) {
          iVar13 = *(int *)(iVar5 + 8);
          func_0x0c47762e(iVar5,(uint)piStack_48 & 0xffff,param_4,param_6,param_5,param_6);
          func_0x0c089632(puVar25,(uint)uVar1,*(int *)(iVar5 + 4) + iVar13 + 0x1aU & 0xffff);
          goto LAB_0c08c632;
        }
        uVar10 = FUN_0c08b9dc(iVar5,*(int *)puVar25[1] + uVar1 + 0x1a,*(undefined4 *)(iVar5 + 4),
                              param_4,param_5,param_6,0);
        if (uVar10 != 0) goto LAB_0c08c632;
        iVar13 = *(ushort *)(iVar5 + 0x24) + 8;
        func_0x0c08b390(*(int *)puVar25[1] + iVar13,iVar13,param_5,param_6);
        sVar12 = (short)*(undefined4 *)(iVar5 + 4) + *(short *)(iVar5 + 8);
        sVar8 = *(short *)(iVar5 + 0x24) + 0x1a;
      }
      else {
        func_0x0c08a8f8(param_4,iVar13,param_5,(param_6 - uVar15) - (uint)(uVar3 > param_5));
        func_0x0c08b390(*(int *)puVar25[1] + *(ushort *)(iVar5 + 0x24) + 8);
        sVar12 = *(short *)(iVar5 + 8) - (short)param_5;
        sVar8 = (short)param_5 + 0x1a + *(short *)(iVar5 + 0x24) + (short)*(undefined4 *)(iVar5 + 4)
        ;
      }
      func_0x0c089632(puVar25,sVar8,sVar12);
      *(uint *)(iVar5 + 8) = param_5;
      *(uint *)(iVar5 + 0xc) = param_6;
      uVar10 = uVar2;
      goto LAB_0c08c632;
    }
    uVar28 = FUN_0c08c034(puVar4,param_2,param_3,param_4,param_5,param_6,uVar3,0);
    uVar10 = (uint)uVar28;
    if (uVar10 == 0xffffffb7) {
      piVar24 = (int *)*puVar4;
      uVar28 = func_0x0c0895d6(piVar24,(int)((ulonglong)uVar28 >> 0x20),piVar24[0x24],piVar24[0x25])
      ;
      iVar5 = (int)uVar28;
      if (iVar5 == 0) goto LAB_0c08c5ec;
      uVar10 = func_0x0c4526f8(piVar24,(int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(iVar5 + 8),
                               *(undefined4 *)(iVar5 + 0xc),0);
      if ((uVar10 != 0) ||
         (uVar10 = FUN_0c08b7ea(piVar24,&piStack_50), piVar11 = piStack_50, uVar10 != 0))
      goto LAB_0c08c8b8;
      piVar6 = (int *)FUN_0c08bec8(piVar24,piStack_50,0);
      if (piVar6 != (int *)0x0) {
        uVar10 = func_0x0c089664();
        if (uVar10 != 0) {
LAB_0c08c8ac:
          (**(code **)(*piVar24 + 0x28))(piVar6[1]);
          goto LAB_0c08c8b8;
        }
        uVar10 = piVar24[0x26];
        uVar10 = FUN_0c08b85a(piVar24,uVar10,piVar24[0x24] + uVar10,
                              piVar24[0x25] + piVar24[0x27] + (uint)CARRY4(piVar24[0x24],uVar10),
                              piVar11[2]);
        if (uVar10 != 0) goto LAB_0c08c8ac;
        iVar13 = *(int *)(puVar4[1] + 8);
        iVar16 = *(int *)(puVar4[1] + 0xc);
        iVar5 = *(int *)(piStack_54[1] + 8);
        iVar17 = *(int *)(piStack_54[1] + 0xc);
        uVar22 = piVar24[0x24];
        iVar18 = piVar24[0x25];
        iVar19 = piVar24[0x28];
        piStack_48 = (int *)(*piStack_54 + 4);
        uStack_38 = 0;
        uVar15 = 0;
        puVar20 = (uint *)piStack_54[7];
        uStack_44 = uVar15;
        uStack_40 = uVar2;
        uStack_3c = uVar15;
        while (puVar23 = puVar20, puVar23 != (uint *)0x0) {
          puVar20 = (uint *)puVar23[0x12];
          if (iVar18 != 0 || uVar22 != (*puVar23 & iVar19 - 1U)) {
            if (puVar23[6] == 0 && puVar23[7] == 0) {
              if ((int)(uStack_38 << 0x1d) < 0) {
                uStack_38 = uStack_38 & 0xfffffffb;
                uStack_44 = uVar15;
                uStack_3c = uVar15;
              }
              uStack_40 = uVar2;
              if ((((puVar23[0xf] == 0) &&
                   (uVar10 = FUN_0c08c190(puVar23,&UNK_0c10b27f,puVar23 + 0xd), uVar10 != 0)) ||
                  (uVar10 = FUN_0c08b6e2(puVar23,&UNK_0c10b27f,&piStack_48), uVar10 != 0)) ||
                 (uVar10 = FUN_0c08c034(piVar6,puVar23[0xe],puVar23[0xf],uStack_44,uStack_40,0,
                                        *puVar23,1), uVar10 != 0)) goto LAB_0c08c716;
            }
            else {
              piStack_4c = piVar6;
              uVar28 = func_0x0c08b3b2(piVar6,iVar18,0x1a,0,&uStack_5a);
              if (((int)uVar28 != 0) &&
                 (uVar10 = FUN_0c08bf0c(piVar6,(int)((ulonglong)uVar28 >> 0x20),0x1a,0,&uStack_5a),
                 uVar10 != 0)) goto LAB_0c08c716;
              puVar7 = (uint *)algo_ack(*piStack_4c);
              if (puVar7 == (uint *)0x0) {
                uVar10 = 0xffffffff;
                goto LAB_0c08c716;
              }
              *(undefined2 *)(puVar7 + 9) = uStack_5a;
              uVar10 = puVar23[3];
              puVar7[2] = puVar23[2];
              puVar7[3] = uVar10;
              puVar7[1] = puVar23[1];
              uVar10 = puVar23[7];
              puVar7[6] = puVar23[6];
              puVar7[7] = uVar10;
              *(short *)(puVar7 + 0xc) = (short)puVar23[0xc];
              uVar10 = puVar23[0xb];
              puVar7[10] = puVar23[10];
              puVar7[0xb] = uVar10;
              *puVar7 = *puVar23;
              if (puVar23[0xf] != 0) {
                func_0x0c08b180(puVar7 + 0xd,puVar23[0xe]);
              }
              uVar10 = FUN_0c08bde4(puVar7);
              if (uVar10 != 0) goto LAB_0c08c716;
              func_0x0c4775dc(puVar7);
            }
            FUN_0c08c402(puVar23);
          }
        }
        uVar10 = 0;
LAB_0c08c716:
        func_0x0c477a4c(&piStack_48);
        if (uVar10 != 0) goto LAB_0c08c8ac;
        uVar10 = piVar24[0x24];
        piVar24[0x24] = uVar10 + 1;
        piVar24[0x25] = piVar24[0x25] + (uint)(0xfffffffe < uVar10);
        uVar10 = (**(code **)(*piVar24 + 0x14))(piVar24[0x14]);
        if (uVar10 != 0) goto LAB_0c08c8b8;
        uVar15 = piVar24[0x24];
        uVar22 = piVar24[0x25];
        uVar10 = piVar24[0x27];
        piVar11 = (int *)((uVar22 - uVar10) - (uint)((uint)piVar24[0x26] > uVar15));
        if (uVar10 < uVar22 || uVar22 - uVar10 < (uint)((uint)piVar24[0x26] <= uVar15)) {
          uVar10 = piVar24[0x28];
          piVar24[0x26] = uVar10;
          piVar24[0x27] = piVar24[0x29];
          iVar18 = piVar24[0x29] * 2 + (uint)CARRY4(uVar10,uVar10);
          piVar24[0x28] = uVar10 * 2;
          piVar24[0x29] = iVar18;
          piVar24[0x24] = 0;
          piVar24[0x25] = 0;
          if (uVar10 * 2 == 0 && iVar18 == 0) {
            (*(code *)((undefined4 *)*piVar24)[0x10])(*(undefined4 *)*piVar24,0x2c62336b);
            goto LAB_0c08c77c;
          }
          iVar18 = *(int *)piVar24[0x14];
          *(undefined1 *)(iVar18 + 0x17) = 0;
          *(undefined1 *)(iVar18 + 0x16) = 0;
          *(undefined1 *)(iVar18 + 0x15) = 0;
          *(undefined1 *)(iVar18 + 0x14) = 0;
          *(undefined1 *)(iVar18 + 0x13) = 0;
          *(undefined1 *)(iVar18 + 0x12) = 0;
          *(undefined1 *)(iVar18 + 0x11) = 0;
          *(undefined1 *)(iVar18 + 0x10) = 0;
          uVar15 = piVar24[0x26];
          uVar22 = piVar24[0x27];
          iVar18 = *(int *)piVar24[0x14] + 0x18;
        }
        else {
          piVar11 = (int *)piVar24[0x14];
          iVar18 = *piVar11 + 0x10;
        }
        func_0x0c08b390(iVar18,piVar11,uVar15,uVar22);
        if (iVar16 != iVar17 || iVar13 != iVar5) {
          uVar10 = FUN_0c08c034(puVar4,param_2,param_3,param_4,param_5,param_6,uVar3,1);
          goto LAB_0c08c8b8;
        }
        goto LAB_0c08c890;
      }
      uVar10 = 0xffffffff;
      goto LAB_0c08c632;
    }
LAB_0c08c8b8:
    if (uVar10 != 0xffffffdf) goto LAB_0c08c632;
LAB_0c08c890:
    iStack_7c = iStack_7c + -1;
  } while (iStack_7c != 0);
  uVar10 = 0xffffffdf;
  goto LAB_0c08c632;
LAB_0c08ca7c:
  puVar14 = (undefined4 *)*piVar24;
  if (uVar15 <= uVar2) {
    if (piStack_48 == (int *)0x0 && uStack_44 == 0) {
      (*(code *)puVar14[0x10])(*puVar14,0x2c623398);
LAB_0c08c5ec:
      uVar10 = 0xffffffe8;
      goto LAB_0c08c632;
    }
    uVar10 = (*(code *)puVar14[2])(*puVar14);
    if (uVar10 != 0) goto LAB_0c08c632;
    func_0x0c08b62c(*piStack_4c,&piStack_48);
    (**(code **)(*piVar24 + 0x28))(piStack_50);
    iVar13 = *(int *)(**(int **)(iVar5 + 0x20) + 0x80);
    uVar2 = *piStack_4c + 8;
    piStack_50 = piStack_4c;
    uVar15 = *piStack_4c + iVar13;
    uVar3 = iVar13 - 8;
  }
  if (uVar26 == 0 && (uVar3 <= uVar22) <= uVar26) goto code_r0x0c08caea;
  bVar27 = uVar22 < uVar3;
  uVar22 = uVar22 - uVar3;
  uVar26 = uVar26 - bVar27;
  uVar2 = uVar2 + uVar3;
  goto LAB_0c08ca7c;
code_r0x0c08caea:
  uVar3 = (**(code **)(*piVar24 + 0x14))(piStack_50);
  uVar10 = uVar3;
  if (uVar3 == 0) {
    uVar2 = uVar2 + uVar22;
    for (; uStack_64 < param_4 + param_5; uStack_64 = uStack_64 + uVar10) {
      if (uVar15 <= uVar2) {
        uVar10 = FUN_0c08b7ea(piVar24,&piStack_4c);
        if ((uVar10 != 0) || (uVar10 = (**(code **)(*piVar24 + 0x14))(piStack_4c), uVar10 != 0))
        goto LAB_0c08c632;
        func_0x0c08b390(*piStack_50,piStack_50,piStack_4c[2],piStack_4c[3]);
        (**(code **)(*piVar24 + 0x28))(piStack_50);
        puVar21 = (undefined1 *)*piStack_4c;
        puVar21[3] = 0;
        puVar21[2] = 0;
        puVar21[1] = 0;
        *puVar21 = 0;
        puVar21[7] = 0;
        puVar21[6] = 0;
        puVar21[5] = 0;
        puVar21[4] = 0;
        piStack_50 = piStack_4c;
        uVar2 = *piStack_4c + 8;
        uVar15 = *piStack_4c + piVar24[0x20];
      }
      uVar22 = (param_4 + param_5) - uStack_64;
      uVar10 = uVar15 - uVar2;
      if (uVar22 <= uVar15 - uVar2) {
        uVar10 = uVar22;
      }
      func_0x0c08a8f8(uStack_64,uVar2);
      uVar2 = uVar2 + uVar10;
    }
    (**(code **)(*piVar24 + 0x28))(piStack_50);
    bVar27 = CARRY4(param_5,*(uint *)(iVar5 + 8));
    param_5 = param_5 + *(uint *)(iVar5 + 8);
    param_6 = param_6 + *(int *)(iVar5 + 0xc) + (uint)bVar27;
    *(uint *)(iVar5 + 8) = param_5;
    *(uint *)(iVar5 + 0xc) = param_6;
    uVar1 = *(ushort *)(iVar5 + 0x24);
    iVar5 = *(int *)puVar25[1];
LAB_0c08cbda:
    func_0x0c08b390(iVar5 + uVar1 + 8,uVar1 + 8,param_5,param_6);
    uVar10 = uVar3;
  }
LAB_0c08c632:
  piVar24 = (int *)puVar4[1];
  pcVar9 = *(code **)(*param_1 + 0x28);
LAB_0c08c536:
  (*pcVar9)(piVar24);
  return uVar10;
}


