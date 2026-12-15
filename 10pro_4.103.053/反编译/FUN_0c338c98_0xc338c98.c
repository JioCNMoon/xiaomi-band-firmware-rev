// FUN_0c338c98 @ 0xc338c98  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c338c98(int *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 **ppuVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  bool bVar25;
  int iStack_f4;
  undefined4 auStack_f0 [13];
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar14 = (undefined4 *)param_1[4];
  if (((puVar14[1] != 0) && (*(int *)(puVar14[1] + 0x68) != 0)) && (puVar14[0x7f] != 0)) {
    iVar20 = puVar14[0x82];
LAB_0c338cca:
    puVar14[0x82] = 0;
    if (iVar20 < 1) {
      if (*(int *)(puVar14[1] + 0x68) != 0) goto LAB_0c338cfc;
      iVar15 = puVar14[5];
      goto joined_r0x0c338ea4;
    }
    do {
      iVar15 = 0;
      do {
        if (puVar14[0x81] == 0) {
          if (iVar15 + 1 != iVar20) {
            if (*(int *)(puVar14[1] + 0x68) != 0) goto LAB_0c338cfc;
            iVar15 = puVar14[5];
            if (iVar15 != 0) goto LAB_0c338d0e;
            iVar15 = 0;
            goto LAB_0c338d38;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        (**(code **)(puVar14[0x80] + 0x18))();
      } while (iVar15 != iVar20);
      if (*(int *)(puVar14[1] + 0x68) != 0) goto LAB_0c338cfc;
      iVar15 = puVar14[5];
      if (iVar15 != 0) {
LAB_0c338d0e:
        do {
          if (*(code **)(iVar15 + 0x24) != (code *)0x0) {
            (**(code **)(iVar15 + 0x24))(iVar15,1000);
          }
          do {
            if (*(int *)(puVar14[1] + 0x68) != 0) {
              iVar15 = FUN_0c32ec0c();
              (**(code **)(*(int *)(iVar15 + 0x44) + 0x10))(*(undefined4 *)(puVar14[1] + 0x68));
            }
            if (0 < iVar20) goto LAB_0c338d34;
            while( true ) {
              puVar14[0x82] = iVar20;
              if (puVar14[0x7f] == 0) goto LAB_0c338d60;
              puVar14[0x82] = 0;
              if (*(int *)(puVar14[1] + 0x68) != 0) break;
              iVar15 = puVar14[5];
joined_r0x0c338ea4:
              if (iVar15 != 0) goto LAB_0c338d0e;
            }
LAB_0c338cfc:
            iVar15 = FUN_0c32ec0c();
            (**(code **)(*(int *)(iVar15 + 0x44) + 0x18))(*(undefined4 *)(puVar14[1] + 0x68));
            iVar15 = puVar14[5];
          } while (iVar15 == 0);
        } while( true );
      }
LAB_0c338d34:
      iVar15 = puVar14[0x81];
LAB_0c338d38:
      iVar16 = 0;
      while( true ) {
        if (iVar15 == 0) {
          puVar14[0x82] = iVar20;
          if (puVar14[0x7f] != 0) goto LAB_0c338cca;
          goto LAB_0c338d60;
        }
        iVar16 = iVar16 + 1;
        (**(code **)(puVar14[0x80] + 0x10))();
        if (iVar16 == iVar20) break;
        iVar15 = puVar14[0x81];
      }
      puVar14[0x82] = iVar20;
      if (puVar14[0x7f] == 0) break;
      puVar14[0x82] = 0;
    } while( true );
  }
LAB_0c338d60:
  iVar20 = FUN_0c3302a4(param_1);
  if (iVar20 != 0) {
    return iVar20;
  }
  iVar20 = FUN_0c3387bc(puVar14);
  if (iVar20 != 0) {
    return iVar20;
  }
  iVar20 = puVar14[0x69];
  if (iVar20 < 2) {
    if (puVar14[0x6d] != 0) {
      FUN_0c331134(puVar14[1],0x2cbf83bc);
      return -0x4b;
    }
    iVar20 = FUN_0c330bd4(puVar14,2);
    if (iVar20 != 0) {
      if (iVar20 == -0xe) {
        FUN_0c331134(puVar14[1],0x2cbf83d0);
        return -0xe;
      }
      return iVar20;
    }
    iVar20 = FUN_0c331730(*puVar14);
    puVar14[0x5a] = iVar20;
    if (iVar20 == 0) {
      FUN_0c331134(puVar14[1],0x2cbf7e94);
      iVar20 = -1;
LAB_0c339732:
      if (puVar14[0x6a] != 0) {
        FUN_0c32f534(puVar14,1);
        return iVar20;
      }
      return iVar20;
    }
    puVar14[0x69] = 2;
    puVar14[10] = puVar14[8];
    puVar14[0x54] = 0;
    puVar14[0x55] = 0;
    puVar14[0xf] = 0;
    puVar14[0xb] = puVar14[9];
    if (puVar14[8] == 0 && puVar14[9] == 0) {
      iVar20 = FUN_0c333240(puVar14);
      if (iVar20 != 0) goto LAB_0c339732;
      puVar14[8] = 1;
      puVar14[9] = 0;
      iVar20 = puVar14[0x69];
      goto LAB_0c338f1a;
    }
LAB_0c3393e4:
    if ((puVar14[0x6c] == 0) && (puVar14[0x6e] == 0)) {
      (**(code **)(puVar14[5] + 0x14))(puVar14[5],puVar14[4],1);
      iVar20 = FUN_0c331048(puVar14[5],*puVar14,puVar14[4],puVar14 + 7,6);
      if (iVar20 != 0) {
        FUN_0c335dc4(puVar14[1],0x2cbf8410,puVar14[4]);
        return iVar20;
      }
      iVar20 = FUN_0c32e510(*puVar14,puVar14[0x70]);
      if (iVar20 == 0) {
        iVar15 = -1;
      }
      else {
        FUN_0c32f060(0x2cd9f388,iVar20,8);
        *(undefined4 *)(iVar20 + 8) = 0;
        uVar11 = puVar14[0x51];
        *(char *)(iVar20 + 0xf) = (char)uVar11;
        *(char *)(iVar20 + 0xe) = (char)((uint)uVar11 >> 8);
        *(char *)(iVar20 + 0xd) = (char)((uint)uVar11 >> 0x10);
        *(char *)(iVar20 + 0xc) = (char)((uint)uVar11 >> 0x18);
        uVar11 = puVar14[10];
        uVar12 = puVar14[0xb];
        *(char *)(iVar20 + 0x17) = (char)uVar11;
        *(char *)(iVar20 + 0x16) = (char)((uint)uVar11 >> 8);
        *(char *)(iVar20 + 0x15) = (char)((uint)uVar11 >> 0x10);
        *(char *)(iVar20 + 0x14) = (char)((uint)uVar11 >> 0x18);
        *(char *)(iVar20 + 0x13) = (char)uVar12;
        *(char *)(iVar20 + 0x12) = (char)((uint)uVar12 >> 8);
        *(char *)(iVar20 + 0x11) = (char)((uint)uVar12 >> 0x10);
        *(char *)(iVar20 + 0x10) = (char)((uint)uVar12 >> 0x18);
        uVar11 = puVar14[0x70];
        *(char *)(iVar20 + 0x1b) = (char)uVar11;
        *(char *)(iVar20 + 0x1a) = (char)((uint)uVar11 >> 8);
        *(char *)(iVar20 + 0x19) = (char)((uint)uVar11 >> 0x10);
        *(char *)(iVar20 + 0x18) = (char)((uint)uVar11 >> 0x18);
        uVar11 = puVar14[0x6f];
        *(char *)(iVar20 + 0x1f) = (char)uVar11;
        *(char *)(iVar20 + 0x1e) = (char)((uint)uVar11 >> 8);
        *(char *)(iVar20 + 0x1c) = (char)((uint)uVar11 >> 0x18);
        *(char *)(iVar20 + 0x1d) = (char)((uint)uVar11 >> 0x10);
        iVar15 = (**(code **)(*(int *)puVar14[7] + 0xc))
                           ((int *)puVar14[7],iVar20,puVar14[0x70],(int)puVar14[0x70] >> 0x1f,0,0);
        puVar14[0x54] = puVar14[0x70];
        puVar14[0x55] = (int)puVar14[0x70] >> 0x1f;
        FUN_0c32fbc0(*puVar14,iVar20);
        if (iVar15 == 0) goto LAB_0c33956e;
      }
      piVar19 = (int *)puVar14[7];
      piVar3 = (int *)*puVar14;
      if (piVar19 == (int *)0x0) goto LAB_0c339538;
      (**(code **)(*piVar19 + 4))(piVar19);
      if ((*piVar3 == 0) || (piVar3[6] == 0)) {
        if (piVar3[3] == 0) goto LAB_0c339538;
LAB_0c3394f8:
        piVar13 = (int *)piVar3[2];
        bVar25 = piVar13 == piVar19 + -2;
        if (bVar25) {
          piVar13 = (int *)piVar19[-2];
        }
        if (bVar25) {
          piVar3[2] = (int)piVar13;
        }
        if ((int *)piVar19[-1] != (int *)0x0) {
          *(int *)piVar19[-1] = piVar19[-2];
        }
        if (piVar19[-2] != 0) {
          *(int *)(piVar19[-2] + 4) = piVar19[-1];
        }
        piVar3[3] = piVar3[3] + -1;
        (**(code **)(piVar3[1] + 8))();
      }
      else {
        (**(code **)(*piVar3 + 0x10))();
        if (piVar3[3] != 0) goto LAB_0c3394f8;
      }
      if ((*piVar3 != 0) && (piVar3[6] != 0)) {
        (**(code **)(*piVar3 + 0x18))();
      }
LAB_0c339538:
      (**(code **)(puVar14[5] + 0x14))(puVar14[5],puVar14[4],0);
      puVar14[7] = 0;
      return iVar15;
    }
LAB_0c33956e:
    puVar14[0x69] = 3;
  }
  else {
LAB_0c338f1a:
    if (iVar20 == 2) goto LAB_0c3393e4;
  }
  if (0x7f < (uint)puVar14[0x77]) {
    iStack_f4 = 0;
    iVar20 = FUN_0c331538(puVar14,&iStack_f4);
    if ((iVar20 == 0) && (puVar17 = (undefined4 *)puVar14[0x76], puVar17 != (undefined4 *)0x0)) {
      ppuVar21 = (undefined4 **)&uStack_a8;
      uStack_a8 = (undefined4 *)((uint)uStack_a8 & 0xff000000);
      ppuVar9 = ppuVar21;
      do {
        *(undefined1 *)((int)ppuVar9 + 3) = 0;
        if (&puStack_2c == ppuVar9) break;
        *(undefined1 *)(ppuVar9 + 1) = 0;
        *(undefined1 *)((int)ppuVar9 + 5) = 0;
        *(undefined1 *)((int)ppuVar9 + 6) = 0;
        ppuVar9 = ppuVar9 + 1;
      } while (&puStack_28 != ppuVar9);
      bVar25 = false;
      puVar10 = puStack_2c;
      do {
        puVar24 = (undefined4 *)puVar17[0xe];
        iVar20 = 0;
        puVar17[0xe] = 0;
        ppuVar9 = ppuVar21;
        do {
          puVar6 = *ppuVar9;
          if (puVar6 == (undefined4 *)0x0) {
            (&uStack_a8)[iVar20] = puVar17;
            goto LAB_0c3390e8;
          }
          puStack_b8 = (undefined4 *)0x0;
          puVar5 = auStack_f0;
          puVar4 = puVar5;
          while (puVar2 = puVar6, puVar17 != (undefined4 *)0x0) {
            while (puVar6 = puVar2,
                  (uint)puVar6[3] <= (uint)puVar17[3] &&
                  (uint)((uint)puVar17[2] <= (uint)puVar6[2]) <= (uint)(puVar6[3] - puVar17[3])) {
              puVar4[0xe] = puVar6;
              puVar6[0xd] = puVar4;
              puVar4 = puVar6;
              puVar2 = (undefined4 *)puVar6[0xe];
              if ((undefined4 *)puVar6[0xe] == (undefined4 *)0x0) {
                puVar6[0xe] = puVar17;
                puVar17[0xd] = puVar6;
                goto LAB_0c339084;
              }
            }
            puVar4[0xe] = puVar17;
            puVar17[0xd] = puVar4;
            puVar4 = puVar17;
            puVar17 = (undefined4 *)puVar17[0xe];
          }
          puVar4[0xe] = puVar6;
          puVar6[0xd] = puVar4;
LAB_0c339084:
          puVar17 = puStack_b8;
          iVar20 = iVar20 + 1;
          *ppuVar9 = (undefined4 *)0x0;
          ppuVar9 = ppuVar9 + 1;
        } while (iVar20 != 0x1f);
        puStack_b8 = (undefined4 *)0x0;
        puVar6 = puVar5;
        if (puVar10 == (undefined4 *)0x0) {
LAB_0c3395b6:
          if (puVar17 == (undefined4 *)0x0) {
            puVar5[0xd] = 0;
            puVar5[0xe] = 0;
          }
          else {
            puVar5[0xe] = puVar17;
            puVar17[0xd] = puVar5;
          }
        }
        else {
          while (puVar17 != (undefined4 *)0x0) {
            while (puVar5 = puVar10,
                  (uint)puVar5[3] <= (uint)puVar17[3] &&
                  (uint)((uint)puVar17[2] <= (uint)puVar5[2]) <= (uint)(puVar5[3] - puVar17[3])) {
              puVar6[0xe] = puVar5;
              puVar5[0xd] = puVar6;
              puVar10 = (undefined4 *)puVar5[0xe];
              puVar6 = puVar5;
              if ((undefined4 *)puVar5[0xe] == (undefined4 *)0x0) goto LAB_0c3395b6;
            }
            puVar6[0xe] = puVar17;
            puVar17[0xd] = puVar6;
            puVar6 = puVar17;
            puVar10 = puVar5;
            puVar17 = (undefined4 *)puVar17[0xe];
          }
          puVar6[0xe] = puVar10;
          puVar10[0xd] = puVar6;
        }
        bVar25 = true;
        puVar10 = puStack_b8;
LAB_0c3390e8:
        puVar17 = puVar24;
      } while (puVar24 != (undefined4 *)0x0);
      puVar17 = uStack_a8;
      if (bVar25) {
        puStack_2c = puVar10;
      }
      do {
        uStack_bc = 0;
        puStack_b8 = (undefined4 *)0x0;
        ppuVar21 = ppuVar21 + 1;
        puVar10 = *ppuVar21;
        if (puVar17 == (undefined4 *)0x0) {
          if (puVar10 != (undefined4 *)0x0) {
            puVar17 = auStack_f0;
            goto LAB_0c339388;
          }
        }
        else if (puVar10 == (undefined4 *)0x0) {
          puVar10 = auStack_f0;
LAB_0c33914e:
          puVar10[0xe] = puVar17;
          puVar17[0xd] = puVar10;
        }
        else {
          puVar24 = puVar10;
          puVar6 = auStack_f0;
          puVar4 = puVar17;
          do {
            while (puVar17 = puVar4, puVar10 = puVar24,
                  (uint)puVar10[3] < (uint)puVar17[3] ||
                  (uint)(puVar17[3] - puVar10[3]) < (uint)((uint)puVar10[2] <= (uint)puVar17[2])) {
              puVar6[0xe] = puVar10;
              puVar10[0xd] = puVar6;
              puVar24 = (undefined4 *)puVar10[0xe];
              puVar6 = puVar10;
              puVar4 = puVar17;
              if ((undefined4 *)puVar10[0xe] == (undefined4 *)0x0) goto LAB_0c33914e;
            }
            puVar6[0xe] = puVar17;
            puVar17[0xd] = puVar6;
            puVar24 = puVar10;
            puVar6 = puVar17;
            puVar4 = (undefined4 *)puVar17[0xe];
          } while ((undefined4 *)puVar17[0xe] != (undefined4 *)0x0);
LAB_0c339388:
          puVar17[0xe] = puVar10;
          puVar10[0xd] = puVar17;
        }
        puVar17 = puStack_b8;
      } while (&puStack_2c != ppuVar21);
      puStack_b8[0xd] = 0;
      if (iStack_f4 == 0) {
LAB_0c339172:
        puVar14[0x6b] = puVar14[0x6b] | 2;
        puVar10 = puVar17;
        if (puVar14[0x81] != 0) {
          (**(code **)(puVar14[0x80] + 0x10))();
        }
        do {
          puVar10[5] = puVar10[5] | 0x200;
          puVar24 = puVar10 + 0xe;
          puVar10 = (undefined4 *)*puVar24;
        } while ((undefined4 *)*puVar24 != (undefined4 *)0x0);
        puVar14[0x7f] = 1;
        if (puVar14[0x81] != 0) {
          (**(code **)(puVar14[0x80] + 0x18))();
        }
        iVar20 = puVar14[0x82];
        puVar14[0x82] = 0;
        puVar10 = puVar17;
        if (0 < iVar20) {
          iVar15 = 0;
          do {
            if (puVar14[0x81] == 0) break;
            iVar15 = iVar15 + 1;
            (**(code **)(puVar14[0x80] + 0x18))();
          } while (iVar20 != iVar15);
        }
        do {
          puVar24 = (undefined4 *)puVar10[0xe];
          if (-1 < (int)(puVar10[5] << 0x1c)) {
            uVar7 = puVar14[0x6f];
            lVar1 = (ulonglong)(uint)puVar10[2] * (ulonglong)uVar7;
            iVar15 = (**(code **)(*(int *)puVar14[6] + 0xc))
                               ((int *)puVar14[6],*puVar10,uVar7,(int)uVar7 >> 0x1f,(int)lVar1,
                                ((int)uVar7 >> 0x1f) * puVar10[2] + uVar7 * puVar10[3] +
                                (int)((ulonglong)lVar1 >> 0x20));
            if (iVar15 != 0) goto LAB_0c339230;
          }
          puVar10 = puVar24;
        } while (puVar24 != (undefined4 *)0x0);
        iVar15 = 0;
LAB_0c339230:
        iVar16 = puVar14[0x81];
        if (0 < iVar20) {
          iVar22 = 0;
          do {
            if (iVar16 == 0) {
              puVar14[0x82] = iVar20;
              goto LAB_0c339266;
            }
            iVar22 = iVar22 + 1;
            (**(code **)(puVar14[0x80] + 0x10))();
            iVar16 = puVar14[0x81];
          } while (iVar20 != iVar22);
        }
        puVar14[0x82] = iVar20;
        if (iVar16 != 0) {
          (**(code **)(puVar14[0x80] + 0x10))();
        }
LAB_0c339266:
        if (puVar10 == (undefined4 *)0x0) {
          do {
            while( true ) {
              puVar10 = (undefined4 *)puVar17[0xe];
              puVar17[5] = puVar17[5] & 0xfffffd91;
              if (puVar17[10] == 0) {
                puVar14[0x73] = puVar17[9];
              }
              else {
                *(undefined4 *)(puVar17[10] + 0x24) = puVar17[9];
              }
              if (puVar17[9] == 0) {
                puVar14[0x72] = puVar17[10];
              }
              else {
                *(undefined4 *)(puVar17[9] + 0x28) = puVar17[10];
              }
              puVar17[9] = 0;
              puVar17[10] = 0;
              puVar17[0xd] = 0;
              puVar17[0xe] = 0;
              if ((puVar17[0x10] == 0) && (puVar17[0xf] == 0)) break;
LAB_0c3395f0:
              puVar17 = puVar10;
              if (puVar10 == (undefined4 *)0x0) goto LAB_0c3392b2;
            }
            iVar20 = puVar14[0x7d];
            puVar17[0xf] = iVar20;
            if (iVar20 != 0) {
              *(undefined4 **)(iVar20 + 0x40) = puVar17;
            }
            puVar14[0x7d] = puVar17;
            if (puVar14[0x7e] != 0) goto LAB_0c3395f0;
            puVar14[0x7e] = puVar17;
            puVar17 = puVar10;
          } while (puVar10 != (undefined4 *)0x0);
        }
        else {
          do {
            puVar24 = (undefined4 *)puVar17[0xe];
            uVar7 = puVar17[5];
            puVar6 = puVar17;
            if (puVar10 == puVar17) goto LAB_0c339320;
            if (iVar15 == 0) {
              puVar17[5] = uVar7 & 0xfffffd91;
              if (puVar17[10] == 0) {
                puVar14[0x73] = puVar17[9];
              }
              else {
                *(undefined4 *)(puVar17[10] + 0x24) = puVar17[9];
              }
              if (puVar17[9] == 0) {
                puVar14[0x72] = puVar17[10];
              }
              else {
                *(undefined4 *)(puVar17[9] + 0x28) = puVar17[10];
              }
              puVar17[9] = 0;
              puVar17[10] = 0;
              puVar17[0xd] = 0;
              puVar17[0xe] = 0;
              if ((puVar17[0x10] == 0) && (puVar17[0xf] == 0)) {
                iVar20 = puVar14[0x7d];
                puVar17[0xf] = iVar20;
                if (iVar20 != 0) {
                  *(undefined4 **)(iVar20 + 0x40) = puVar17;
                }
                puVar14[0x7d] = puVar17;
                if (puVar14[0x7e] == 0) {
                  puVar14[0x7e] = puVar17;
                }
              }
            }
            else {
LAB_0c339350:
              puVar17[0xd] = 0;
              puVar17[0xe] = 0;
              puVar17[5] = uVar7 & 0xfffffdbf;
              if (puVar14[0x77] != 0) {
                puVar14[0x77] = puVar14[0x77] + -1;
                while (puVar24 != (undefined4 *)0x0) {
                  uVar7 = puVar24[5];
                  puVar4 = (undefined4 *)puVar24[0xe];
                  puVar17 = puVar24;
                  puVar6 = puVar24;
                  while( true ) {
                    puVar24 = puVar4;
                    if (puVar10 != puVar17) goto LAB_0c339350;
LAB_0c339320:
                    puVar6[0xd] = 0;
                    puVar6[0xe] = 0;
                    puVar6[5] = uVar7 & 0xfffffdbf;
                    if (puVar14[0x77] != 0) {
                      puVar14[0x77] = puVar14[0x77] + -1;
                    }
                    if (iVar15 != 0) break;
                    iVar15 = -2;
                    if (puVar24 == (undefined4 *)0x0) goto LAB_0c33957c;
                    uVar7 = puVar24[5];
                    puVar4 = (undefined4 *)puVar24[0xe];
                    puVar17 = puVar24;
                    puVar6 = puVar10;
                  }
                }
LAB_0c33957c:
                puVar14[0x7f] = 0;
                if (puVar14[0x81] != 0) goto LAB_0c3392be;
                puVar14[0x75] = 0;
                puVar14[0x76] = 0;
                puVar14[0x77] = 0;
                goto LAB_0c339594;
              }
            }
            puVar17 = puVar24;
          } while (puVar24 != (undefined4 *)0x0);
        }
LAB_0c3392b2:
        puVar14[0x7f] = 0;
        if (puVar14[0x81] != 0) {
LAB_0c3392be:
          (**(code **)(puVar14[0x80] + 0x18))();
        }
        puVar14[0x75] = 0;
        puVar14[0x76] = 0;
        puVar14[0x77] = 0;
        if (iVar15 != 0) {
LAB_0c339594:
          puVar14[0x6b] = puVar14[0x6b] | 1;
          FUN_0c331134(puVar14[1],0x2cbf8438);
          FUN_0c331134(puVar14[1],0x2cbf8478);
          return iVar15;
        }
        do {
          if ((uint)puVar14[0x7b] < (uint)puVar14[0x7c]) break;
          iVar20 = FUN_0c32f920(puVar14);
        } while (iVar20 == 0);
      }
      else {
        while( true ) {
          if (3 < (int)puVar14[0x6a]) goto LAB_0c339172;
          iVar20 = (**(code **)(*(int *)puVar14[6] + 0x1c))((int *)puVar14[6],4);
          if (iVar20 == 0) {
            puVar14[0x6a] = 4;
            goto LAB_0c339172;
          }
          if (iVar20 != -0xe) break;
          FUN_0c331134(puVar14[1],0x2cbf7e60);
          if (((code *)puVar14[0x56] == (code *)0x0) ||
             (iVar20 = (*(code *)puVar14[0x56])(puVar14[0x57]), iVar20 == 0)) goto LAB_0c338dec;
        }
        FUN_0c331134(puVar14[1],0x2cbf7e38);
      }
    }
  }
LAB_0c338dec:
  if ((puVar14[0x6c] == 0) && (puVar14[0x6e] == 0)) {
    piVar3 = (int *)puVar14[7];
    if (piVar3 == (int *)0x0) {
      FUN_0c331134(puVar14[1],0x2cbf8494);
      return -10;
    }
    uVar7 = param_1[2];
    uVar8 = param_1[3];
    if (uVar8 <= (uint)puVar14[0xb] && (uint)((uint)puVar14[10] <= uVar7) <= uVar8 - puVar14[0xb]) {
      for (puVar18 = *(uint **)(*(int *)(puVar14[0x5a] + 0xc) +
                               (*(int *)(puVar14[0x5a] + 8) - 1U & uVar7) * 4);
          puVar18 != (uint *)0x0; puVar18 = (uint *)puVar18[3]) {
        if (uVar8 == puVar18[1] && uVar7 == *puVar18) goto LAB_0c338e16;
        puVar18 = (uint *)puVar18[3];
        if (puVar18 == (uint *)0x0) break;
        if (uVar8 == puVar18[1] && uVar7 == *puVar18) goto LAB_0c338e16;
        puVar18 = (uint *)puVar18[3];
        if (puVar18 == (uint *)0x0) break;
        if (uVar8 == puVar18[1] && uVar7 == *puVar18) goto LAB_0c338e16;
        puVar18 = (uint *)puVar18[3];
        if (puVar18 == (uint *)0x0) break;
        if (uVar8 == puVar18[1] && uVar7 == *puVar18) goto LAB_0c338e16;
      }
      if (puVar14[0xf] == -1) {
        FUN_0c331134(puVar14[1],0x2cbf84c0);
        return -7;
      }
      uStack_a8 = (undefined4 *)
                  (uVar8 >> 0x18 | (uVar8 >> 0x10 & 0xff) << 8 | (uVar8 >> 8 & 0xff) << 0x10 |
                  uVar8 << 0x18);
      uStack_a4 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
      iVar20 = (**(code **)(*piVar3 + 0xc))(piVar3,&uStack_a8,8,0,puVar14[0x54],puVar14[0x55]);
      if (iVar20 != 0) {
        return iVar20;
      }
      iVar20 = (**(code **)(*(int *)puVar14[7] + 0xc))
                         ((int *)puVar14[7],*param_1,puVar14[0x6f],(int)puVar14[0x6f] >> 0x1f,
                          puVar14[0x54] + 8,puVar14[0x55] + (uint)(0xfffffff7 < (uint)puVar14[0x54])
                         );
      if (iVar20 != 0) {
        return iVar20;
      }
      uVar23 = puVar14[0x6f];
      uVar8 = puVar14[0x51];
      uVar7 = uVar23;
      while (uVar7 = uVar7 - 200, 0 < (int)uVar7) {
        uVar8 = uVar8 + *(byte *)(*param_1 + uVar7);
      }
      uVar7 = puVar14[0x54] + 8;
      uStack_a8 = (undefined4 *)
                  (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18);
      iVar20 = (**(code **)(*(int *)puVar14[7] + 0xc))
                         ((int *)puVar14[7],&uStack_a8,4,0,uVar7 + uVar23,
                          puVar14[0x55] + (uint)(0xfffffff7 < (uint)puVar14[0x54]) +
                          ((int)uVar23 >> 0x1f) + (uint)CARRY4(uVar7,uVar23));
      if (iVar20 != 0) {
        return iVar20;
      }
      uVar8 = puVar14[0x54];
      iVar20 = puVar14[0xf];
      uVar7 = puVar14[0x6f] + 0xc;
      puVar14[0x54] = uVar8 + uVar7;
      puVar14[0x55] = puVar14[0x55] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
      puVar14[0xf] = iVar20 + 1;
      FUN_0c330040(puVar14[0x5a],iVar20 + 1,param_1[2],param_1[3]);
    }
  }
LAB_0c338e16:
  if ((param_1[5] & 2U) == 0) {
    param_1[5] = param_1[5] | 0x26;
    param_1[10] = 0;
    iVar20 = puVar14[0x73];
    param_1[9] = iVar20;
    if (iVar20 != 0) {
      *(int **)(iVar20 + 0x28) = param_1;
    }
    puVar14[0x73] = param_1;
    if (puVar14[0x72] == 0) {
      puVar14[0x72] = param_1;
    }
  }
  uVar8 = param_1[2] + 1;
  uVar7 = param_1[3] + (uint)(0xfffffffe < (uint)param_1[2]);
  if ((uint)puVar14[9] <= uVar7 && (uint)(uVar8 <= (uint)puVar14[8]) <= puVar14[9] - uVar7) {
    puVar14[8] = uVar8;
    puVar14[9] = uVar7;
    if (uVar7 == 0xffffffff && uVar8 == 0xffffffff) {
      FUN_0c331134(puVar14[1],0x2cbf84f4);
      return -7;
    }
  }
  iVar15 = param_1[0xf];
  iVar20 = param_1[0x10];
  if (iVar15 == 0) {
    if (iVar20 == 0) {
      if (param_1 != (int *)puVar14[0x7d]) {
        return 0;
      }
      goto LAB_0c338fec;
    }
  }
  else if (iVar20 == 0) {
LAB_0c338fec:
    puVar14[0x7d] = iVar15;
    goto LAB_0c338e76;
  }
  *(int *)(iVar20 + 0x3c) = iVar15;
LAB_0c338e76:
  if (param_1[0xf] == 0) {
    puVar14[0x7e] = param_1[0x10];
  }
  else {
    *(int *)(param_1[0xf] + 0x40) = param_1[0x10];
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return 0;
}


