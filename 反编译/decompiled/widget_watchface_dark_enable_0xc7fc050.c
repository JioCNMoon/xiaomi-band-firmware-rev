/* widget_watchface_dark_enable @ 0xc7fc050 */

undefined4 * widget_watchface_dark_enable(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int unaff_r4;
  byte bVar18;
  int iVar19;
  uint uVar20;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 in_stack_00000050;
  
  uVar15 = *(uint *)(unaff_r7 + 0x144);
  *(uint *)(unaff_r7 + 0x14) = uVar15;
  iVar6 = func_0x0c12b1ec(*(undefined4 *)(unaff_r7 + 0x14),-unaff_r4,1);
  if (iVar6 == 0) {
    uVar15 = 0;
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    *(undefined4 *)(unaff_r7 + 0x110) = 0;
    *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 0x114) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
    *(undefined4 *)(unaff_r7 + 0x180) = 0;
    iVar6 = func_0x0c12b1ec(*(undefined4 *)(unaff_r7 + 0x14),0);
    if (iVar6 == 0) {
      uVar15 = unaff_r9[1];
      uVar12 = unaff_r9[2];
      uVar14 = unaff_r9[3];
      *(uint *)(unaff_r7 + 0x18) = *unaff_r9;
      *(uint *)(unaff_r7 + 0x1c) = uVar15;
      *(uint *)(unaff_r7 + 0x20) = uVar12;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      uVar15 = unaff_r9[5];
      *(uint *)(unaff_r7 + 0x28) = unaff_r9[4];
      *(uint *)(unaff_r7 + 0x2c) = uVar15;
      uVar15 = *(uint *)(unaff_r7 + 0x24);
      *(uint *)(unaff_r7 + 0x14c) = *(uint *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
      *(uint *)(unaff_r7 + 0x158) = uVar15;
      *(uint *)(unaff_r7 + 0x15c) = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
  iVar6 = func_0x0c689708();
  if (iVar6 == 0) {
    func_0x0c8547b0(3,uRam0c7fc084,uRam0c7fc074,0x8e);
    goto code_r0x0c7fb38c;
  }
  func_0x0c14d2cc(unaff_r7 + 0x104,iVar6);
  iVar21 = *(int *)(unaff_r7 + 0x144);
  if (iVar21 == 0) {
code_r0x0c7fbcf4:
    iVar21 = *(int *)(*(int *)(unaff_r7 + 0xfc) + -0xc) + unaff_r7 + 0xfc;
    func_0x0c14bde8(iVar21,*(uint *)(iVar21 + 0x10) | 4);
  }
  else {
    piVar16 = *(int **)(unaff_r7 + 0x148);
    if (piVar16 == (int *)0x0) goto code_r0x0c7fc06e;
    if (*(int *)(unaff_r7 + 0x180) << 0x1b < 0) {
      if (*(int *)(unaff_r7 + 0x11c) == *(int *)(unaff_r7 + 0x118)) {
code_r0x0c7fb644:
        while( true ) {
          iVar2 = (**(code **)(*piVar16 + 0x14))
                            (piVar16,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                             *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
          iVar19 = *unaff_r9 - *(int *)(unaff_r7 + 0x124);
          iVar3 = func_0x0c12b5a0(*(int *)(unaff_r7 + 0x124),1,iVar19,
                                  *(undefined4 *)(unaff_r7 + 0x144));
          if (iVar19 != iVar3) break;
          if (iVar2 != 1) {
            if ((iVar2 != 2) &&
               (iVar2 = func_0x0c12b6cc(*(undefined4 *)(unaff_r7 + 0x144)), iVar2 == 0))
            goto code_r0x0c7fb914;
            break;
          }
          piVar16 = *(int **)(unaff_r7 + 0x148);
        }
      }
      else {
        iVar2 = func_0x0c14cac8(unaff_r7 + 0x104,0xffffffff);
        if (iVar2 != -1) {
          piVar16 = *(int **)(unaff_r7 + 0x148);
          goto code_r0x0c7fb644;
        }
      }
code_r0x0c7fb678:
      iVar2 = 0;
    }
    else {
      if (*(int *)(unaff_r7 + 0x180) << 0x1c < 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x168);
        uVar12 = *(uint *)(unaff_r7 + 0x16c);
        uVar14 = *(uint *)(unaff_r7 + 0x170);
        *unaff_r9 = *(uint *)(unaff_r7 + 0x164);
        unaff_r9[1] = uVar15;
        unaff_r9[2] = uVar12;
        unaff_r9[3] = uVar14;
        uVar15 = *(uint *)(unaff_r7 + 0x178);
        cVar1 = *(char *)(unaff_r7 + 0x186);
        unaff_r9[4] = *(uint *)(unaff_r7 + 0x174);
        unaff_r9[5] = uVar15;
        if (cVar1 == '\0') {
          iVar2 = (**(code **)(*piVar16 + 0x18))(piVar16);
          iVar3 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
          if (0 < iVar2) {
            iVar3 = iVar2 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar3;
            iVar2 = *(int *)(unaff_r7 + 0x144);
            goto code_r0x0c7fb8f0;
          }
          if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
            iVar2 = *(int *)(unaff_r7 + 0x144);
            goto code_r0x0c7fb8f0;
          }
          iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))();
          iVar2 = func_0x0c12b1ec(*(undefined4 *)(unaff_r7 + 0x144),
                                  -(((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) -
                                    iVar2) + iVar3),1);
          if (iVar2 != 0) goto code_r0x0c7fb678;
          uVar15 = unaff_r9[1];
          uVar12 = unaff_r9[2];
          uVar14 = unaff_r9[3];
          *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
          *(uint *)(unaff_r7 + 0x150) = uVar15;
          *(uint *)(unaff_r7 + 0x154) = uVar12;
          *(uint *)(unaff_r7 + 0x158) = uVar14;
          uVar15 = unaff_r9[5];
          *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
          *(uint *)(unaff_r7 + 0x160) = uVar15;
        }
        else {
          iVar3 = *(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110);
          iVar2 = iVar21;
code_r0x0c7fb8f0:
          iVar2 = func_0x0c12b1ec(iVar2,-iVar3,1);
          if (iVar2 != 0) goto code_r0x0c7fb678;
        }
        *(undefined4 *)(unaff_r7 + 0x10c) = 0;
        *(undefined4 *)(unaff_r7 + 0x110) = 0;
        *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 0x114) = 0;
        *(undefined4 *)(unaff_r7 + 0x180) = 0;
      }
code_r0x0c7fb914:
      iVar2 = unaff_r7 + 0x104;
    }
    iVar21 = func_0x0c12aef4(iVar21);
    if (iVar21 != 0) {
      iVar2 = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    *(undefined4 *)(unaff_r7 + 0x110) = 0;
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(undefined4 *)(unaff_r7 + 0x144) = 0;
    *(undefined4 *)(unaff_r7 + 0x114) = 0;
    *(undefined4 *)(unaff_r7 + 0x120) = 0;
    if ((*(char *)(unaff_r7 + 0x184) != '\0') && (*(int *)(unaff_r7 + 0x124) != 0)) {
      func_0x0c6888bc();
    }
    if ((*(char *)(unaff_r7 + 0x185) != '\0') && (*(int *)(unaff_r7 + 0x13c) != 0)) {
      func_0x0c6888bc();
    }
    uVar13 = 0;
    *(int *)(unaff_r7 + 0x124) = unaff_r7 + 0x130;
    *(undefined4 *)(unaff_r7 + 0x138) = 8;
    *(undefined1 *)(unaff_r7 + 0x184) = 0;
    bVar22 = *(char *)(unaff_r7 + 0x186) != '\0';
    if (bVar22) {
      *(undefined4 *)(unaff_r7 + 0x140) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x140) = 8;
      uVar13 = func_0x0c689708();
    }
    *(undefined4 *)(unaff_r7 + 0x13c) = uVar13;
    *(bool *)(unaff_r7 + 0x185) = !bVar22;
    if (iVar2 == 0) goto code_r0x0c7fbcf4;
  }
  puVar4 = (undefined4 *)func_0x0c8501f8(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
  func_0x0c6888bc(iVar6);
  if (puVar4 != (undefined4 *)0x0) {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    uVar15 = (uint)(byte)*puVar10;
    if ((int)(uVar15 << 0x1f) < 0) {
      uVar12 = puVar10[1];
      uVar14 = puVar10[2];
      if (uVar12 < 0xb) {
        *(byte *)unaff_r9 = (byte)(uVar12 << 1);
        uVar15 = unaff_r7 + 0x71;
      }
      else {
        if (0xffffffef < uVar12) {
code_r0x0c7fc06e:
          uVar13 = 0xc7fc073;
          uVar23 = func_0x0c12bd0c();
          puVar4 = (undefined4 *)uVar23;
          *puVar4 = uRam0c7fc0a0;
          func_0x0c7d644c(puVar4[2],(int)((ulonglong)uVar23 >> 0x20),puVar4[4],puVar4[5],uVar15,
                          0xc7fc284,in_stack_00000050,uVar13);
          return puVar4;
        }
        uVar20 = uVar12 + 0x10 & 0xfffffff0;
        uVar15 = func_0x0c6896b8(uVar20);
        *unaff_r9 = uVar20 | 1;
        unaff_r9[1] = uVar12;
        unaff_r9[2] = uVar15;
      }
      func_0x0c4c7dd4(uVar15,uVar14,uVar12 + 1);
    }
    else {
      uVar15 = puVar10[1];
      uVar12 = puVar10[2];
      *unaff_r9 = *puVar10;
      unaff_r9[1] = uVar15;
      unaff_r9[2] = uVar12;
    }
    unaff_r9[3] = 1;
    iVar6 = *(int *)(unaff_r7 + 8);
    unaff_r9[4] = (uint)puVar4;
    piVar16 = *(int **)(iVar6 + 4);
    piVar17 = unaff_r8;
    if (piVar16 != (int *)0x0) {
      uVar12 = unaff_r9[2];
      bVar18 = (byte)*unaff_r9;
      bVar22 = (bVar18 & 1) == 0;
      uVar15 = unaff_r9[1];
      if (bVar22) {
        uVar15 = (uint)(bVar18 >> 1);
      }
      *(uint *)(unaff_r7 + 0x10) = bVar18 & 1;
      *(undefined4 **)(unaff_r7 + 0x14) = puVar4;
      if (bVar22) {
        uVar12 = unaff_r7 + 0x71;
      }
code_r0x0c7fb9f6:
      do {
        unaff_r8 = piVar16;
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar14 = unaff_r8[5];
          iVar6 = unaff_r8[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar6 = (int)unaff_r8 + 0x11;
        }
        uVar20 = uVar14;
        if (uVar15 <= uVar14) {
          uVar20 = uVar15;
        }
        iVar6 = func_0x0c130b9c(uVar12,iVar6,uVar20);
        if (iVar6 == 0) {
          if (uVar14 <= uVar15) goto code_r0x0c7fba24;
        }
        else if (-1 < iVar6) {
code_r0x0c7fba24:
          if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
            uVar14 = unaff_r8[5];
            iVar6 = unaff_r8[6];
          }
          else {
            uVar14 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
            iVar6 = (int)unaff_r8 + 0x11;
          }
          uVar20 = uVar15;
          if (uVar14 <= uVar15) {
            uVar20 = uVar14;
          }
          iVar6 = func_0x0c130b9c(iVar6,uVar12,uVar20);
          if (iVar6 == 0) {
            if (uVar15 <= uVar14) {
code_r0x0c7fba4c:
              puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
              if (*piVar17 == 0) goto code_r0x0c7fba9a;
              if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c7fba5c;
              goto code_r0x0c7fbb9c;
            }
          }
          else if (-1 < iVar6) goto code_r0x0c7fba4c;
          if ((int *)unaff_r8[1] == (int *)0x0) {
            puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
            piVar17 = unaff_r8 + 1;
            goto code_r0x0c7fba9a;
          }
          piVar16 = (int *)unaff_r8[1];
          piVar17 = unaff_r8 + 1;
          goto code_r0x0c7fb9f6;
        }
        piVar16 = (int *)*unaff_r8;
        piVar17 = unaff_r8;
      } while ((int *)*unaff_r8 != (int *)0x0);
      puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
    }
code_r0x0c7fba9a:
    piVar16 = (int *)func_0x0c6896b8(0x24);
    if ((uint *)(piVar16 + 4) == (uint *)0x0) {
      bVar18 = (byte)*unaff_r9 & 1;
    }
    else {
      bVar18 = 0;
      uVar15 = *unaff_r9;
      uVar12 = unaff_r9[1];
      uVar14 = unaff_r9[2];
      *unaff_r9 = 0;
      unaff_r9[1] = 0;
      unaff_r9[2] = 0;
      piVar16[4] = uVar15;
      piVar16[5] = uVar12;
      piVar16[6] = uVar14;
      iVar6 = *(int *)(unaff_r7 + 0x80);
      piVar16[7] = *(int *)(unaff_r7 + 0x7c);
      piVar16[8] = iVar6;
    }
    piVar7 = *(int **)(unaff_r7 + 8);
    *piVar16 = 0;
    piVar16[1] = 0;
    piVar16[2] = (int)unaff_r8;
    *piVar17 = (int)piVar16;
    iVar6 = *(int *)*piVar7;
    if (iVar6 != 0) {
      *piVar7 = iVar6;
      piVar16 = (int *)*piVar17;
    }
    iVar6 = *(int *)(unaff_r7 + 8);
    piVar17 = *(int **)(iVar6 + 4);
    bVar22 = piVar17 == piVar16;
    if (bVar22) {
      iVar6 = 1;
    }
    uVar9 = (undefined1)iVar6;
    if (!bVar22) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar9;
    if (!bVar22) {
      do {
        piVar7 = (int *)piVar16[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar5 = (int *)*piVar11;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar16 != (int *)*piVar7) {
              piVar16 = (int *)piVar7[1];
              iVar6 = *piVar16;
              piVar7[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar16[2] = (int)piVar11;
              piVar17 = (int *)*piVar11;
              if (piVar7 == piVar17) {
                *piVar11 = (int)piVar16;
              }
              if (piVar7 != piVar17) {
                piVar11[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar7;
              piVar7[2] = (int)piVar16;
              piVar11 = (int *)piVar16[2];
              piVar7 = piVar16;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar21 = *piVar11;
            iVar6 = *(int *)(iVar21 + 4);
            *piVar11 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
            }
            piVar17 = (int *)piVar11[2];
            *(int **)(iVar21 + 8) = piVar17;
            piVar16 = (int *)*piVar17;
            if (piVar16 == piVar11) {
              *piVar17 = iVar21;
            }
            if (piVar16 != piVar11) {
              piVar17[1] = iVar21;
            }
            *(int **)(iVar21 + 4) = piVar11;
            piVar11[2] = iVar21;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar17 = (int *)*piVar7;
          if (piVar16 == piVar17) {
            iVar6 = piVar17[1];
            *piVar7 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar17[2] = (int)piVar11;
            *piVar11 = (int)piVar17;
            piVar11[1] = (int)piVar17;
            piVar17[1] = (int)piVar7;
            piVar7[2] = (int)piVar17;
            piVar11 = (int *)piVar17[2];
            piVar7 = piVar17;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar16 = (int *)piVar11[1];
          iVar6 = *piVar16;
          piVar11[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar16[2] = (int)puVar8;
          piVar17 = (int *)*puVar8;
          if (piVar17 == piVar11) {
            *puVar8 = piVar16;
          }
          if (piVar17 != piVar11) {
            puVar8[1] = piVar16;
          }
          *piVar16 = (int)piVar11;
          piVar11[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar17 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar16 = piVar11;
      } while (piVar17 != piVar11);
    }
    *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
    if (bVar18 != 0) {
code_r0x0c7fbb9c:
      func_0x0c6888b8(unaff_r9[2],*unaff_r9 & 0xfffffffe);
    }
code_r0x0c7fba5c:
    iVar6 = iRam0c7fbd5c;
    *(int *)(unaff_r7 + 0xfc) = iRam0c7fbd5c;
    *(int *)(unaff_r7 + 0x188) = iVar6 + 0x14;
    func_0x0c14d4ec(unaff_r7 + 0x104);
    func_0x0c14d9e4(unaff_r7 + 0xfc,uRam0c7fbd60);
    func_0x0c14c2b8(unaff_r7 + 0x188);
    return puVar4;
  }
  func_0x0c8547b0(3,uRam0c7fc078,uRam0c7fc074,0xa3);
code_r0x0c7fb38c:
  iVar6 = iRam0c7fc07c;
  *(int *)(unaff_r7 + 0xfc) = iRam0c7fc07c;
  *(int *)(unaff_r7 + 0x188) = iVar6 + 0x14;
  func_0x0c14d4ec(unaff_r7 + 0x104);
  func_0x0c14d9e4(unaff_r7 + 0xfc,uRam0c7fc080);
  func_0x0c14c2b8(unaff_r7 + 0x188);
  return (undefined4 *)0x0;
}

