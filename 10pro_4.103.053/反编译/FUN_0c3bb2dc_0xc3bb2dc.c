// FUN_0c3bb2dc @ 0xc3bb2dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3bb2dc(int param_1,int param_2,int param_3,int *param_4,ushort param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  int *piVar28;
  undefined4 *puStack_90;
  uint uStack_80;
  uint uStack_7c;
  undefined4 *puStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar15 = *(int *)(param_1 + 0x1c);
  if (iVar15 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x30);
  puStack_60 = puVar1 + 0xc;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = 0;
    iVar17 = (int)piRam00000014 - iRam00000010;
    uVar22 = (iVar17 >> 2) * -0x55555555;
    uVar4 = *(uint *)(param_1 + 0x10);
    iVar2 = iRam00000010;
    piVar6 = piRam00000014;
    iRam00000004 = param_2;
    iRam00000008 = param_2;
    iRam0000000c = param_3;
    if (uVar22 < uVar4) goto LAB_0c3bb340;
    if (uVar4 < uVar22) {
      piRam00000014 = (int *)(iRam00000010 + uVar4 * 0xc);
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x10);
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 0x2e) = 0;
    *puVar1 = 0;
    if (uVar4 != 0) {
      iVar17 = 0;
      uVar22 = 0;
      iVar2 = 0;
      piVar6 = (int *)0x0;
LAB_0c3bb340:
      uVar22 = uVar4 - uVar22;
      if ((uint)((puVar1[6] - (int)piVar6 >> 2) * -0x55555555) < uVar22) {
        if (0x15555555 < uVar4) goto LAB_0c3bbd58;
        uVar8 = puVar1[6] - iVar2;
        if (uVar8 < 0x7fffffed) {
          uVar8 = ((int)uVar8 >> 2) * 0x55555556;
          if (uVar8 < uVar4) {
            uVar8 = uVar4;
          }
          iVar2 = uVar8 * 0xc;
        }
        else {
          iVar2 = -4;
        }
        iVar3 = FUN_0c9c1e5c(iVar2);
        piVar20 = (int *)(iVar17 + iVar3);
        piVar12 = piVar20 + uVar22 * 3;
        for (piVar6 = piVar20; piVar6 != piVar12; piVar6 = piVar6 + 3) {
          if (piVar6 != (int *)0x0) {
            *piVar6 = param_3;
            piVar6[1] = param_3;
            *(undefined1 *)(piVar6 + 2) = 0;
          }
        }
        piVar23 = (int *)puVar1[4];
        piVar9 = (int *)puVar1[5];
        piVar6 = piVar9;
        piVar28 = piVar20;
        if (piVar9 != piVar23) {
          do {
            piVar10 = piVar6 + -3;
            iVar17 = piVar6[-2];
            iVar11 = piVar6[-1];
            piVar28[-3] = *piVar10;
            piVar28[-2] = iVar17;
            piVar28[-1] = iVar11;
            piVar6 = piVar10;
            piVar28 = piVar28 + -3;
          } while (piVar23 != piVar10);
          piVar20 = piVar20 + ((((uint)((int)piVar9 + (-0xc - (int)piVar23)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * -3;
        }
        iVar17 = puVar1[6];
        puVar1[4] = piVar20;
        puVar1[5] = piVar12;
        puVar1[6] = iVar3 + iVar2;
        if (piVar23 != (int *)0x0) {
          FUN_0c9c1eac(piVar23,iVar17 - (int)piVar23);
        }
      }
      else {
        piVar12 = piVar6 + uVar22 * 3;
        if (piVar12 != piVar6) {
          if (piVar6 == (int *)0x0) {
            if (piVar12 == (int *)0xc) goto LAB_0c3bb380;
            piVar6 = (int *)0xc;
          }
          do {
            *(undefined1 *)(piVar6 + 2) = 0;
            *piVar6 = param_3;
            piVar6[1] = param_3;
            piVar6 = piVar6 + 3;
          } while (piVar12 != piVar6);
        }
LAB_0c3bb380:
        puVar1[5] = piVar12;
      }
    }
  }
  uVar22 = *(uint *)(param_1 + 0x14);
  iVar2 = puVar1[7];
  puVar13 = (undefined4 *)puVar1[8];
  uVar4 = (int)puVar13 - iVar2 >> 3;
  if (uVar22 <= uVar4) {
    if (uVar22 < uVar4) {
      iVar2 = iVar2 + uVar22 * 8;
    }
    if (uVar22 < uVar4) {
      puVar1[8] = iVar2;
    }
    goto LAB_0c3bb3fc;
  }
  uVar4 = uVar22 - uVar4;
  if ((uint)(puVar1[9] - (int)puVar13 >> 3) < uVar4) {
    if (0x1fffffff < uVar22) {
LAB_0c3bbd58:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = puVar1[9] - iVar2;
    if (uVar8 < 0x7ffffff1) {
      uVar8 = ((int)uVar8 >> 3) << 1;
      if (uVar8 < uVar22) {
        uVar8 = uVar22;
      }
      iVar17 = uVar8 << 3;
    }
    else {
      iVar17 = -8;
    }
    iVar3 = FUN_0c9c1e5c(iVar17);
    puVar25 = (undefined4 *)(iVar3 + ((int)puVar13 - iVar2));
    puVar16 = puVar25 + uVar4 * 2;
    for (puVar13 = puVar25; puVar13 != puVar16; puVar13 = puVar13 + 2) {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 0;
        puVar13[1] = 0;
      }
    }
    puVar27 = (undefined4 *)puVar1[7];
    puVar19 = (undefined4 *)puVar1[8];
    puVar13 = puVar25;
    puVar18 = puVar19;
    if (puVar19 != puVar27) {
      do {
        puVar21 = puVar18 + -2;
        uVar5 = puVar18[-1];
        puVar13[-2] = *puVar21;
        puVar13[-1] = uVar5;
        puVar13 = puVar13 + -2;
        puVar18 = puVar21;
      } while (puVar21 != puVar27);
      puVar25 = (undefined4 *)
                ((int)puVar25 + ~((int)puVar19 + (-8 - (int)puVar27) & 0xfffffff8U ^ 7));
    }
    iVar2 = puVar1[9];
    puVar1[7] = puVar25;
    puVar1[8] = puVar16;
    puVar1[9] = iVar17 + iVar3;
    if (puVar27 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar27,iVar2 - (int)puVar27);
    }
    goto LAB_0c3bb3fc;
  }
  puVar16 = puVar13 + uVar4 * 2;
  if (puVar16 != puVar13) {
    if (puVar13 == (undefined4 *)0x0) {
      if (puVar16 == (undefined4 *)0x8) goto LAB_0c3bb3c0;
      puVar13 = (undefined4 *)0x8;
    }
    do {
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13 = puVar13 + 2;
    } while (puVar16 != puVar13);
  }
LAB_0c3bb3c0:
  puVar1[8] = puVar16;
LAB_0c3bb3fc:
  iVar2 = param_3 - param_2;
  *(ushort *)(puVar1 + 0xb) = param_5;
  puVar13 = (undefined4 *)0x0;
  uVar4 = 0;
  puVar1[10] = iVar15;
  *(undefined1 *)((int)puVar1 + 0x2e) = param_6;
  puStack_70 = (undefined4 *)0x0;
  uStack_80 = 0;
  puStack_90 = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  iStack_64 = 0;
  iStack_6c = 0;
  uStack_7c = 0;
  puVar16 = puStack_60;
  do {
    uVar4 = uVar4 + 1;
    if (((uVar4 & 0xfff) == 0) && (iVar2 <= (int)uVar4 >> 0xc)) goto LAB_0c3bbd58;
    piVar6 = (int *)puVar16[-2];
    puVar25 = puVar16 + -0xc;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6,puVar25);
    }
    puVar18 = puVar16;
    switch(puVar16[-0xc]) {
    case 0xfffffc18:
      iVar15 = puVar16[-10];
      if ((((param_5 & 0x20) != 0) && (param_2 == iVar15)) ||
         (((param_5 & 0x1000) != 0 && (param_3 != iVar15)))) goto code_r0x0c3bb48c;
      iVar15 = iVar15 - puVar16[-0xb];
      puVar19 = puVar13;
      if ((iStack_64 == 0) || (iStack_6c < iVar15)) {
        puVar27 = (undefined4 *)puVar16[-8];
        puVar21 = (undefined4 *)puVar16[-7];
        uVar22 = (int)puVar21 - (int)puVar27;
        if (uStack_80 - (int)puStack_68 < uVar22) {
          if (puStack_68 == (undefined4 *)0x0) {
            if ((int)uVar22 < 0) goto LAB_0c3bbd58;
            if (uStack_80 < 0x7fffffed) {
              uVar8 = ((int)uVar22 >> 2) * -0x55555555;
              uVar22 = ((int)uStack_80 >> 2) * 0x55555556;
              if (uVar22 < uVar8) {
                uVar22 = uVar8;
              }
              uVar22 = uVar22 * 0xc;
            }
            else {
              uVar22 = 0xfffffffc;
            }
          }
          else {
            FUN_0c9c1eac(puStack_68);
            if ((int)uVar22 < 0) goto LAB_0c3bbd58;
          }
          puStack_90 = (undefined4 *)FUN_0c9c1e5c(uVar22);
          uStack_80 = uVar22 + (int)puStack_90;
          puStack_68 = puStack_90;
          if (puVar27 != puVar21) {
            puVar14 = puVar27;
            if (puStack_90 == (undefined4 *)0x0) {
              if (puVar21 == puVar27 + 3) goto code_r0x0c3bba00;
              puVar14 = puVar27 + 3;
              puStack_90 = (undefined4 *)0xc;
            }
            do {
              uVar5 = puVar14[1];
              uVar7 = puVar14[2];
              puVar24 = puVar14 + 3;
              *puStack_90 = *puVar14;
              puStack_90[1] = uVar5;
              puStack_90[2] = uVar7;
              puVar14 = puVar24;
              puStack_90 = puStack_90 + 3;
            } while (puVar21 != puVar24);
code_r0x0c3bba00:
            puStack_90 = puStack_68 +
                         ((((uint)((int)puVar21 + (-0xc - (int)puVar27)) >> 2) * 0x2aaaaaab &
                          0x3fffffff) + 1) * 3;
          }
        }
        else if ((uint)((int)puStack_90 - (int)puStack_68) < uVar22) {
          puVar24 = (undefined4 *)(((int)puStack_90 - (int)puStack_68) + (int)puVar27);
          puVar14 = puStack_68;
          for (; puVar27 != puVar24; puVar27 = puVar27 + 3) {
            *puVar14 = *puVar27;
            puVar14[1] = puVar27[1];
            *(undefined1 *)(puVar14 + 2) = *(undefined1 *)(puVar27 + 2);
            puVar14 = puVar14 + 3;
          }
          if (puVar21 != puVar24) {
            puVar27 = puStack_90;
            puVar14 = puVar24;
            if (puStack_90 == (undefined4 *)0x0) {
              if (puVar21 != puVar24 + 3) {
                puVar27 = (undefined4 *)0xc;
                puVar14 = puVar24 + 3;
                goto code_r0x0c3bb588;
              }
            }
            else {
code_r0x0c3bb588:
              do {
                uVar5 = puVar14[1];
                uVar7 = puVar14[2];
                puVar26 = puVar14 + 3;
                *puVar27 = *puVar14;
                puVar27[1] = uVar5;
                puVar27[2] = uVar7;
                puVar27 = puVar27 + 3;
                puVar14 = puVar26;
              } while (puVar26 != puVar21);
            }
            puStack_90 = puStack_90 +
                         ((((uint)((int)puVar21 + (-0xc - (int)puVar24)) >> 2) * 0x2aaaaaab &
                          0x3fffffff) + 1) * 3;
          }
        }
        else {
          puVar24 = puVar27;
          puVar14 = puStack_68;
          puStack_90 = puStack_68;
          if (puVar27 != puVar21) {
            do {
              puVar26 = puVar24 + 3;
              *puVar14 = *puVar24;
              puVar14[1] = puVar24[1];
              *(undefined1 *)(puVar14 + 2) = *(undefined1 *)(puVar24 + 2);
              puVar24 = puVar26;
              puVar14 = puVar14 + 3;
            } while (puVar21 != puVar26);
            goto code_r0x0c3bba00;
          }
        }
        puVar27 = (undefined4 *)puVar16[-5];
        puVar21 = (undefined4 *)puVar16[-4];
        uVar22 = (int)puVar21 - (int)puVar27;
        iStack_6c = iVar15;
        if (uStack_7c - (int)puStack_70 < uVar22) {
          if (puStack_70 == (undefined4 *)0x0) {
            if ((int)uVar22 < 0) goto LAB_0c3bbd58;
            if (uStack_7c < 0x7ffffff1) {
              uStack_7c = ((int)uStack_7c >> 3) << 1;
              if (uStack_7c < (uint)((int)uVar22 >> 3)) {
                uStack_7c = (int)uVar22 >> 3;
              }
              uStack_7c = uStack_7c << 3;
            }
            else {
              uStack_7c = 0xfffffff8;
            }
          }
          else {
            FUN_0c9c1eac();
            uStack_7c = uVar22;
            if ((int)uVar22 < 0) goto LAB_0c3bbd58;
          }
          puStack_70 = (undefined4 *)FUN_0c9c1e5c(uStack_7c);
          uStack_7c = uStack_7c + (int)puStack_70;
          puVar19 = puStack_70;
          if (puVar27 != puVar21) {
            puVar21 = puVar27 + 2;
            puVar19 = (undefined4 *)((int)puStack_70 + uVar22);
            puVar13 = puStack_70;
            if (puStack_70 == (undefined4 *)0x0) {
              puVar21 = puVar27 + 4;
              if (puVar19 == (undefined4 *)0x8) goto code_r0x0c3bb786;
              puVar13 = (undefined4 *)0x8;
            }
            do {
              uVar5 = puVar21[-1];
              *puVar13 = puVar21[-2];
              puVar13[1] = uVar5;
              puVar13 = puVar13 + 2;
              puVar21 = puVar21 + 2;
            } while (puVar13 != puVar19);
          }
        }
        else if ((uint)((int)puVar13 - (int)puStack_70) < uVar22) {
          puVar24 = (undefined4 *)((int)puVar27 + ((int)puVar13 - (int)puStack_70));
          puVar14 = puStack_70;
          for (; puVar27 != puVar24; puVar27 = puVar27 + 2) {
            *puVar14 = *puVar27;
            puVar14[1] = puVar27[1];
            puVar14 = puVar14 + 2;
          }
          if (puVar21 != puVar24) {
            puVar19 = (undefined4 *)(((int)puVar21 - (int)puVar24) + (int)puVar13);
            puVar27 = puVar24 + 2;
            if (puVar13 == (undefined4 *)0x0) {
              puVar27 = puVar24 + 4;
              if (puVar19 == (undefined4 *)0x8) goto code_r0x0c3bb786;
              puVar13 = (undefined4 *)0x8;
            }
            do {
              uVar5 = puVar27[-1];
              *puVar13 = puVar27[-2];
              puVar13[1] = uVar5;
              puVar13 = puVar13 + 2;
              puVar27 = puVar27 + 2;
            } while (puVar19 != puVar13);
          }
        }
        else {
          puVar19 = puStack_70;
          puVar13 = puStack_70;
          if (puVar27 != puVar21) {
            do {
              puVar19 = puVar27 + 2;
              *puVar13 = *puVar27;
              puVar13[1] = puVar27[1];
              puVar27 = puVar19;
              puVar13 = puVar13 + 2;
            } while (puVar19 != puVar21);
            puVar19 = (undefined4 *)((int)puStack_70 + uVar22);
          }
        }
      }
code_r0x0c3bb786:
      if (iStack_6c == iVar2) {
        if (puVar1 != puVar16) {
          while( true ) {
            iVar15 = puVar25[7];
            if (iVar15 != 0) {
              puVar25[8] = iVar15;
              FUN_0c9c1eac(iVar15,puVar25[9] - iVar15);
            }
            iVar15 = puVar25[4];
            if (iVar15 != 0) {
              puVar25[5] = iVar15;
              FUN_0c9c1eac(iVar15,puVar25[6] - iVar15);
            }
            puVar18 = puVar25;
            iStack_6c = iVar2;
            if (puVar1 == puVar25) break;
            puVar25 = puVar25 + -0xc;
          }
        }
      }
      else {
        iVar15 = puVar16[-5];
        if (iVar15 != 0) {
          puVar16[-4] = iVar15;
          FUN_0c9c1eac(iVar15,puVar16[-3] - iVar15);
        }
        iVar15 = puVar16[-8];
        puVar18 = puVar25;
        if (iVar15 != 0) {
          puVar16[-7] = iVar15;
          FUN_0c9c1eac(iVar15,puVar16[-6] - iVar15);
        }
      }
      iStack_64 = 1;
      puVar13 = puVar19;
      goto joined_r0x0c3bb992;
    default:
      goto LAB_0c3bbd58;
    case 0xfffffc1f:
code_r0x0c3bb48c:
      iVar15 = puVar16[-5];
      if (iVar15 != 0) {
        puVar16[-4] = iVar15;
        FUN_0c9c1eac(iVar15,puVar16[-3] - iVar15);
      }
      iVar15 = puVar16[-8];
      puVar18 = puVar25;
      if (iVar15 != 0) {
        puVar16[-7] = iVar15;
        FUN_0c9c1eac(iVar15,puVar16[-6] - iVar15);
      }
    case 0xfffffc1d:
    case 0xfffffc1e:
    case 0xfffffc21:
joined_r0x0c3bb992:
      puVar16 = puVar18;
      puVar21 = puVar1;
      if (puVar18 == puVar1) goto code_r0x0c3bb4ba;
      break;
    case 0xfffffc20:
      puVar19 = (undefined4 *)puVar16[-8];
      puVar18 = (undefined4 *)puVar16[-7];
      puStack_48 = (undefined4 *)0x0;
      puStack_44 = (undefined4 *)0x0;
      uStack_58 = 0xfffffc20;
      uStack_50 = puVar16[-10];
      iStack_40 = 0;
      uStack_4c = puVar16[-9];
      uStack_54 = puVar16[-0xb];
      iVar15 = (int)puVar18 - (int)puVar19;
      if (iVar15 != 0) {
        if (iVar15 < 0) goto LAB_0c3bbd58;
        puStack_48 = (undefined4 *)FUN_0c9c1e5c(iVar15);
        iStack_40 = iVar15 + (int)puStack_48;
        puStack_44 = puStack_48;
        if (puVar19 != puVar18) {
          puVar27 = puStack_48;
          puVar21 = puVar19;
          if (puStack_48 == (undefined4 *)0x0) {
            if (puVar18 != puVar19 + 3) {
              puVar27 = (undefined4 *)0xc;
              puVar21 = puVar19 + 3;
              goto code_r0x0c3bb61c;
            }
          }
          else {
code_r0x0c3bb61c:
            do {
              uVar5 = puVar21[1];
              uVar7 = puVar21[2];
              puVar14 = puVar21 + 3;
              *puVar27 = *puVar21;
              puVar27[1] = uVar5;
              puVar27[2] = uVar7;
              puVar27 = puVar27 + 3;
              puVar21 = puVar14;
            } while (puVar18 != puVar14);
          }
          puStack_44 = puStack_48 +
                       ((((uint)((int)puVar18 + (-0xc - (int)puVar19)) >> 2) * 0x2aaaaaab &
                        0x3fffffff) + 1) * 3;
        }
      }
      iVar17 = puVar16[-5];
      iVar15 = puVar16[-4];
      iVar3 = iVar15 - iVar17;
      puStack_3c = (undefined4 *)0x0;
      puStack_38 = (undefined4 *)0x0;
      puStack_34 = (undefined4 *)0x0;
      if (iVar3 != 0) {
        if (iVar3 < 0) goto LAB_0c3bbd58;
        puStack_3c = (undefined4 *)FUN_0c9c1e5c(iVar3);
        puStack_34 = (undefined4 *)(iVar3 + (int)puStack_3c);
        puStack_38 = puStack_3c;
        if (iVar17 != iVar15) {
          iVar15 = iVar17 + 8;
          puVar18 = puStack_3c;
          puStack_38 = puStack_34;
          if (puStack_3c == (undefined4 *)0x0) {
            iVar15 = iVar17 + 0x10;
            if (puStack_34 == (undefined4 *)0x8) goto code_r0x0c3bb6ac;
            puVar18 = (undefined4 *)0x8;
          }
          do {
            uVar5 = *(undefined4 *)(iVar15 + -4);
            *puVar18 = *(undefined4 *)(iVar15 + -8);
            puVar18[1] = uVar5;
            puVar18 = puVar18 + 2;
            iVar15 = iVar15 + 8;
          } while (puVar18 != puStack_34);
        }
      }
code_r0x0c3bb6ac:
      uStack_2c = *(undefined2 *)(puVar16 + -1);
      piStack_30 = (int *)puVar16[-2];
      uStack_2a = *(undefined1 *)((int)puVar16 + -2);
      (**(code **)(*piStack_30 + 0xc))(piStack_30,1,puVar25);
      (**(code **)(*piStack_30 + 0xc))(piStack_30,0,&uStack_58);
      if (puVar16 < puStack_60) {
        puVar18 = puVar16 + 0xc;
        *puVar16 = uStack_58;
        puVar16[2] = uStack_50;
        puVar16[3] = uStack_4c;
        puVar16[4] = puStack_48;
        puVar16[5] = puStack_44;
        puVar16[6] = iStack_40;
        puVar16[7] = puStack_3c;
        puVar16[8] = puStack_38;
        puVar16[9] = puStack_34;
        puVar16[10] = piStack_30;
        puVar16[1] = uStack_54;
        *(undefined2 *)(puVar16 + 0xb) = uStack_2c;
        *(undefined1 *)((int)puVar16 + 0x2e) = uStack_2a;
        goto joined_r0x0c3bb992;
      }
      iVar15 = (int)puVar16 - (int)puVar1;
      uVar22 = (iVar15 >> 4) * -0x55555555 + 1;
      if (0x5555555 < uVar22) goto LAB_0c3bbd58;
      uVar8 = (int)puStack_60 - (int)puVar1;
      iVar17 = (int)uVar8 >> 4;
      if (uVar8 < 0x7fffffb1) {
        if ((uint)(iVar17 * 0x55555556) < uVar22) {
          iVar17 = iVar15 + 0x30;
          goto code_r0x0c3bb80c;
        }
        if (iVar17 * 0x55555556 != 0) {
          iVar17 = iVar17 << 5;
          goto code_r0x0c3bb80c;
        }
        iVar3 = 0;
        puStack_60 = (undefined4 *)0x0;
      }
      else {
        iVar17 = -0x10;
code_r0x0c3bb80c:
        iVar3 = FUN_0c9c1e5c(iVar17);
        puStack_60 = (undefined4 *)(iVar3 + iVar17);
      }
      puVar27 = puStack_34;
      puVar19 = puStack_3c;
      iVar17 = iStack_40;
      puVar18 = puStack_48;
      puVar21 = (undefined4 *)(iVar3 + iVar15);
      if (puVar21 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + iVar15) = uStack_58;
        puStack_48 = (undefined4 *)0x0;
        puVar21[4] = puVar18;
        puVar21[5] = puStack_44;
        puStack_44 = (undefined4 *)0x0;
        iStack_40 = 0;
        puVar21[6] = iVar17;
        puStack_3c = (undefined4 *)0x0;
        puVar21[7] = puVar19;
        puVar21[8] = puStack_38;
        puStack_38 = (undefined4 *)0x0;
        puStack_34 = (undefined4 *)0x0;
        puVar21[9] = puVar27;
        puVar21[1] = uStack_54;
        puVar21[2] = uStack_50;
        puVar21[3] = uStack_4c;
        puVar21[10] = piStack_30;
        *(undefined2 *)(puVar21 + 0xb) = uStack_2c;
        *(undefined1 *)((int)puVar21 + 0x2e) = uStack_2a;
      }
      puVar19 = puVar21 + 0xc;
      puVar18 = puVar21;
      if (puVar1 != puVar16) {
        do {
          puVar27 = puVar16 + -0xc;
          puVar18[-0xc] = puVar16[-0xc];
          puVar18[-0xb] = puVar16[-0xb];
          puVar18[-10] = puVar16[-10];
          uVar5 = puVar16[-9];
          puVar18[-6] = 0;
          puVar18[-9] = uVar5;
          uVar5 = puVar16[-8];
          puVar16[-8] = 0;
          puVar18[-8] = uVar5;
          uVar5 = puVar16[-7];
          puVar16[-7] = 0;
          puVar18[-7] = uVar5;
          uVar5 = puVar16[-6];
          puVar16[-6] = 0;
          puVar18[-6] = uVar5;
          puVar18[-3] = 0;
          uVar5 = puVar16[-5];
          puVar16[-5] = 0;
          puVar18[-5] = uVar5;
          uVar5 = puVar16[-4];
          puVar16[-4] = 0;
          puVar18[-4] = uVar5;
          uVar5 = puVar16[-3];
          puVar16[-3] = 0;
          puVar18[-3] = uVar5;
          puVar18[-2] = puVar16[-2];
          *(undefined2 *)(puVar18 + -1) = *(undefined2 *)(puVar16 + -1);
          *(undefined1 *)((int)puVar18 + -2) = *(undefined1 *)((int)puVar16 + -2);
          puVar16 = puVar27;
          puVar18 = puVar18 + -0xc;
        } while (puVar1 != puVar27);
        puVar21 = puVar21 + ((((uint)((int)puVar25 - (int)puVar1) >> 4) * 0xaaaaaab & 0xfffffff) + 1
                            ) * -0xc;
        while( true ) {
          iVar15 = puVar25[7];
          if (iVar15 != 0) {
            puVar25[8] = iVar15;
            FUN_0c9c1eac(iVar15,puVar25[9] - iVar15);
          }
          iVar15 = puVar25[4];
          if (iVar15 != 0) {
            puVar25[5] = iVar15;
            FUN_0c9c1eac(iVar15,puVar25[6] - iVar15);
          }
          if (puVar1 == puVar25) break;
          puVar25 = puVar25 + -0xc;
        }
      }
      FUN_0c9c1eac(puVar1,uVar8);
      if (puStack_3c != (undefined4 *)0x0) {
        puStack_38 = puStack_3c;
        FUN_0c9c1eac(puStack_3c,(int)puStack_34 - (int)puStack_3c);
      }
      if (puStack_48 != (undefined4 *)0x0) {
        puStack_44 = puStack_48;
        FUN_0c9c1eac(puStack_48,iStack_40 - (int)puStack_48);
      }
      puVar16 = puVar19;
      puVar1 = puVar21;
      if (puVar19 == puVar21) {
code_r0x0c3bb4ba:
        if (iStack_64 != 0) {
          *(int *)*param_4 = param_2;
          *(int *)(*param_4 + 4) = iStack_6c + param_2;
          *(undefined1 *)(*param_4 + 8) = 1;
          if (puStack_68 != puStack_90) {
            uVar4 = 0;
            puVar1 = puStack_68;
            do {
              iVar15 = *param_4;
              *(undefined4 *)((int)puVar1 + iVar15 + (0xc - (int)puStack_68)) = *puVar1;
              iVar15 = iVar15 + (0xc - (int)puStack_68);
              uVar4 = uVar4 + 1;
              *(undefined4 *)((int)puVar1 + iVar15 + 4) = puVar1[1];
              *(undefined1 *)((int)puVar1 + iVar15 + 8) = *(undefined1 *)(puVar1 + 2);
              puVar1 = puVar1 + 3;
            } while (uVar4 < (uint)(((int)puStack_90 - (int)puStack_68 >> 2) * -0x55555555));
          }
        }
        if (puStack_70 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puStack_70,uStack_7c - (int)puStack_70);
        }
        if (puStack_68 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puStack_68,uStack_80 - (int)puStack_68);
        }
        FUN_0c9c1eac(puVar21,(int)puStack_60 - (int)puVar21);
        return iStack_64;
      }
    }
  } while( true );
}


