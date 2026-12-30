// FUN_0c8cc590 @ 0xc8cc590  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c8cc590(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if ((*(uint *)(param_1 + 0x250) & 0x1c) != 0) {
    return (int *)0x1;
  }
  uVar9 = *(uint *)(param_1 + 0x218);
  if (uVar9 == 0) {
    return (int *)0x1;
  }
  uVar7 = uVar9 - 1;
  uVar11 = uVar7 & uVar9;
  iVar6 = *(int *)(param_1 + 0x214);
  if (uVar11 == 0) {
    piVar3 = *(int **)(iVar6 + (uVar7 & 1) * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (piVar3[1] == 1) {
          if (piVar3[2] == 1) {
            return (int *)0x1;
          }
        }
        else if ((uVar7 & 1) != (piVar3[1] & uVar7)) break;
      }
    }
    piVar3 = *(int **)(iVar6 + (uVar7 & 2) * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (piVar3[1] == 2) {
          if (piVar3[2] == 2) {
            return (int *)0x1;
          }
        }
        else if ((uVar7 & 2) != (piVar3[1] & uVar7)) break;
      }
    }
    piVar3 = *(int **)(iVar6 + (uVar7 & 0x53) * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (piVar3[1] == 0x53) {
          if (piVar3[2] == 0x53) {
            return (int *)0x1;
          }
        }
        else if ((uVar7 & 0x53) != (piVar3[1] & uVar7)) break;
      }
    }
    uVar12 = uVar7 & 0xb1;
    piVar3 = *(int **)(iVar6 + uVar12 * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (piVar3[1] == 0xb1) {
          if (piVar3[2] == 0xb1) goto LAB_0c8cc736;
        }
        else if (uVar12 != (piVar3[1] & uVar7)) break;
      }
    }
    uVar12 = uVar7 & 0x46;
    iVar4 = uVar12 << 2;
    goto LAB_0c8cc932;
  }
  uVar12 = uVar9 - 1;
  if (uVar12 != 0) {
    uVar12 = 1;
  }
  piVar3 = *(int **)(iVar6 + uVar12 * 4);
  if (piVar3 != (int *)0x0) {
    for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      uVar5 = piVar3[1];
      if (uVar5 == 1) {
        if (piVar3[2] == 1) {
          return (int *)0x1;
        }
      }
      else {
        if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        if (uVar12 != uVar5) break;
      }
    }
  }
  piVar3 = *(int **)(iVar6 + (uint)(2 < uVar9) * 8);
  if (piVar3 != (int *)0x0) {
    for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      uVar12 = piVar3[1];
      if (uVar12 == 2) {
        if (piVar3[2] == 2) {
          return (int *)0x1;
        }
      }
      else {
        if (uVar9 <= uVar12) {
          uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
        }
        if ((uint)(2 < uVar9) * 2 != uVar12) break;
      }
    }
  }
  if (uVar9 < 0x54) {
    uVar12 = 0x53 - uVar9 * (0x53 / uVar9);
    puVar1 = *(undefined4 **)(iVar6 + uVar12 * 4);
    if ((puVar1 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar1, piVar3 != (int *)0x0))
    goto LAB_0c8cc91c;
LAB_0c8ccb62:
    uVar12 = 0xb1 - uVar9 * (0xb1 / uVar9);
    piVar3 = *(int **)(iVar6 + uVar12 * 4);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)*piVar3;
      goto joined_r0x0c8ccb7c;
    }
LAB_0c8ccb80:
    if (uVar9 < 0x47) {
      uVar12 = 0x46 - uVar9 * (0x46 / uVar9);
      iVar4 = uVar12 * 4;
      goto LAB_0c8cc932;
    }
  }
  else {
    if (*(int **)(iVar6 + 0x14c) != (int *)0x0) {
      uVar12 = 0x53;
      for (piVar3 = (int *)**(int **)(iVar6 + 0x14c); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
      {
LAB_0c8cc91c:
        uVar5 = piVar3[1];
        if (uVar5 == 0x53) {
          if (piVar3[2] == 0x53) {
            return (int *)0x1;
          }
        }
        else {
          if (uVar9 <= uVar5) {
            uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
          }
          if (uVar12 != uVar5) break;
        }
      }
    }
    if (uVar9 < 0xb2) goto LAB_0c8ccb62;
    if (*(undefined4 **)(iVar6 + 0x2c4) != (undefined4 *)0x0) {
      piVar3 = (int *)**(undefined4 **)(iVar6 + 0x2c4);
      uVar12 = 0xb1;
      if (piVar3 == (int *)0x0) goto LAB_0c8ccbca;
      do {
        uVar5 = piVar3[1];
        if (uVar5 == 0xb1) {
          if (piVar3[2] == 0xb1) goto LAB_0c8cc6de;
        }
        else {
          if (uVar9 <= uVar5) {
            uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
          }
          if (uVar12 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
joined_r0x0c8ccb7c:
      } while (piVar3 != (int *)0x0);
      goto LAB_0c8ccb80;
    }
  }
LAB_0c8ccbca:
  iVar4 = 0x118;
  uVar12 = 0x46;
LAB_0c8cc932:
  if ((*(int **)(iVar6 + iVar4) != (int *)0x0) &&
     (piVar3 = (int *)**(int **)(iVar6 + iVar4), piVar3 != (int *)0x0)) {
    if (uVar11 == 0) {
      do {
        if (piVar3[1] == 0x46) {
          if (piVar3[2] == 0x46) {
            uVar12 = uVar7 & 0xb1;
            goto LAB_0c8cc736;
          }
        }
        else if (uVar12 != (piVar3[1] & uVar7)) {
          return (int *)0x1;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      do {
        uVar5 = piVar3[1];
        if (uVar5 == 0x46) {
          if (piVar3[2] == 0x46) goto LAB_0c8cc6de;
        }
        else {
          if (uVar9 <= uVar5) {
            uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
          }
          if (uVar12 != uVar5) {
            return (int *)0x1;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return (int *)0x1;
LAB_0c8cc75e:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto LAB_0c8cc81e;
  goto LAB_0c8cc764;
LAB_0c8cd45e:
  if (piVar13[4] == 2) {
    iVar6 = FUN_0c8cc590(piVar3);
    if ((iVar6 == 0) && ((uint)piVar3[0x10] < 2)) {
      return piVar10;
    }
LAB_0c8cd4ea:
    if (*(code **)(*piVar3 + 0x30) == (code *)&UNK_0c9841d5) {
      piVar10 = (int *)piVar3[0xd];
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3);
    }
    if (piVar10 == (int *)0x0) {
      return piVar3;
    }
    do {
      uVar9 = piVar10[0x86];
      if (uVar9 != 0) {
        uVar11 = uVar9 - 1;
        if ((uVar9 & uVar11) == 0) {
          uVar7 = uVar11 & 0x7c;
          iVar6 = uVar7 << 2;
        }
        else if (uVar9 < 0x7d) {
          uVar7 = 0x7c - uVar9 * (0x7c / uVar9);
          iVar6 = uVar7 * 4;
        }
        else {
          iVar6 = 0x1f0;
          uVar7 = 0x7c;
        }
        if ((*(int **)(piVar10[0x85] + iVar6) != (int *)0x0) &&
           (piVar13 = (int *)**(int **)(piVar10[0x85] + iVar6), piVar13 != (int *)0x0)) {
          if ((uVar9 & uVar11) == 0) {
            do {
              if (piVar13[1] == 0x7c) {
                piVar2 = piVar13 + 2;
                if (piVar13[2] == 0x7c) {
                  iVar6 = piVar13[4];
                  if (iVar6 != 2) goto LAB_0c8cd550;
                  goto LAB_0c8cd590;
                }
              }
              else if (uVar7 != (uVar11 & piVar13[1])) break;
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
          else {
LAB_0c8cd538:
            uVar11 = piVar13[1];
            if (uVar11 != 0x7c) {
              if (uVar9 <= uVar11) {
                uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
              }
              if (uVar7 != uVar11) goto LAB_0c8cd554;
LAB_0c8cd534:
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) goto LAB_0c8cd554;
              goto LAB_0c8cd538;
            }
            piVar2 = piVar13 + 2;
            if (piVar13[2] != 0x7c) goto LAB_0c8cd534;
            iVar6 = piVar13[4];
            if (iVar6 == 2) goto LAB_0c8cd590;
LAB_0c8cd550:
            if (iVar6 == 1) goto LAB_0c8cd590;
          }
        }
      }
LAB_0c8cd554:
      if (*(code **)(*piVar10 + 0x30) == (code *)&UNK_0c9841d5) {
        piVar10 = (int *)piVar10[0xd];
      }
      else {
        piVar10 = (int *)(**(code **)(*piVar10 + 0x30))(piVar10);
      }
      if (piVar10 == (int *)0x0) {
        return piVar3;
      }
    } while( true );
  }
LAB_0c8cd466:
  iVar6 = FUN_0c8cc590(piVar3);
  if ((iVar6 == 0) && ((uint)piVar3[0x10] < 2)) {
    return piVar10;
  }
  piVar10 = piVar3;
  if (*(code **)(*piVar3 + 0x30) == (code *)&UNK_0c9841d5) {
    piVar3 = (int *)piVar3[0xd];
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3);
  }
joined_r0x0c8cd610:
  if (piVar3 == (int *)0x0) {
    return piVar10;
  }
  goto LAB_0c8cd40e;
LAB_0c8cd590:
  iVar4 = piVar2[2];
  iVar6 = FUN_0c8cc590(piVar10);
  if ((iVar6 == 0) && ((uint)piVar10[0x10] < 2)) {
    return piVar3;
  }
  piVar3 = piVar10;
  if (iVar4 == 1) goto LAB_0c8cd5f0;
  goto LAB_0c8cd4ea;
LAB_0c8cd5f0:
  if (*(code **)(*piVar10 + 0x30) == (code *)&UNK_0c9841d5) {
    piVar3 = (int *)piVar10[0xd];
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar10 + 0x30))(piVar10);
  }
  goto joined_r0x0c8cd610;
LAB_0c8cc6de:
  if (uVar9 < 0xb2) {
    uVar12 = 0xb1 - uVar9 * (0xb1 / uVar9);
LAB_0c8cc736:
    iVar4 = uVar12 << 2;
  }
  else {
    iVar4 = 0x2c4;
    uVar12 = 0xb1;
  }
  if ((*(int **)(iVar6 + iVar4) == (int *)0x0) ||
     (piVar3 = (int *)**(int **)(iVar6 + iVar4), piVar3 == (int *)0x0)) {
LAB_0c8cc816:
    if (uVar11 != 0) {
LAB_0c8cc81e:
      if (uVar9 < 0x47) {
        uVar12 = 0x46 - uVar9 * (0x46 / uVar9);
        iVar4 = uVar12 * 4;
      }
      else {
        iVar4 = 0x118;
        uVar12 = 0x46;
      }
      goto LAB_0c8cc83a;
    }
  }
  else {
    if (uVar11 != 0) {
LAB_0c8cc764:
      uVar5 = piVar3[1];
      if (uVar5 != 0xb1) {
        if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        if (uVar12 == uVar5) goto LAB_0c8cc75e;
        goto LAB_0c8cc81e;
      }
      if (piVar3[2] != 0xb1) goto LAB_0c8cc75e;
      if (uVar9 < 0xb2) {
        uVar12 = 0xb1 - uVar9 * (0xb1 / uVar9);
        iVar4 = uVar12 * 4;
      }
      else {
        iVar4 = 0x2c4;
        uVar12 = 0xb1;
      }
LAB_0c8cc7be:
      if ((*(int **)(iVar6 + iVar4) != (int *)0x0) &&
         (piVar3 = (int *)**(int **)(iVar6 + iVar4), piVar3 != (int *)0x0)) {
        if (uVar11 == 0) {
          do {
            if (piVar3[1] == 0xb1) {
              if (piVar3[2] == 0xb1) goto LAB_0c8cc802;
            }
            else if (uVar12 != (piVar3[1] & uVar7)) break;
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
          goto LAB_0c8cc994;
        }
        while( true ) {
          uVar7 = piVar3[1];
          if (uVar7 != 0xb1) {
            if (uVar9 <= uVar7) {
              uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
            }
            if (uVar12 == uVar7) goto LAB_0c8cc7ea;
            goto LAB_0c8cc994;
          }
          if (piVar3[2] == 0xb1) break;
LAB_0c8cc7ea:
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_0c8cc994;
        }
LAB_0c8cc802:
        if ((char)piVar3[3] == '\x01') {
          return (int *)0x1;
        }
LAB_0c8cc80e:
        uVar7 = uVar9 - 1;
        uVar11 = uVar7 & uVar9;
        goto LAB_0c8cc816;
      }
LAB_0c8cc994:
      piVar3 = (int *)FUN_0c689664(0x14);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = 0xb1;
        *(undefined1 *)(piVar3 + 3) = 0;
        piVar3[4] = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x220);
      piVar3[1] = 0xb1;
      fVar15 = *(float *)(param_1 + 0x224);
      fVar16 = (float)(uVar7 + 1);
      fVar17 = (float)uVar9 * fVar15;
      *piVar3 = 0;
      if (fVar16 == fVar17 || fVar16 < fVar17 != (NAN(fVar16) || NAN(fVar17))) {
LAB_0c8ccb9e:
        iVar6 = *(int *)(param_1 + 0x214);
LAB_0c8ccb2a:
        piVar10 = *(int **)(iVar6 + iVar4);
        if (piVar10 == (int *)0x0) {
          iVar8 = *(int *)(param_1 + 0x21c);
          *(int **)(param_1 + 0x21c) = piVar3;
          *piVar3 = iVar8;
          *(int *)(iVar6 + iVar4) = param_1 + 0x21c;
          if (*piVar3 != 0) {
            uVar11 = *(uint *)(*piVar3 + 4);
            if ((uVar9 & uVar9 - 1) == 0) {
              uVar11 = uVar11 & uVar9 - 1;
            }
            else if (uVar9 <= uVar11) {
              uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
            }
            *(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar10;
          *piVar10 = (int)piVar3;
        }
        iVar6 = piVar3[3];
        *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
        if ((char)iVar6 == '\x01') {
          return (int *)0x1;
        }
        uVar9 = *(uint *)(param_1 + 0x218);
        if (uVar9 == 0) {
          return (int *)0x0;
        }
        iVar6 = *(int *)(param_1 + 0x214);
        goto LAB_0c8cc80e;
      }
      if (uVar9 < 3) {
        uVar11 = 1;
      }
      else if (uVar11 != 0) {
        uVar11 = 1;
      }
      fVar16 = (float)FPRoundInt(fVar16 / fVar15,0x20,1,0);
      uVar12 = (uint)(0.0 < fVar16) * (int)fVar16;
      uVar11 = uVar9 * 2 + uVar11;
      if (uVar11 < uVar12) {
        uVar11 = uVar12;
      }
      if (uVar11 != 1) {
        if ((uVar11 - 1 & uVar11) != 0) {
          uVar11 = FUN_0c14b6ec(uVar11);
        }
        uVar9 = *(uint *)(param_1 + 0x218);
        if (uVar11 <= uVar9) {
          if (uVar11 > uVar9 || uVar9 == uVar11) goto LAB_0c8ccb00;
          fVar15 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x220) / *(float *)(param_1 + 0x224)
                                     ,0x20,1,0);
          uVar7 = (uint)(0.0 < fVar15) * (int)fVar15;
          if (2 < uVar9) goto LAB_0c8ccff8;
LAB_0c8cce88:
          uVar7 = FUN_0c14b6ec();
          if (uVar11 < uVar7) {
LAB_0c8cce94:
            uVar11 = uVar7;
            if (uVar7 < uVar9) goto LAB_0c8cce9a;
            goto LAB_0c8ccafc;
          }
LAB_0c8cd1b4:
          if (uVar11 != 0) {
LAB_0c8cce9a:
            if (uVar11 < 0x40000000) goto LAB_0c8ccea2;
            goto LAB_0c8cd3f8;
          }
          iVar4 = *(int *)(param_1 + 0x214);
          *(undefined4 *)(param_1 + 0x214) = 0;
          iVar6 = 0;
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,*(int *)(param_1 + 0x218) << 2);
            iVar6 = *(int *)(param_1 + 0x214);
          }
          uVar9 = 0;
          iVar4 = 0x2c4;
          *(undefined4 *)(param_1 + 0x218) = 0;
          goto LAB_0c8ccb2a;
        }
        if (uVar11 < 0x40000000) {
          puVar1 = (undefined4 *)FUN_0c689664(uVar11 << 2);
          iVar6 = *(int *)(param_1 + 0x214);
          *(undefined4 **)(param_1 + 0x214) = puVar1;
          if (iVar6 != 0) goto LAB_0c8cca40;
          goto LAB_0c8cca4e;
        }
        goto LAB_0c8cd3f8;
      }
      uVar9 = *(uint *)(param_1 + 0x218);
      if (uVar9 < 2) {
        puVar1 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *(int *)(param_1 + 0x214);
        *(undefined4 **)(param_1 + 0x214) = puVar1;
        if (iVar6 == 0) {
          uVar11 = 2;
          *puVar1 = 0;
          *(undefined4 *)(param_1 + 0x218) = 2;
LAB_0c8cca60:
          iVar6 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar1 + iVar6) = 0;
            iVar6 = iVar6 + 4;
            if (uVar11 * 4 - iVar6 == 0) break;
            puVar1 = *(undefined4 **)(param_1 + 0x214);
          }
          piVar10 = *(int **)(param_1 + 0x21c);
          if (piVar10 != (int *)0x0) {
            uVar9 = uVar11 - 1;
            uVar7 = piVar10[1];
            if ((uVar9 & uVar11) == 0) goto LAB_0c8cd038;
            if (uVar11 <= uVar7) {
              uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
            }
            *(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) = param_1 + 0x21c;
LAB_0c8ccaa4:
            uVar9 = uVar7;
            piVar13 = piVar10;
            piVar10 = (int *)*piVar13;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                uVar7 = piVar10[1];
                if (uVar11 <= uVar7) {
                  uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
                }
                if (uVar7 == uVar9) goto LAB_0c8ccaa4;
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) == 0) break;
                *piVar13 = *piVar10;
                *piVar10 = **(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar10;
                piVar10 = (int *)*piVar13;
                if (piVar10 == (int *)0x0) goto LAB_0c8ccafc;
              }
              *(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar13;
              goto LAB_0c8ccaa4;
            }
          }
        }
        else {
          uVar11 = 2;
LAB_0c8cca40:
          FUN_0c688864(iVar6,*(int *)(param_1 + 0x218) << 2);
          puVar1 = *(undefined4 **)(param_1 + 0x214);
LAB_0c8cca4e:
          uVar9 = 0;
          *(uint *)(param_1 + 0x218) = uVar11;
          *puVar1 = 0;
          if (uVar11 != 1) {
            puVar1 = *(undefined4 **)(param_1 + 0x214);
            goto LAB_0c8cca60;
          }
          piVar10 = *(int **)(param_1 + 0x21c);
          if (piVar10 == (int *)0x0) goto LAB_0c8ccafc;
          uVar7 = piVar10[1];
LAB_0c8cd038:
          *(int *)(*(int *)(param_1 + 0x214) + (uVar9 & uVar7) * 4) = param_1 + 0x21c;
          uVar11 = uVar9 & uVar7;
          piVar13 = (int *)*piVar10;
          while (piVar2 = piVar13, piVar2 != (int *)0x0) {
            uVar7 = piVar2[1] & uVar9;
            if (uVar7 != uVar11) {
              if (*(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar2;
                *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar7 * 4);
                **(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = (int)piVar2;
                piVar2 = piVar10;
                uVar7 = uVar11;
              }
            }
            uVar11 = uVar7;
            piVar10 = piVar2;
            piVar13 = (int *)*piVar2;
          }
        }
LAB_0c8ccafc:
        uVar9 = *(uint *)(param_1 + 0x218);
LAB_0c8ccb00:
        uVar11 = uVar9 - 1;
        if ((uVar11 & uVar9) != 0) {
          if (0xb1 < uVar9) {
            iVar4 = 0x2c4;
            goto LAB_0c8ccb9e;
          }
          iVar6 = *(int *)(param_1 + 0x214);
          iVar4 = (0xb1 - uVar9 * (0xb1 / uVar9)) * 4;
          goto LAB_0c8ccb2a;
        }
      }
      else {
        uVar11 = 1;
        if (uVar9 != 2) {
          fVar15 = (float)FPRoundInt((float)uVar7 / fVar15,0x20,1,0);
          uVar7 = (uint)(0.0 < fVar15) * (int)fVar15;
          uVar11 = 2;
LAB_0c8ccff8:
          if ((uVar9 - 1 & uVar9) != 0) goto LAB_0c8cce88;
          if (1 < uVar7) {
            uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
            if (uVar11 < uVar7) goto LAB_0c8cce94;
            goto LAB_0c8cce9a;
          }
          if (uVar7 <= uVar11) goto LAB_0c8cd1b4;
          uVar11 = 1;
LAB_0c8ccea2:
          iVar6 = FUN_0c689664(uVar11 * 4);
          iVar4 = *(int *)(param_1 + 0x214);
          *(int *)(param_1 + 0x214) = iVar6;
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,*(int *)(param_1 + 0x218) << 2);
            iVar6 = *(int *)(param_1 + 0x214);
          }
          iVar4 = 0;
          *(uint *)(param_1 + 0x218) = uVar11;
          while( true ) {
            *(undefined4 *)(iVar6 + iVar4) = 0;
            iVar4 = iVar4 + 4;
            if (iVar4 == uVar11 * 4) break;
            iVar6 = *(int *)(param_1 + 0x214);
          }
          piVar10 = *(int **)(param_1 + 0x21c);
          if (piVar10 != (int *)0x0) {
            uVar7 = uVar11 - 1;
            uVar9 = piVar10[1];
            if ((uVar7 & uVar11) != 0) {
              if (uVar11 <= uVar9) {
                uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
              }
              *(int *)(*(int *)(param_1 + 0x214) + uVar9 * 4) = param_1 + 0x21c;
LAB_0c8ccf0c:
              do {
                piVar13 = piVar10;
                uVar7 = uVar9;
                piVar10 = (int *)*piVar13;
                while( true ) {
                  if (piVar10 == (int *)0x0) goto LAB_0c8ccafc;
                  uVar9 = piVar10[1];
                  if (uVar11 <= uVar9) {
                    uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
                  }
                  if (uVar9 == uVar7) goto LAB_0c8ccf0c;
                  if (*(int *)(*(int *)(param_1 + 0x214) + uVar9 * 4) == 0) break;
                  *piVar13 = *piVar10;
                  *piVar10 = **(int **)(*(int *)(param_1 + 0x214) + uVar9 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar9 * 4) = piVar10;
                  piVar10 = (int *)*piVar13;
                }
                *(int **)(*(int *)(param_1 + 0x214) + uVar9 * 4) = piVar13;
              } while( true );
            }
            *(int *)(*(int *)(param_1 + 0x214) + (uVar9 & uVar7) * 4) = param_1 + 0x21c;
            uVar9 = uVar9 & uVar7;
            for (piVar13 = (int *)*piVar10; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              uVar11 = piVar13[1] & uVar7;
              if (uVar11 != uVar9) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar11 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar13;
                  *piVar13 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar11 * 4);
                  **(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = (int)piVar13;
                  uVar11 = uVar9;
                  piVar13 = piVar10;
                }
              }
              piVar10 = piVar13;
              uVar9 = uVar11;
            }
          }
          goto LAB_0c8ccafc;
        }
      }
      iVar6 = *(int *)(param_1 + 0x214);
      iVar4 = (uVar11 & 0xb1) << 2;
      goto LAB_0c8ccb2a;
    }
    do {
      if (piVar3[1] == 0xb1) {
        if (piVar3[2] == 0xb1) {
          uVar12 = uVar7 & 0xb1;
          iVar4 = uVar12 << 2;
          goto LAB_0c8cc7be;
        }
      }
      else if (uVar12 != (piVar3[1] & uVar7)) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  uVar12 = uVar7 & 0x46;
  uVar11 = 0;
  iVar4 = uVar12 << 2;
LAB_0c8cc83a:
  if (*(int **)(iVar6 + iVar4) != (int *)0x0) {
    for (piVar3 = (int *)**(int **)(iVar6 + iVar4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      uVar5 = piVar3[1];
      if (uVar5 == 0x46) {
        if (piVar3[2] == 0x46) {
          if (uVar11 == 0) {
            uVar12 = uVar7 & 0x46;
            iVar4 = uVar12 << 2;
          }
          else if (uVar9 < 0x47) {
            uVar12 = 0x46 - uVar9 * (0x46 / uVar9);
            iVar4 = uVar12 * 4;
          }
          else {
            iVar4 = 0x118;
            uVar12 = 0x46;
          }
          if ((*(int **)(iVar6 + iVar4) == (int *)0x0) ||
             (piVar3 = (int *)**(int **)(iVar6 + iVar4), piVar3 == (int *)0x0)) goto LAB_0c8ccbe2;
          goto LAB_0c8cc8a4;
        }
      }
      else {
        if (uVar11 == 0) {
          uVar5 = uVar5 & uVar7;
        }
        else if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        if (uVar12 != uVar5) {
          return (int *)0x0;
        }
      }
    }
  }
  return (int *)0x0;
LAB_0c8cc8a4:
  do {
    uVar5 = piVar3[1];
    if (uVar5 == 0x46) {
      piVar10 = piVar3 + 2;
      if (piVar3[2] == 0x46) goto LAB_0c8cc8b4;
    }
    else {
      if (uVar11 == 0) {
        uVar5 = uVar5 & uVar7;
      }
      else if (uVar9 <= uVar5) {
        uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
      }
      if (uVar12 != uVar5) break;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
LAB_0c8ccbe2:
  piVar3 = (int *)FUN_0c689664(0x14);
  piVar10 = piVar3 + 2;
  if (piVar10 != (int *)0x0) {
    piVar3[2] = 0x46;
    *(undefined1 *)(piVar3 + 3) = 0;
    piVar3[4] = 0;
  }
  uVar7 = *(uint *)(param_1 + 0x220);
  piVar3[1] = 0x46;
  fVar15 = *(float *)(param_1 + 0x224);
  fVar16 = (float)(uVar7 + 1);
  fVar17 = (float)uVar9 * fVar15;
  *piVar3 = 0;
  if (fVar16 == fVar17 || fVar16 < fVar17 != (NAN(fVar16) || NAN(fVar17))) {
LAB_0c8ccdf4:
    iVar6 = *(int *)(param_1 + 0x214);
    goto LAB_0c8ccd7c;
  }
  if (uVar9 < 3) {
    uVar11 = 1;
  }
  else if (uVar11 != 0) {
    uVar11 = 1;
  }
  fVar16 = (float)FPRoundInt(fVar16 / fVar15,0x20,1,0);
  uVar12 = (uint)(0.0 < fVar16) * (int)fVar16;
  uVar11 = uVar9 * 2 + uVar11;
  if (uVar11 < uVar12) {
    uVar11 = uVar12;
  }
  if (uVar11 == 1) {
    uVar9 = *(uint *)(param_1 + 0x218);
    if (uVar9 < 2) {
      puVar1 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)(param_1 + 0x214);
      *(undefined4 **)(param_1 + 0x214) = puVar1;
      if (iVar6 != 0) {
        uVar11 = 2;
LAB_0c8ccc96:
        FUN_0c688864(iVar6,*(int *)(param_1 + 0x218) << 2);
        puVar1 = *(undefined4 **)(param_1 + 0x214);
        goto LAB_0c8ccca6;
      }
      uVar11 = 2;
      *puVar1 = 0;
      *(undefined4 *)(param_1 + 0x218) = 2;
LAB_0c8cccba:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar1 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if (iVar6 == uVar11 * 4) break;
        puVar1 = *(undefined4 **)(param_1 + 0x214);
      }
      piVar13 = *(int **)(param_1 + 0x21c);
      if (piVar13 != (int *)0x0) {
        uVar9 = uVar11 - 1;
        uVar7 = piVar13[1];
        if ((uVar9 & uVar11) == 0) goto LAB_0c8cd218;
        if (uVar11 <= uVar7) {
          uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
        }
        *(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) = param_1 + 0x21c;
LAB_0c8ccd02:
        piVar2 = piVar13;
        uVar9 = uVar7;
        piVar13 = (int *)*piVar2;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar13[1];
            if (uVar11 <= uVar7) {
              uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
            }
            if (uVar7 == uVar9) goto LAB_0c8ccd02;
            if (*(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) == 0) break;
            *piVar2 = *piVar13;
            *piVar13 = **(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4);
            **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar13;
            piVar13 = (int *)*piVar2;
            if (piVar13 == (int *)0x0) goto LAB_0c8ccd4e;
          }
          *(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar2;
          goto LAB_0c8ccd02;
        }
      }
      goto LAB_0c8ccd4e;
    }
    uVar11 = 0;
    if (uVar9 != 2) {
      fVar15 = (float)FPRoundInt((float)uVar7 / fVar15,0x20,1,0);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15;
      uVar11 = 2;
LAB_0c8cd294:
      if ((uVar9 - 1 & uVar9) != 0) goto LAB_0c8cd0ec;
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
        if (uVar11 < uVar7) goto LAB_0c8cd0f8;
        goto LAB_0c8cd0fe;
      }
      if (uVar7 <= uVar11) goto LAB_0c8cd2cc;
      uVar11 = 1;
LAB_0c8cd106:
      iVar6 = FUN_0c689664(uVar11 * 4);
      iVar4 = *(int *)(param_1 + 0x214);
      *(int *)(param_1 + 0x214) = iVar6;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)(param_1 + 0x218) << 2);
        iVar6 = *(int *)(param_1 + 0x214);
      }
      *(uint *)(param_1 + 0x218) = uVar11;
      iVar4 = 0;
      while( true ) {
        *(undefined4 *)(iVar6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (iVar4 == uVar11 * 4) break;
        iVar6 = *(int *)(param_1 + 0x214);
      }
      piVar13 = *(int **)(param_1 + 0x21c);
      if (piVar13 != (int *)0x0) {
        uVar7 = uVar11 - 1;
        uVar9 = piVar13[1];
        if ((uVar7 & uVar11) == 0) {
          *(int *)(*(int *)(param_1 + 0x214) + (uVar9 & uVar7) * 4) = param_1 + 0x21c;
          uVar9 = uVar9 & uVar7;
          for (piVar2 = (int *)*piVar13; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            uVar11 = piVar2[1] & uVar7;
            if (uVar11 != uVar9) {
              if (*(int *)(*(int *)(param_1 + 0x214) + uVar11 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar2;
                *piVar2 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar11 * 4);
                **(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = (int)piVar2;
                uVar11 = uVar9;
                piVar2 = piVar13;
              }
            }
            piVar13 = piVar2;
            uVar9 = uVar11;
          }
        }
        else {
          if (uVar11 <= uVar9) {
            uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
          }
          *(int *)(*(int *)(param_1 + 0x214) + uVar9 * 4) = param_1 + 0x21c;
          while (piVar2 = piVar13, uVar7 = uVar9, piVar13 = (int *)*piVar2, piVar13 != (int *)0x0) {
            uVar9 = piVar13[1];
            if (uVar11 <= uVar9) {
              uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
            }
            if (uVar9 != uVar7) {
              if (*(int *)(*(int *)(param_1 + 0x214) + uVar9 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x214) + uVar9 * 4) = piVar2;
              }
              else {
                *piVar2 = *piVar13;
                *piVar13 = **(int **)(*(int *)(param_1 + 0x214) + uVar9 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar9 * 4) = piVar13;
                uVar9 = uVar7;
                piVar13 = piVar2;
              }
            }
          }
        }
      }
      goto LAB_0c8ccd4e;
    }
LAB_0c8ccfc8:
    iVar6 = *(int *)(param_1 + 0x214);
  }
  else {
    if ((uVar11 - 1 & uVar11) != 0) {
      uVar11 = FUN_0c14b6ec(uVar11);
    }
    uVar9 = *(uint *)(param_1 + 0x218);
    if (uVar9 < uVar11) {
      if (0x3fffffff < uVar11) goto LAB_0c8cd3f8;
      puVar1 = (undefined4 *)FUN_0c689664(uVar11 << 2);
      iVar6 = *(int *)(param_1 + 0x214);
      *(undefined4 **)(param_1 + 0x214) = puVar1;
      if (iVar6 != 0) goto LAB_0c8ccc96;
LAB_0c8ccca6:
      *(uint *)(param_1 + 0x218) = uVar11;
      *puVar1 = 0;
      if (uVar11 != 1) {
        puVar1 = *(undefined4 **)(param_1 + 0x214);
        goto LAB_0c8cccba;
      }
      piVar13 = *(int **)(param_1 + 0x21c);
      if (piVar13 != (int *)0x0) {
        uVar7 = piVar13[1];
        uVar9 = 0;
LAB_0c8cd218:
        *(int *)(*(int *)(param_1 + 0x214) + (uVar7 & uVar9) * 4) = param_1 + 0x21c;
        uVar11 = uVar7 & uVar9;
        piVar2 = (int *)*piVar13;
        while (piVar14 = piVar2, piVar14 != (int *)0x0) {
          uVar7 = piVar14[1] & uVar9;
          if (uVar7 != uVar11) {
            if (*(int *)(*(int *)(param_1 + 0x214) + uVar7 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar14;
              *piVar14 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar7 * 4);
              **(int **)(*(int *)(param_1 + 0x214) + uVar7 * 4) = (int)piVar14;
              uVar7 = uVar11;
              piVar14 = piVar13;
            }
          }
          uVar11 = uVar7;
          piVar13 = piVar14;
          piVar2 = (int *)*piVar14;
        }
      }
LAB_0c8ccd4e:
      uVar9 = *(uint *)(param_1 + 0x218);
LAB_0c8ccd52:
      uVar11 = uVar9 - 1;
      if ((uVar11 & uVar9) != 0) {
        if (uVar9 < 0x47) {
          iVar6 = *(int *)(param_1 + 0x214);
          iVar4 = (0x46 - uVar9 * (0x46 / uVar9)) * 4;
          goto LAB_0c8ccd7c;
        }
        iVar4 = 0x118;
        goto LAB_0c8ccdf4;
      }
      goto LAB_0c8ccfc8;
    }
    if (uVar9 <= uVar11) goto LAB_0c8ccd52;
    fVar15 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x220) / *(float *)(param_1 + 0x224),0x20,
                               1,0);
    uVar7 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (2 < uVar9) goto LAB_0c8cd294;
LAB_0c8cd0ec:
    uVar7 = FUN_0c14b6ec();
    if (uVar11 < uVar7) {
LAB_0c8cd0f8:
      uVar11 = uVar7;
      if (uVar9 <= uVar7) goto LAB_0c8ccd4e;
LAB_0c8cd0fe:
      if (0x3fffffff < uVar11) {
LAB_0c8cd3f8:
        piVar3 = (int *)heapcheck();
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
        piVar10 = (int *)0x0;
LAB_0c8cd40e:
        uVar9 = piVar3[0x86];
        if (uVar9 != 0) {
          uVar11 = uVar9 - 1;
          if ((uVar9 & uVar11) == 0) {
            uVar7 = uVar11 & 0x7c;
            iVar6 = uVar7 << 2;
          }
          else if (uVar9 < 0x7d) {
            uVar7 = 0x7c - uVar9 * (0x7c / uVar9);
            iVar6 = uVar7 * 4;
          }
          else {
            iVar6 = 0x1f0;
            uVar7 = 0x7c;
          }
          if ((*(int **)(piVar3[0x85] + iVar6) != (int *)0x0) &&
             (piVar13 = (int *)**(int **)(piVar3[0x85] + iVar6), piVar13 != (int *)0x0)) {
            if ((uVar9 & uVar11) == 0) {
              do {
                if (piVar13[1] == 0x7c) {
                  if (piVar13[2] == 0x7c) goto LAB_0c8cd45e;
                }
                else if (uVar7 != (uVar11 & piVar13[1])) break;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            else {
              uVar11 = piVar13[1];
              if (uVar11 == 0x7c) goto LAB_0c8cd454;
              while( true ) {
                if (uVar9 <= uVar11) {
                  uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
                }
                if (uVar7 != uVar11) break;
                while( true ) {
                  piVar13 = (int *)*piVar13;
                  if (piVar13 == (int *)0x0) goto LAB_0c8cd466;
                  uVar11 = piVar13[1];
                  if (uVar11 != 0x7c) break;
LAB_0c8cd454:
                  if (piVar13[2] == 0x7c) goto LAB_0c8cd45e;
                }
              }
            }
          }
        }
        goto LAB_0c8cd466;
      }
      goto LAB_0c8cd106;
    }
LAB_0c8cd2cc:
    if (uVar11 != 0) goto LAB_0c8cd0fe;
    iVar4 = *(int *)(param_1 + 0x214);
    *(undefined4 *)(param_1 + 0x214) = 0;
    iVar6 = 0;
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,*(int *)(param_1 + 0x218) << 2);
      iVar6 = *(int *)(param_1 + 0x214);
    }
    uVar9 = 0;
    uVar11 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  iVar4 = (uVar11 & 0x46) << 2;
LAB_0c8ccd7c:
  piVar13 = *(int **)(iVar6 + iVar4);
  if (piVar13 == (int *)0x0) {
    iVar8 = *(int *)(param_1 + 0x21c);
    *(int **)(param_1 + 0x21c) = piVar3;
    *piVar3 = iVar8;
    *(int *)(iVar6 + iVar4) = param_1 + 0x21c;
    if (*piVar3 != 0) {
      uVar11 = *(uint *)(*piVar3 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar11 = uVar11 & uVar9 - 1;
      }
      else if (uVar9 <= uVar11) {
        uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
      }
      *(int **)(*(int *)(param_1 + 0x214) + uVar11 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar13;
    *piVar13 = (int)piVar3;
  }
  *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
LAB_0c8cc8b4:
  return (int *)(uint)((char)piVar10[1] == '\x01');
}


