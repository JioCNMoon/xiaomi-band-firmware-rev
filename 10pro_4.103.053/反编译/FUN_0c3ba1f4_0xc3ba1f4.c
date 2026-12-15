// FUN_0c3ba1f4 @ 0xc3ba1f4  (thumb)

int FUN_0c3ba1f4(int param_1,int param_2,int param_3,int *param_4,ushort param_5,undefined1 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  int *piStack_98;
  uint uStack_90;
  uint uStack_8c;
  int iStack_88;
  int *piStack_80;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_6c;
  int *piStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  piVar16 = *(int **)(param_1 + 0x1c);
  if (piVar16 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)FUN_0c9c1e5c(4);
  piVar19 = piVar1 + 1;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0xff0);
  puVar3 = puRam00000000;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)puVar2;
    puVar3 = puVar2;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)(puVar3 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + 0x2e) = 0;
    puVar3 = (undefined4 *)*piVar1;
  }
  *puVar3 = 0;
  *(int *)(*piVar1 + 4) = param_2;
  *(int *)(*piVar1 + 8) = param_2;
  *(int *)(*piVar1 + 0xc) = param_3;
  piVar17 = (int *)*piVar1;
  uVar9 = *(uint *)(param_1 + 0x14);
  iVar4 = piVar17[7];
  puVar3 = (undefined4 *)piVar17[8];
  piVar14 = (int *)((int)puVar3 - iVar4);
  uStack_5c = (int)piVar14 >> 3;
  if (uStack_5c < uVar9) {
    uStack_5c = uVar9 - uStack_5c;
    if (uStack_5c <= (uint)(piVar17[9] - (int)puVar3 >> 3)) {
      puVar2 = puVar3 + uStack_5c * 2;
      if (puVar3 != puVar2) {
        if (puVar3 == (undefined4 *)0x0) {
          if (puVar2 == (undefined4 *)0x8) goto LAB_0c3ba2b6;
          puVar3 = (undefined4 *)0x8;
        }
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (puVar2 != puVar3);
      }
LAB_0c3ba2b6:
      piVar17[8] = (int)puVar2;
      piVar17 = (int *)*piVar1;
      goto LAB_0c3ba2be;
    }
    piVar5 = piVar16;
    if (0x1fffffff < uVar9) goto FUN_0c3baa9a;
    uVar18 = piVar17[9] - iVar4;
    if (uVar18 < 0x7ffffff1) {
      uVar18 = ((int)uVar18 >> 3) << 1;
      if (uVar18 < uVar9) {
        uVar18 = uVar9;
      }
      iVar4 = uVar18 << 3;
    }
    else {
      iVar4 = -8;
    }
    iVar13 = FUN_0c9c1e5c(iVar4);
    piVar6 = (int *)(iVar13 + (int)piVar14);
    piVar8 = piVar6 + uStack_5c * 2;
    for (piVar5 = piVar6; piVar5 != piVar8; piVar5 = piVar5 + 2) {
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      piVar14 = piVar8;
    }
    piVar20 = (int *)piVar17[7];
    piVar11 = (int *)piVar17[8];
    piVar5 = piVar6;
    piVar7 = piVar11;
    if (piVar11 != piVar20) {
      do {
        piVar15 = piVar7;
        piVar14 = piVar15 + -2;
        iVar12 = piVar15[-1];
        piVar5[-2] = *piVar14;
        piVar5[-1] = iVar12;
        piVar5 = piVar5 + -2;
        piVar7 = piVar14;
      } while (piVar20 != piVar14);
      piVar6 = (int *)((int)piVar6 + ~((int)piVar11 - (int)piVar15 & 0xfffffff8U ^ 7));
    }
    iVar12 = piVar17[9];
    piVar17[7] = (int)piVar6;
    piVar17[8] = (int)piVar8;
    piVar17[9] = iVar13 + iVar4;
    if (piVar20 != (int *)0x0) {
      FUN_0c9c1eac(piVar20,iVar12 - (int)piVar20);
      piVar17 = (int *)*piVar1;
      goto LAB_0c3ba2be;
    }
  }
  else {
    if (uStack_5c <= uVar9) goto LAB_0c3ba2be;
    piVar17[8] = iVar4 + uVar9 * 8;
  }
  piVar17 = (int *)*piVar1;
LAB_0c3ba2be:
  piVar17[10] = (int)piVar16;
  uStack_5c = 1;
  *(ushort *)(*piVar1 + 0x2c) = param_5;
  uStack_60 = 0;
  *(undefined1 *)(*piVar1 + 0x2e) = param_6;
  iStack_70 = param_3 - param_2;
  uStack_8c = param_5 & 0x20;
  uStack_90 = param_5 & 0x1000;
  uStack_64 = 0;
  iStack_74 = 0;
  iStack_88 = 0;
  piStack_80 = piVar19;
  piStack_78 = piVar1;
FUN_0c3ba2fa:
  do {
    while ((uStack_64 = uStack_64 + 1, (uStack_64 & 0xfff) == 0 &&
           (piVar5 = piVar16, iStack_70 <= (int)uStack_64 >> 0xc))) {
FUN_0c3baa9a:
      do {
        FUN_0ca47fd4();
        piVar16 = piVar5;
        piVar6 = piVar1;
code_r0x0c3baa9e:
        if (piVar19 < piStack_80) {
          iVar4 = ((int)piStack_80 - (int)piVar19 >> 2) + 1 >> 1;
          piVar1 = piStack_78 + iVar4;
          if (piVar19 == piStack_78) {
            piVar19 = piVar19 + iVar4;
          }
          else {
            func_0x0c595c58(piVar1,piStack_78);
            piVar19 = piVar19 + iVar4;
          }
          goto LAB_0c3ba8c0;
        }
        iVar4 = (int)piStack_80 - (int)piStack_78 >> 2;
        uVar9 = iVar4 * 2;
        if (uVar9 == 0) {
          uVar9 = 4;
          uStack_60 = 4;
          goto LAB_0c3baac6;
        }
        piVar5 = piVar16;
        piVar1 = piVar6;
      } while (0x3fffffff < uVar9);
      uStack_60 = iVar4 << 3;
      uVar9 = uVar9 + 3 & 0xfffffffc;
LAB_0c3baac6:
      piVar5 = (int *)FUN_0c9c1e5c(uStack_60);
      iVar4 = (int)piVar19 - (int)piVar6;
      piVar1 = (int *)(uVar9 + (int)piVar5);
      piVar19 = (int *)((int)piVar1 + iVar4);
      if (piVar1 != piVar19) {
        uVar9 = iVar4 - 4;
        if ((uVar9 < 0x19) || (piVar1 == piVar6 + 1)) {
          piVar6 = piVar6 + -1;
          piVar8 = piVar1;
          do {
            piVar6 = piVar6 + 1;
            piVar7 = piVar8 + 1;
            *piVar8 = *piVar6;
            piVar8 = piVar7;
          } while (piVar19 != piVar7);
        }
        else {
          uVar9 = (uVar9 >> 2) + 1;
          piVar8 = piVar6;
          piVar7 = piVar1;
          do {
            iVar4 = piVar8[1];
            *piVar7 = *piVar8;
            piVar7[1] = iVar4;
            piVar7 = piVar7 + 2;
            piVar8 = piVar8 + 2;
          } while (piVar7 != piVar1 + (uVar9 & 0xfffffffe));
          if ((uVar9 & 1) != 0) {
            piVar1[uVar9 & 0xfffffffe] = piVar6[uVar9 & 0xfffffffe];
          }
        }
      }
      if (piStack_78 != (int *)0x0) {
        FUN_0c9c1eac(piStack_78,(int)piStack_80 - (int)piStack_78);
      }
      piStack_80 = (int *)(uStack_60 + (int)piVar5);
      piStack_78 = piVar5;
LAB_0c3ba8c0:
      piVar8 = piVar1 + -1;
      *piVar8 = (int)piVar17;
      iVar4 = *(int *)((int)piStack_68 + (int)piVar14);
      puVar3 = (undefined4 *)*piVar1;
      uVar18 = 0x55;
      piVar17 = (int *)((int)piVar19 - (int)piVar8 >> 2);
      uStack_60 = 0x54;
      piVar6 = piVar19;
      piStack_6c = piVar1;
      if (piVar19 == piVar8) {
code_r0x0c3ba8ea:
        puVar2 = (undefined4 *)0x0;
        piVar19 = piVar6;
        piVar1 = piVar8;
        if (puVar3 == (undefined4 *)0x0) {
LAB_0c3ba8f2:
          puVar2 = (undefined4 *)(piStack_6c[-1] + 0xff0);
          piVar19 = piVar6;
          piVar1 = piVar8;
        }
      }
      else {
LAB_0c3ba47c:
        puVar2 = puVar3 + (uVar18 % 0x55) * 0xc;
        piVar19 = piVar6;
        piVar1 = piVar8;
        if (puVar2 == puVar3) goto LAB_0c3ba8f2;
      }
      iVar13 = piVar16[1];
      puVar2[-0xc] = iVar4;
      puVar2[-0xb] = iVar13;
      puVar2[-10] = piVar16[2];
      puVar2[-9] = piVar16[3];
      puVar2[-6] = 0;
      puVar2[-8] = piVar16[4];
      piVar16[4] = 0;
      puVar2[-7] = piVar16[5];
      piVar16[5] = 0;
      puVar2[-6] = piVar16[6];
      piVar16[6] = 0;
      puVar2[-3] = 0;
      piVar14 = (int *)(uStack_5c + uStack_60);
      puVar2[-5] = piVar16[7];
      piVar16[7] = 0;
      puVar2[-4] = piVar16[8];
      piVar16[8] = 0;
      puVar2[-3] = piVar16[9];
      piVar16[9] = 0;
      puVar2[-2] = piVar16[10];
      *(short *)(puVar2 + -1) = (short)piVar16[0xb];
      *(undefined1 *)((int)puVar2 + -2) = *(undefined1 *)((int)piVar16 + 0x2e);
      piVar16 = (int *)(piVar1[(uint)piVar14 / 0x55] + ((uint)piVar14 % 0x55) * 0x30);
      iVar4 = piVar16[7];
      if (iVar4 != 0) {
        piVar16[8] = iVar4;
        FUN_0c9c1eac(iVar4,piVar16[9] - iVar4);
      }
      iVar4 = piVar16[4];
      if (iVar4 != 0) {
        piVar16[5] = iVar4;
        FUN_0c9c1eac(iVar4,piVar16[6] - iVar4);
      }
      if (piVar19 == piVar1) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)piVar17 * 0x55 + -1;
      }
      piVar17 = (int *)(iVar4 - (int)piVar14);
      if ((int *)0xa9 < piVar17) {
        piVar19 = piVar19 + -1;
        FUN_0c9c1eac(*piVar19,0xff0);
      }
    }
    piStack_6c = (int *)(uStack_60 + uStack_5c);
    uVar18 = ((int)piStack_6c - 1U) / 0x55;
    uVar9 = ((int)piStack_6c - 1U) % 0x55;
    piStack_68 = (int *)piVar1[uVar18];
    piVar16 = piStack_68 + uVar9 * 0xc;
    piVar5 = (int *)piVar16[10];
    piVar17 = piVar1 + uVar18;
    piVar14 = (int *)(uVar9 * 0x30);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5,piVar16);
    }
    iVar4 = piStack_68[uVar9 * 0xc];
    piVar5 = piVar16;
    switch(iVar4) {
    case -1000:
      iVar4 = piVar16[2];
      if (((uStack_8c != 0) && (param_2 == iVar4)) || ((uStack_90 != 0 && (param_3 != iVar4))))
      goto FUN_0c3ba3a8;
      iVar4 = iVar4 - piVar16[1];
      if ((iStack_74 != 0) && (iVar4 <= iStack_88)) {
        iVar4 = iStack_88;
      }
      iStack_88 = iVar4;
      if (iStack_88 == iStack_70) {
        if (piVar1 == piVar19) {
          uVar9 = 0;
        }
        else {
          iVar13 = piVar1[(uint)piStack_6c / 0x55] + ((uint)piStack_6c % 0x55) * 0x30;
          iVar4 = piVar1[uStack_60 / 0x55] + (uStack_60 % 0x55) * 0x30;
          piVar16 = piVar1 + uStack_60 / 0x55;
          while (iVar4 != iVar13) {
            while( true ) {
              iVar12 = *(int *)(iVar4 + 0x1c);
              if (iVar12 != 0) {
                *(int *)(iVar4 + 0x20) = iVar12;
                FUN_0c9c1eac(iVar12,*(int *)(iVar4 + 0x24) - iVar12);
              }
              iVar12 = *(int *)(iVar4 + 0x10);
              if (iVar12 != 0) {
                *(int *)(iVar4 + 0x14) = iVar12;
                FUN_0c9c1eac(iVar12,*(int *)(iVar4 + 0x18) - iVar12);
              }
              iVar4 = iVar4 + 0x30;
              if (iVar4 - *piVar16 != 0xff0) break;
              iVar4 = piVar16[1];
              piVar16 = piVar16 + 1;
              if (iVar13 == iVar4) goto joined_r0x0c3ba82c;
            }
          }
joined_r0x0c3ba82c:
          for (; uVar9 = (int)piVar19 - (int)piVar1, 8 < uVar9; piVar1 = piVar1 + 1) {
            FUN_0c9c1eac(*piVar1,0xff0);
          }
        }
        goto code_r0x0c3ba842;
      }
      piVar14 = (int *)((int)piVar14 + *piVar17);
      iVar4 = piVar14[7];
      if (iVar4 != 0) {
        piVar14[8] = iVar4;
        FUN_0c9c1eac(iVar4,piVar14[9] - iVar4);
      }
      iVar4 = piVar14[4];
      if (iVar4 != 0) {
        piVar14[5] = iVar4;
        FUN_0c9c1eac(iVar4,piVar14[6] - iVar4);
      }
      uStack_5c = uStack_5c - 1;
      if (piVar1 == piVar19) {
        iVar4 = 0;
      }
      else {
        iVar4 = (((int)piVar19 - (int)piVar1 & 0xfffffffcU) + ((int)piVar19 - (int)piVar1 >> 2)) *
                0x11 + -1;
      }
      if (iVar4 - (uStack_60 + uStack_5c) < 0xaa) {
        iStack_74 = 1;
      }
      else {
        piVar19 = piVar19 + -1;
        FUN_0c9c1eac(*piVar19,0xff0);
        iStack_74 = 1;
      }
      break;
    case -999:
    case -0x3e2:
    case -0x3df:
      goto FUN_0c3ba2fa;
    default:
      goto FUN_0c3baa9a;
    case -0x3e3:
      uVar18 = (int)piVar19 - (int)piVar1;
      piVar17 = (int *)((int)uVar18 >> 2);
      piVar6 = piVar19;
      if (uStack_60 == 0) {
        if (piVar1 != piVar19) {
          piVar17 = (int *)((int)piVar17 * 0x55);
          uStack_60 = (int)piVar17 - 1;
        }
        if (uStack_60 - uStack_5c < 0x55) {
          uVar10 = (int)piStack_80 - (int)piStack_78;
          iVar4 = (int)uVar10 >> 2;
          if (uVar10 <= uVar18) {
            if (iVar4 << 1 == 0) {
              iVar4 = 4;
            }
            else {
              if (0x3fffffff < (uint)(iVar4 << 1)) goto FUN_0c3baa9a;
              iVar4 = iVar4 << 3;
            }
            piVar8 = (int *)FUN_0c9c1e5c(iVar4);
            piVar5 = (int *)((int)piVar8 + iVar4);
            iVar4 = FUN_0c9c1e5c(0xff0);
            piStack_98 = piVar8;
            piVar17 = piVar1;
            piStack_6c = piVar8;
            piStack_80 = piVar5;
            if (piVar8 == (int *)0x0) {
              if (piVar1 != piVar19) {
                piVar6 = (int *)0x4;
                piVar1 = piVar8;
                goto code_r0x0c3bac14;
              }
              piVar17 = (int *)0x1;
              piVar6 = (int *)0x4;
              uVar18 = 0x2a;
              uStack_60 = 0x29;
            }
            else {
              bVar21 = piVar1 == piVar19;
              piVar6 = piVar8 + 1;
              *piVar8 = iVar4;
              piVar1 = piVar8;
              if (bVar21) {
                piVar17 = (int *)0x1;
                uVar18 = 0x2a;
                uStack_60 = 0x29;
              }
              else {
code_r0x0c3bac14:
                do {
                  piStack_98 = piVar8;
                  piStack_6c = piVar1;
                  if (piVar6 == piVar5) {
                    if (piVar8 < piVar1) {
                      iVar4 = (int)piVar5 - (int)piVar1;
                      piStack_6c = piVar1 + -(((int)piVar1 - (int)piVar8 >> 2) + 1 >> 1);
                      if (iVar4 != 0) {
                        piStack_6c = (int *)func_0x0c595c58(piStack_6c,piVar1,iVar4);
                      }
                      piVar6 = (int *)(iVar4 + (int)piStack_6c);
                      goto code_r0x0c3bac04;
                    }
                    piVar14 = (int *)((int)piVar6 - (int)piVar8);
                    piVar5 = (int *)((int)piVar14 >> 2);
                    uVar18 = (int)piVar5 << 1;
                    if (uVar18 == 0) {
                      iVar4 = 4;
                      uVar18 = 0;
                    }
                    else {
                      if (0x3fffffff < uVar18) goto FUN_0c3baa9a;
                      iVar4 = (int)piVar5 << 3;
                      uVar18 = uVar18 & 0xfffffffc;
                    }
                    uVar22 = FUN_0c9c1e5c(iVar4);
                    piStack_98 = (int *)uVar22;
                    piStack_6c = (int *)(uVar18 + (int)piStack_98);
                    piVar6 = (int *)(((int)piVar6 - (int)piVar1) + (int)piStack_6c);
                    bVar21 = piStack_6c != piVar6;
                    piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
                    if (bVar21) {
                      piVar7 = piStack_6c;
                    }
                    piVar5 = (int *)(iVar4 + (int)piStack_98);
                    while (bVar21) {
                      if (piVar7 != (int *)0x0) {
                        *piVar7 = *piVar1;
                      }
                      piVar7 = piVar7 + 1;
                      bVar21 = piVar7 != piVar6;
                      piVar1 = piVar1 + 1;
                    }
                    if (piVar8 != (int *)0x0) {
                      FUN_0c9c1eac(piVar8,piVar14);
                      piStack_80 = piStack_6c;
                    }
                    if (piVar6 != (int *)0x0) goto code_r0x0c3bac04;
                    piVar14 = (int *)0x4;
                  }
                  else {
code_r0x0c3bac04:
                    piVar14 = piVar6 + 1;
                    *piVar6 = *piVar17;
                  }
                  piVar17 = piVar17 + 1;
                  piVar8 = piStack_98;
                  piVar6 = piVar14;
                  piVar1 = piStack_6c;
                } while (piVar17 != piVar19);
                piVar8 = piStack_6c;
                piStack_80 = piVar5;
                if ((int)piVar14 - (int)piStack_6c == 4) {
                  piVar17 = (int *)0x1;
                  uVar18 = 0x2a;
                  uStack_60 = 0x29;
                }
                else {
                  uVar18 = 0x55;
                  uStack_60 = 0x54;
                  piVar17 = (int *)((int)piVar14 - (int)piStack_6c >> 2);
                  piStack_6c = piStack_6c + 1;
                }
              }
            }
            if (piStack_78 != (int *)0x0) {
              FUN_0c9c1eac(piStack_78,uVar10);
            }
            iVar4 = piStack_68[uVar9 * 0xc];
            piStack_78 = piStack_98;
            puVar3 = (undefined4 *)*piStack_6c;
            goto code_r0x0c3ba476;
          }
          if (piStack_78 == piVar1) {
            puVar3 = (undefined4 *)FUN_0c9c1e5c(0xff0);
            if (piVar19 == piStack_80) {
              piVar17 = (int *)(iVar4 << 1);
              if (piVar17 == (int *)0x0) {
                iVar4 = 4;
              }
              else {
                if ((int *)0x3fffffff < piVar17) goto FUN_0c3baa9a;
                iVar4 = iVar4 << 3;
                piVar17 = (int *)((uint)piVar17 & 0xfffffffc);
              }
              piVar6 = (int *)FUN_0c9c1e5c(iVar4);
              piStack_6c = (int *)((int)piVar6 + (int)piVar17);
              piVar19 = (int *)((int)piStack_6c + uVar18);
              piStack_80 = (int *)((int)piVar6 + iVar4);
              for (piVar8 = piStack_6c; piVar8 != piVar19; piVar8 = piVar8 + 1) {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = *piVar1;
                }
                piVar1 = piVar1 + 1;
              }
              if (piStack_78 != (int *)0x0) {
                FUN_0c9c1eac(piStack_78,uVar10);
              }
              piStack_78 = piVar6;
              if (piVar19 != (int *)0x0) goto code_r0x0c3bae86;
              puVar2 = puRam00000000;
              puVar3 = puRam00000000;
              if (piVar6 != piStack_6c) goto code_r0x0c3bae8e;
code_r0x0c3bb112:
              iVar4 = ((int)piStack_80 - (int)piVar19 >> 2) + 1 >> 1;
              piStack_6c = piVar6 + iVar4;
              puVar3 = puVar2;
              if (piVar19 == piVar6) {
                piVar19 = piVar19 + iVar4;
              }
              else {
                piVar19 = piVar19 + iVar4;
                func_0x0c595c58(piStack_6c,piVar6);
              }
            }
            else {
              puVar2 = puRam00000000;
              piVar6 = piVar1;
              if (piVar19 == (int *)0x0) {
code_r0x0c3bb10c:
                if (piVar19 < piStack_80) goto code_r0x0c3bb112;
                iVar4 = (int)piStack_80 - (int)piStack_78 >> 2;
                uVar18 = iVar4 * 2;
                if (uVar18 == 0) {
                  uVar10 = 4;
                  uVar18 = uVar10;
                }
                else {
                  piVar1 = piVar6;
                  if (0x3fffffff < uVar18) goto FUN_0c3baa9a;
                  uVar10 = uVar18 + 3 & 0xfffffffc;
                  uVar18 = iVar4 << 3;
                }
                piVar1 = (int *)FUN_0c9c1e5c(uVar18);
                iVar4 = (int)piVar19 - (int)piVar6;
                piStack_6c = (int *)((int)piVar1 + uVar10);
                piVar19 = (int *)((int)piStack_6c + iVar4);
                if (piStack_6c != piVar19) {
                  uVar10 = iVar4 - 4;
                  if ((uVar10 < 0x19) || (piStack_6c == piVar6 + 1)) {
                    piVar6 = piVar6 + -1;
                    piVar17 = piStack_6c;
                    do {
                      piVar6 = piVar6 + 1;
                      piVar14 = piVar17 + 1;
                      *piVar17 = *piVar6;
                      piVar17 = piVar14;
                    } while (piVar19 != piVar14);
                  }
                  else {
                    uVar10 = (uVar10 >> 2) + 1;
                    piVar17 = piVar6;
                    piVar14 = piStack_6c;
                    do {
                      iVar4 = piVar17[1];
                      *piVar14 = *piVar17;
                      piVar14[1] = iVar4;
                      piVar14 = piVar14 + 2;
                      piVar17 = piVar17 + 2;
                    } while (piVar14 != piStack_6c + (uVar10 & 0xfffffffe));
                    if ((int)(uVar10 * -0x80000000) < 0) {
                      piStack_6c[uVar10 & 0xfffffffe] = piVar6[uVar10 & 0xfffffffe];
                    }
                  }
                }
                if (piStack_78 != (int *)0x0) {
                  FUN_0c9c1eac(piStack_78,(int)piStack_80 - (int)piStack_78);
                }
                piStack_80 = (int *)((int)piVar1 + uVar18);
                puVar3 = puVar2;
                piStack_78 = piVar1;
              }
              else {
                piStack_6c = piStack_78;
code_r0x0c3bae86:
                puVar2 = puVar3;
                piVar6 = piStack_78;
                if (piStack_78 == piStack_6c) goto code_r0x0c3bb10c;
              }
            }
code_r0x0c3bae8e:
            piVar8 = piStack_6c + -1;
            *piVar8 = (int)puVar3;
            piVar6 = piVar19;
          }
          else {
            puVar3 = (undefined4 *)FUN_0c9c1e5c(0xff0);
            piVar8 = piVar1 + -1;
            *piVar8 = (int)puVar3;
            piStack_6c = piVar1;
          }
          iVar4 = piStack_68[uVar9 * 0xc];
          if ((int)piVar6 - (int)piVar8 == 4) {
            piVar17 = (int *)0x1;
            uVar18 = 0x2a;
            uStack_60 = 0x29;
            piStack_6c = piVar8;
          }
          else {
            uStack_60 = 0x54;
            uVar18 = 0x55;
            puVar3 = (undefined4 *)*piStack_6c;
            piVar17 = (int *)((int)piVar6 - (int)piVar8 >> 2);
          }
          goto code_r0x0c3ba476;
        }
        piVar19 = piVar19 + -1;
        piVar17 = (int *)*piVar19;
        piVar6 = piVar1;
        if (piStack_78 == piVar1) goto code_r0x0c3baa9e;
        goto LAB_0c3ba8c0;
      }
      puVar3 = (undefined4 *)piVar1[uStack_60 / 0x55];
      uVar18 = uStack_60;
      piVar8 = piVar1;
      piStack_6c = piVar1 + uStack_60 / 0x55;
      uStack_60 = uStack_60 - 1;
code_r0x0c3ba476:
      if (piVar6 != piVar8) goto LAB_0c3ba47c;
      goto code_r0x0c3ba8ea;
    case -0x3e1:
FUN_0c3ba3a8:
      piVar14 = (int *)((int)piVar14 + *piVar17);
      iVar4 = piVar14[7];
      if (iVar4 != 0) {
        piVar14[8] = iVar4;
        FUN_0c9c1eac(iVar4,piVar14[9] - iVar4);
      }
      iVar4 = piVar14[4];
      if (iVar4 != 0) {
        piVar14[5] = iVar4;
        FUN_0c9c1eac(iVar4,piVar14[6] - iVar4);
      }
      uStack_5c = uStack_5c - 1;
      if (piVar1 == piVar19) {
        uVar9 = -(uStack_60 + uStack_5c);
      }
      else {
        uVar9 = ((((int)piVar19 - (int)piVar1 & 0xfffffffcU) + ((int)piVar19 - (int)piVar1 >> 2)) *
                 0x11 + -1) - (uStack_60 + uStack_5c);
      }
      if (0xa9 < uVar9) {
        piVar19 = piVar19 + -1;
        FUN_0c9c1eac(*piVar19,0xff0);
      }
      break;
    case -0x3e0:
      uStack_58 = 0xfffffc20;
      iStack_50 = piVar16[2];
      iStack_4c = piVar16[3];
      iStack_54 = piVar16[1];
      iStack_40 = 0;
      piVar6 = (int *)piVar16[4];
      piVar14 = (int *)piVar16[5];
      piVar17 = (int *)((int)piVar14 - (int)piVar6);
      piStack_48 = (int *)0x0;
      piStack_44 = (int *)0x0;
      if (piVar17 != (int *)0x0) {
        if ((int)piVar17 < 0) goto FUN_0c3baa9a;
        piStack_48 = (int *)FUN_0c9c1e5c(piVar17);
        iStack_40 = (int)piStack_48 + (int)piVar17;
        piStack_44 = piStack_48;
        if (piVar6 == piVar14) goto code_r0x0c3ba68c;
        piVar17 = piVar6;
        piVar8 = piStack_48;
        if (piStack_48 == (int *)0x0) {
          if (piVar14 != piVar6 + 3) {
            piVar17 = piVar6 + 3;
            piVar8 = (int *)0xc;
            goto code_r0x0c3ba65a;
          }
        }
        else {
code_r0x0c3ba65a:
          do {
            iVar4 = piVar17[1];
            iVar13 = piVar17[2];
            piVar7 = piVar17 + 3;
            *piVar8 = *piVar17;
            piVar8[1] = iVar4;
            piVar8[2] = iVar13;
            piVar17 = piVar7;
            piVar8 = piVar8 + 3;
          } while (piVar14 != piVar7);
        }
        piStack_44 = piStack_48 +
                     ((((uint)((int)piVar14 + (-0xc - (int)piVar6)) >> 2) * 0x2aaaaaab & 0x3fffffff)
                     + 1) * 3;
      }
code_r0x0c3ba68c:
      piStack_34 = (int *)0x0;
      piVar14 = (int *)piVar16[7];
      piVar17 = (int *)piVar16[8];
      iVar4 = (int)piVar17 - (int)piVar14;
      piStack_3c = (int *)0x0;
      piStack_38 = (int *)0x0;
      if (iVar4 != 0) {
        if (iVar4 < 0) goto FUN_0c3baa9a;
        piStack_3c = (int *)FUN_0c9c1e5c(iVar4);
        piStack_34 = (int *)(iVar4 + (int)piStack_3c);
        piStack_38 = piStack_3c;
        if (piVar14 != piVar17) {
          piVar6 = piVar14 + 2;
          piVar5 = piStack_3c;
          piStack_38 = piStack_34;
          if (piStack_3c == (int *)0x0) {
            piVar6 = piVar14 + 4;
            piVar14 = piVar6;
            if (piStack_34 == (int *)0x8) goto code_r0x0c3ba6dc;
            piVar5 = (int *)0x8;
          }
          do {
            iVar4 = piVar6[-1];
            *piVar5 = piVar6[-2];
            piVar5[1] = iVar4;
            piVar5 = piVar5 + 2;
            piVar6 = piVar6 + 2;
            piVar14 = piVar6;
          } while (piStack_34 != piVar5);
        }
      }
code_r0x0c3ba6dc:
      uStack_2c = (undefined2)piVar16[0xb];
      piStack_30 = (int *)piVar16[10];
      uStack_2a = *(undefined1 *)((int)piVar16 + 0x2e);
      (**(code **)(*piStack_30 + 0xc))(piStack_30,1,piVar16);
      (**(code **)(*piStack_30 + 0xc))(piStack_30,0,&uStack_58);
      piVar6 = (int *)((int)piVar19 - (int)piVar1);
      if (piVar1 == piVar19) {
        if (piStack_6c == (int *)0x0) goto code_r0x0c3ba91c;
      }
      else {
        if (piStack_6c == (int *)(((int)piVar6 >> 2) * 0x55 - 1U)) {
code_r0x0c3ba91c:
          if (uStack_60 < 0x55) {
            piStack_68 = (int *)((int)piStack_80 - (int)piStack_78);
            piVar16 = (int *)((int)piStack_68 >> 2);
            piVar5 = piVar16;
            if (piVar6 < piStack_68) {
              if (piVar19 == piStack_80) {
                iVar4 = FUN_0c9c1e5c(0xff0);
                if (piStack_78 == piVar1) {
                  uVar9 = (int)piVar16 * 2;
                  if (uVar9 == 0) {
                    piVar14 = (int *)0x4;
                    piVar16 = piVar14;
                  }
                  else {
                    if (0x3fffffff < uVar9) goto FUN_0c3baa9a;
                    piVar14 = (int *)(uVar9 + 3 & 0xfffffffc);
                    piVar16 = (int *)((int)piVar16 << 3);
                  }
                  piVar8 = (int *)FUN_0c9c1e5c(piVar16);
                  piVar14 = (int *)((int)piVar14 + (int)piVar8);
                  piVar19 = (int *)((int)piVar14 + (int)piVar6);
                  piStack_80 = (int *)((int)piVar8 + (int)piVar16);
                  if (piVar14 != piVar19) {
                    if ((piVar6 + -1 < (int *)0x19) || (piVar14 == piVar1 + 1)) {
                      piVar1 = piVar1 + -1;
                      piVar5 = piVar14;
                      do {
                        piVar1 = piVar1 + 1;
                        piVar7 = piVar5 + 1;
                        *piVar5 = *piVar1;
                        piVar5 = piVar7;
                      } while (piVar19 != piVar7);
                    }
                    else {
                      uVar9 = ((uint)(piVar6 + -1) >> 2) + 1;
                      piVar16 = piVar14 + (uVar9 & 0xfffffffe);
                      piVar5 = piVar1;
                      piVar7 = piVar14;
                      do {
                        iVar13 = piVar5[1];
                        *piVar7 = *piVar5;
                        piVar7[1] = iVar13;
                        piVar7 = piVar7 + 2;
                        piVar5 = piVar5 + 2;
                      } while (piVar16 != piVar7);
                      if ((int)(uVar9 * -0x80000000) < 0) {
                        piVar14[uVar9 & 0xfffffffe] = piVar1[uVar9 & 0xfffffffe];
                      }
                    }
                  }
                  if (piStack_78 != (int *)0x0) {
                    FUN_0c9c1eac(piStack_78,piStack_68);
                  }
                  piVar14[-1] = iVar4;
                  piVar1 = piVar14;
                  if (piStack_80 == piVar19) goto code_r0x0c3baef2;
                }
                else {
                  piVar1[-1] = iVar4;
                  piVar14 = piVar1;
                  piVar8 = piStack_78;
code_r0x0c3baef2:
                  if (piVar8 < piVar14) {
                    piVar1 = piVar14 + -(((int)piVar14 - (int)piVar8 >> 2) + 1 >> 1);
                    if (piVar6 != (int *)0x0) {
                      func_0x0c595c58(piVar1,piVar14);
                      piStack_68 = piVar6;
                    }
                    piVar19 = (int *)((int)piVar1 + (int)piVar6);
                  }
                  else {
                    piVar17 = (int *)((int)piStack_80 - (int)piVar8);
                    piVar5 = (int *)((int)piVar17 >> 2);
                    piVar1 = (int *)((int)piVar5 << 1);
                    if (piVar1 == (int *)0x0) {
                      piVar16 = (int *)0x4;
                      uVar9 = 0;
                    }
                    else {
                      if ((int *)0x3fffffff < piVar1) goto FUN_0c3baa9a;
                      piVar16 = (int *)((int)piVar5 << 3);
                      uVar9 = (uint)piVar1 & 0xfffffffc;
                    }
                    piVar5 = (int *)FUN_0c9c1e5c(piVar16);
                    piVar1 = (int *)(uVar9 + (int)piVar5);
                    piVar19 = (int *)((int)piVar1 + (int)piVar6);
                    piStack_80 = (int *)((int)piVar5 + (int)piVar16);
                    bVar21 = piVar1 != piVar19;
                    piVar7 = piVar6;
                    if (bVar21) {
                      piVar7 = piVar1;
                    }
                    while (bVar21) {
                      if (piVar7 != (int *)0x0) {
                        *piVar7 = *piVar14;
                      }
                      bVar21 = piVar7 + 1 != piVar19;
                      piVar14 = piVar14 + 1;
                      piVar7 = piVar7 + 1;
                    }
                    FUN_0c9c1eac(piVar8,piVar17);
                    piVar8 = piVar5;
                    piStack_68 = piVar6;
                    if (piVar19 == (int *)0x0) {
                      piVar19 = (int *)0x4;
                      goto code_r0x0c3ba9bc;
                    }
                  }
                }
                piStack_78 = piVar8;
                *piVar19 = iVar4;
                piVar19 = piVar19 + 1;
                piVar5 = piStack_78;
              }
              else {
                iVar4 = FUN_0c9c1e5c(0xff0);
                if (piVar19 != (int *)0x0) {
                  *piVar19 = iVar4;
                }
                piVar19 = piVar19 + 1;
                piVar5 = piStack_78;
              }
            }
            else {
              if ((int)piVar16 << 1 == 0) {
                piVar5 = (int *)0x4;
              }
              else {
                if (0x3fffffff < (uint)((int)piVar16 << 1)) goto FUN_0c3baa9a;
                piVar5 = (int *)((int)piVar16 << 3);
              }
              piVar17 = (int *)FUN_0c9c1e5c(piVar5);
              piVar14 = (int *)((int)piVar17 + (int)piVar6);
              piStack_80 = (int *)((int)piVar17 + (int)piVar5);
              iVar4 = FUN_0c9c1e5c(0xff0);
              piVar16 = piVar17;
              piVar8 = piVar19;
              if (piVar14 == piStack_80) {
                if (piVar14 <= piVar17) {
                  piVar14 = (int *)((int)piVar5 >> 1);
                  if ((int *)0x3fffffff < piVar14) goto FUN_0c3baa9a;
                  piVar16 = (int *)FUN_0c9c1e5c(((int)piVar5 >> 2) * 8);
                  piStack_80 = piVar16 + ((int)piVar5 >> 2) * 2;
                  FUN_0c9c1eac(piVar17,piVar5);
                  piVar14 = (int *)(((uint)piVar14 & 0xfffffffc) + (int)piVar16);
                  goto code_r0x0c3bab72;
                }
                piVar14 = piVar14 + -(((int)piVar6 >> 2) + 1 >> 1);
code_r0x0c3bab78:
                piVar16 = piVar14 + 1;
                *piVar14 = iVar4;
                piVar6 = piStack_80;
              }
              else {
code_r0x0c3bab72:
                piVar17 = piVar16;
                if (piVar14 != (int *)0x0) goto code_r0x0c3bab78;
                piVar16 = (int *)0x4;
                piVar6 = piStack_80;
              }
              while (piVar1 != piVar8) {
                piVar5 = piVar14;
                piVar7 = piVar17;
                if (piVar14 == piVar17) {
                  if (piVar16 < piVar6) {
                    iVar4 = ((int)piVar6 - (int)piVar16 >> 2) + 1 >> 1;
                    piVar5 = piVar17 + iVar4;
                    piVar19 = (int *)(iVar4 * 4);
                    if (piVar16 == piVar17) {
                      piVar16 = piVar16 + iVar4;
                    }
                    else {
                      func_0x0c595c58(piVar5,piVar17);
                      piVar16 = piVar16 + iVar4;
                    }
                  }
                  else {
                    iVar4 = (int)piVar6 - (int)piVar14 >> 2;
                    uVar9 = iVar4 * 2;
                    if (uVar9 == 0) {
                      uVar9 = 4;
                      piStack_80 = (int *)0x4;
                    }
                    else {
                      piVar5 = piVar16;
                      if (0x3fffffff < uVar9) goto FUN_0c3baa9a;
                      piStack_80 = (int *)(iVar4 << 3);
                      uVar9 = uVar9 + 3 & 0xfffffffc;
                    }
                    piVar7 = (int *)FUN_0c9c1e5c(piStack_80);
                    iVar4 = (int)piVar16 - (int)piVar14;
                    piVar5 = (int *)(uVar9 + (int)piVar7);
                    piVar16 = (int *)((int)piVar5 + iVar4);
                    if (piVar5 != piVar16) {
                      uVar9 = iVar4 - 4;
                      if ((uVar9 < 0x19) || (piVar5 == piVar14 + 1)) {
                        piVar19 = piVar14 + -1;
                        piVar11 = piVar5;
                        do {
                          piVar19 = piVar19 + 1;
                          piVar20 = piVar11 + 1;
                          *piVar11 = *piVar19;
                          piVar11 = piVar20;
                        } while (piVar16 != piVar20);
                      }
                      else {
                        uVar9 = (uVar9 >> 2) + 1;
                        piVar19 = piVar14;
                        piVar11 = piVar5;
                        do {
                          iVar4 = piVar19[1];
                          *piVar11 = *piVar19;
                          piVar11[1] = iVar4;
                          piVar11 = piVar11 + 2;
                          piVar19 = piVar19 + 2;
                        } while (piVar11 != piVar5 + (uVar9 & 0xfffffffe));
                        if ((int)(uVar9 * -0x80000000) < 0) {
                          piVar5[uVar9 & 0xfffffffe] = piVar14[uVar9 & 0xfffffffe];
                        }
                      }
                    }
                    if (piVar17 != (int *)0x0) {
                      FUN_0c9c1eac(piVar17,(int)piVar6 - (int)piVar14);
                    }
                    piVar6 = (int *)((int)piStack_80 + (int)piVar7);
                    piVar19 = piVar7;
                  }
                }
                piVar14 = piVar5 + -1;
                *piVar14 = piVar8[-1];
                piVar17 = piVar7;
                piVar8 = piVar8 + -1;
              }
              piVar19 = piVar16;
              piVar1 = piVar14;
              piStack_80 = piVar6;
              piVar5 = piVar17;
              if (piStack_78 != (int *)0x0) {
                FUN_0c9c1eac(piStack_78,piStack_68);
              }
            }
          }
          else {
            uStack_60 = uStack_60 - 0x55;
            piVar8 = piVar1 + 1;
            piVar16 = (int *)*piVar1;
            piVar1 = piVar8;
            if (piVar19 == piStack_80) {
              if (piVar8 <= piStack_78) {
                piVar17 = (int *)((int)piVar19 - (int)piStack_78);
                piVar14 = (int *)((int)piVar17 >> 2);
                uVar9 = (int)piVar14 << 1;
                if (uVar9 == 0) {
                  piVar14 = (int *)0x4;
                  uVar9 = 0;
                }
                else {
                  piVar5 = piVar16;
                  if (0x3fffffff < uVar9) goto FUN_0c3baa9a;
                  piVar14 = (int *)((int)piVar14 << 3);
                  uVar9 = uVar9 & 0xfffffffc;
                }
                piVar5 = (int *)FUN_0c9c1e5c(piVar14);
                piVar1 = (int *)(uVar9 + (int)piVar5);
                piVar19 = (int *)((int)piVar1 + ((int)piVar19 - (int)piVar8));
                bVar21 = piVar1 != piVar19;
                piStack_80 = (int *)((int)piVar5 + (int)piVar14);
                if (bVar21) {
                  piVar6 = piVar1;
                }
                while (bVar21) {
                  if (piVar6 != (int *)0x0) {
                    *piVar6 = *piVar8;
                  }
                  bVar21 = piVar6 + 1 != piVar19;
                  piVar8 = piVar8 + 1;
                  piVar6 = piVar6 + 1;
                }
                FUN_0c9c1eac(piStack_78,piVar17);
                piStack_78 = piVar5;
                goto code_r0x0c3ba9a8;
              }
              iVar4 = (int)piStack_80 - (int)piVar8;
              piVar1 = piVar8 + -(((int)piVar8 - (int)piStack_78 >> 2) + 1 >> 1);
              if (iVar4 != 0) {
                piVar1 = (int *)func_0x0c595c58(piVar1,piVar8,iVar4);
              }
              piVar19 = (int *)(iVar4 + (int)piVar1);
code_r0x0c3ba9b0:
              piVar5 = piVar19 + 1;
              *piVar19 = (int)piVar16;
            }
            else {
code_r0x0c3ba9a8:
              if (piVar19 != (int *)0x0) goto code_r0x0c3ba9b0;
              piVar5 = (int *)0x4;
            }
            piStack_6c = (int *)(uStack_5c + uStack_60);
            piVar19 = piVar5;
            piVar5 = piStack_78;
          }
code_r0x0c3ba9bc:
          piStack_78 = piVar5;
          if (piVar19 == piVar1) goto code_r0x0c3ba862;
          piVar5 = piVar1 + (uint)piStack_6c / 0x55;
        }
        else {
          piVar5 = piVar1 + (uint)piStack_6c / 0x55;
        }
        piVar14 = (int *)(((uint)piStack_6c % 0x55) * 0x30);
        iVar4 = *piVar5 + ((uint)piStack_6c % 0x55) * 0x30;
        if (iVar4 != 0) {
          uStack_5c = uStack_5c + 1;
          *(undefined4 *)(*piVar5 + (int)piVar14) = uStack_58;
          *(undefined4 *)(iVar4 + 0x18) = 0;
          *(int *)(iVar4 + 4) = iStack_54;
          *(undefined4 *)(iVar4 + 0x24) = 0;
          *(int *)(iVar4 + 8) = iStack_50;
          *(int *)(iVar4 + 0xc) = iStack_4c;
          *(int **)(iVar4 + 0x10) = piStack_48;
          *(int **)(iVar4 + 0x14) = piStack_44;
          *(int *)(iVar4 + 0x18) = iStack_40;
          *(int **)(iVar4 + 0x1c) = piStack_3c;
          *(int **)(iVar4 + 0x20) = piStack_38;
          *(int **)(iVar4 + 0x24) = piStack_34;
          *(int **)(iVar4 + 0x28) = piStack_30;
          *(undefined2 *)(iVar4 + 0x2c) = uStack_2c;
          *(undefined1 *)(iVar4 + 0x2e) = uStack_2a;
          break;
        }
      }
code_r0x0c3ba862:
      uStack_5c = uStack_5c + 1;
      if (piStack_3c != (int *)0x0) {
        piStack_38 = piStack_3c;
        FUN_0c9c1eac(piStack_3c,(int)piStack_34 - (int)piStack_3c);
      }
      if (piStack_48 != (int *)0x0) {
        piStack_44 = piStack_48;
        FUN_0c9c1eac(piStack_48,iStack_40 - (int)piStack_48);
      }
    }
    if (uStack_5c == 0) {
      uVar9 = (int)piVar19 - (int)piVar1;
      if (iStack_74 != 0) {
        iStack_70 = iStack_88;
code_r0x0c3ba842:
        *(int *)*param_4 = param_2;
        *(int *)(*param_4 + 4) = iStack_70 + param_2;
        iStack_74 = 1;
        *(undefined1 *)(*param_4 + 8) = 1;
      }
      while (8 < uVar9) {
        FUN_0c9c1eac(*piVar1,0xff0);
        uVar9 = (int)piVar19 - (int)(piVar1 + 1);
        piVar1 = piVar1 + 1;
      }
      for (; piVar19 != piVar1; piVar1 = piVar1 + 1) {
        FUN_0c9c1eac(*piVar1,0xff0);
      }
      if (piStack_78 == (int *)0x0) {
        return iStack_74;
      }
      FUN_0c9c1eac(piStack_78,(int)piStack_80 - (int)piStack_78);
      return iStack_74;
    }
  } while( true );
}


