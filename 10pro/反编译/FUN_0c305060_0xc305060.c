// FUN_0c305060 @ 0xc305060  (thumb)

/* WARNING: Instruction at (ram,0x0c3c509e) overlaps instruction at (ram,0x0c3c509c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c305060(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  bool bVar18;
  float fVar19;
  undefined8 uVar20;
  undefined1 auStack_b8 [44];
  char acStack_8c [20];
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  puVar17 = (undefined8 *)auStack_50;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  uStack_3c = 0;
  if (iRam20104d78 != 0) {
    return -9;
  }
  uStack_44 = param_1;
  puVar2 = (undefined4 *)FUN_0c135bfc();
  *puVar2 = 0;
LAB_0c30509e:
  auStack_50[0] = 0;
  uVar20 = devices_view_sport_idle(param_2,param_3,0x2cb589a4,0x200ca1f0);
  uVar3 = (int)uVar20 - 0x66;
  if ((int)uVar20 == -1) {
    piVar4 = (int *)FUN_0c135bfc();
    if (*piVar4 < 1) {
      iRam20104d78 = FUN_0c2f12a8(uStack_44,0x2cd003c4);
    }
    else if ((uStack_2c & 0xff) == 0) {
      iRam20104d78 = FUN_0c2f1304(uStack_44,&uStack_40,0x2cd003c4);
    }
    else {
      iRam20104d78 = FUN_0c2f1374(uStack_44,&uStack_40,&uStack_38,0x2cd003c4);
    }
    return 0;
  }
  uVar13 = 0xc3050c0;
  switch(uVar3) {
  case 0:
    goto FUN_0c3c5196;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    goto code_r0x0c3c509c;
  case 6:
    uVar3 = (uint)((ulonglong)uVar20 >> 0x31);
    puVar17 = (undefined8 *)auStack_b8;
    goto FUN_0c3c5196;
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
FUN_0c3c513c:
    if (((*(ushort *)(uVar3 + 4) != uVar13) &&
        (iVar6 = FUN_0c39d68c(), *(short *)(iVar6 + 4) != 0x2c6)) &&
       (iVar6 = FUN_0c39d68c(), *(short *)(iVar6 + 4) != 0xd0)) {
      return iVar6;
    }
    break;
  case 0xe:
FUN_0c3c5128:
    iVar6 = FUN_0c39d68c();
    if (*(short *)(iVar6 + 4) != 0x2c4) {
      uVar3 = FUN_0c39d68c();
      uVar13 = 0x2c5;
      goto FUN_0c3c513c;
    }
    break;
  case 0x13:
    iVar6 = FUN_0c39d68c();
    if ((*(short *)(iVar6 + 4) != 10) && (iVar6 = FUN_0c39d68c(), *(short *)(iVar6 + 4) != 0x15))
    goto FUN_0c3c5128;
    break;
  default:
    goto LAB_0c30509e;
  }
  uRam00000104 = 1;
  if (iRam00000024 != 0) {
code_r0x0c3c509c:
    FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(param_2 + 0x6b));
    iVar6 = iRam00000024;
    if (*(char *)(param_2 + 0x6b) == '\b') {
      iVar5 = FUN_0c39d68c();
      iVar6 = FUN_0c6aebb8(iVar6,*(undefined2 *)(iVar5 + 4));
      return iVar6;
    }
    FUN_0c6aef38(iRam00000024);
    iRam00000024 = 0;
  }
  iVar6 = FUN_0c6aeb70();
  iRam00000024 = iVar6;
  if (iVar6 != 0) {
    iVar5 = FUN_0c39d68c();
    FUN_0c6aebb8(iVar6,*(undefined2 *)(iVar5 + 4));
    iVar6 = FUN_0c6aef44(iRam00000024,_FUN_0c3c5184,0);
    return iVar6;
  }
  iVar6 = FUN_0c130d20(3,0x2cb7bf88,0x2cb7bbbc);
  return iVar6;
FUN_0c3c5196:
  if (uRam2010a12c == 0) {
    uVar13 = FUN_0c689664(0x6c);
    if (uVar13 != 0) {
      FUN_0c36d428(uVar13,0x2cb71868);
    }
    uRam2010a12c = uVar13;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar16 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar16 = (int *)0x2010a1ec;
      bVar18 = uVar7 <= uVar13;
      piVar4 = piRam2010a1ec;
      if (bVar18) goto code_r0x0c3c52de;
      while (piVar10 = (int *)*piVar4, piVar16 = piVar4, piVar10 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar10[4];
          bVar18 = uVar7 <= uVar13;
          piVar4 = piVar10;
          if (!bVar18) break;
code_r0x0c3c52de:
          if (!bVar18 || uVar13 == uVar7) {
            if (*piVar16 == 0) goto code_r0x0c3c5456;
            goto code_r0x0c3c51a6;
          }
          piVar10 = (int *)piVar4[1];
          piVar16 = piVar4 + 1;
          if (piVar10 == (int *)0x0) {
            piVar16 = piVar4 + 1;
            goto code_r0x0c3c5456;
          }
        }
      }
    }
code_r0x0c3c5456:
    piVar10 = (int *)FUN_0c689664(0x14);
    piVar10[4] = uVar13;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar4;
    *piVar16 = (int)piVar10;
    piVar4 = piRam2010a1ec;
    piVar14 = (int *)*piRam2010a1e8;
    if (piVar14 != (int *)0x0) {
      piVar10 = (int *)*piVar16;
      piRam2010a1e8 = piVar14;
    }
    bVar18 = piRam2010a1ec == piVar10;
    if (bVar18) {
      piVar14 = (int *)0x1;
    }
    uVar12 = SUB41(piVar14,0);
    if (!bVar18) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar12;
    if (!bVar18) {
      do {
        piVar16 = (int *)piVar10[2];
        if ((char)piVar16[3] != '\0') break;
        piVar15 = (int *)piVar16[2];
        piVar14 = (int *)*piVar15;
        if (piVar16 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar16 != piVar10) {
              piVar4 = (int *)piVar16[1];
              iVar6 = *piVar4;
              piVar16[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar15 = (int *)piVar16[2];
              }
              piVar4[2] = (int)piVar15;
              piVar10 = (int *)*piVar15;
              if (piVar16 == piVar10) {
                *piVar15 = (int)piVar4;
              }
              if (piVar16 != piVar10) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar16;
              piVar16[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar16 = piVar4;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar5 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar6 = *(int *)(iVar5 + 4);
            *piVar15 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar15;
            }
            piVar16 = (int *)piVar15[2];
            *(int **)(iVar5 + 8) = piVar16;
            piVar4 = (int *)*piVar16;
            if (piVar4 == piVar15) {
              *piVar16 = iVar5;
            }
            if (piVar4 != piVar15) {
              piVar16[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar15;
            piVar15[2] = iVar5;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar16 == piVar10) {
            iVar6 = piVar10[1];
            *piVar16 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
              piVar15 = (int *)piVar16[2];
            }
            piVar10[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar16 == piVar4) {
              *piVar15 = (int)piVar10;
            }
            if (piVar16 != piVar4) {
              piVar15[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar16;
            piVar16[2] = (int)piVar10;
            piVar15 = (int *)piVar10[2];
            piVar16 = piVar10;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar6 = *piVar4;
          piVar15[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
          }
          puVar2 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar2;
          piVar16 = (int *)*puVar2;
          if (piVar16 == piVar15) {
            *puVar2 = piVar4;
          }
          if (piVar16 != piVar15) {
            puVar2[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar10 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
code_r0x0c3c51a6:
  uVar13 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar7 = FUN_0c689664(0x6c);
    if (uVar7 != 0) {
      *(uint *)((int)puVar17 + 0x24) = uVar7;
      FUN_0c36d428(uVar7,0x2cb71868);
      uVar7 = *(uint *)((int)puVar17 + 0x24);
    }
    uRam2010a12c = uVar7;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar16 = piVar4;
    }
    else {
      uVar9 = piRam2010a1ec[4];
      piVar16 = (int *)0x2010a1ec;
      bVar18 = uVar9 <= uVar7;
      piVar4 = piRam2010a1ec;
      if (bVar18) goto code_r0x0c3c532c;
      while (piVar10 = (int *)*piVar4, piVar16 = piVar4, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar18 = uVar9 <= uVar7;
          piVar4 = piVar10;
          if (!bVar18) break;
code_r0x0c3c532c:
          if (!bVar18 || uVar7 == uVar9) {
            if (*piVar16 == 0) goto code_r0x0c3c535c;
            goto code_r0x0c3c51ba;
          }
          piVar10 = (int *)piVar4[1];
          piVar16 = piVar4 + 1;
          if (piVar10 == (int *)0x0) {
            piVar16 = piVar4 + 1;
            goto code_r0x0c3c535c;
          }
        }
      }
    }
code_r0x0c3c535c:
    *(uint *)((int)puVar17 + 0x24) = uVar7;
    piVar10 = (int *)FUN_0c689664(0x14);
    iVar6 = *(int *)((int)puVar17 + 0x24);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = iVar6;
    piVar10[2] = (int)piVar4;
    *piVar16 = (int)piVar10;
    piVar4 = piRam2010a1ec;
    piVar14 = (int *)*piRam2010a1e8;
    if (piVar14 != (int *)0x0) {
      piVar10 = (int *)*piVar16;
      piRam2010a1e8 = piVar14;
    }
    bVar18 = piRam2010a1ec == piVar10;
    if (bVar18) {
      piVar14 = (int *)0x1;
    }
    uVar12 = SUB41(piVar14,0);
    if (!bVar18) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar12;
    if (!bVar18) {
      do {
        piVar16 = (int *)piVar10[2];
        if ((char)piVar16[3] != '\0') break;
        piVar15 = (int *)piVar16[2];
        piVar14 = (int *)*piVar15;
        if (piVar16 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar10 != (int *)*piVar16) {
              piVar4 = (int *)piVar16[1];
              iVar6 = *piVar4;
              piVar16[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar15 = (int *)piVar16[2];
              }
              piVar4[2] = (int)piVar15;
              piVar10 = (int *)*piVar15;
              if (piVar16 == piVar10) {
                *piVar15 = (int)piVar4;
              }
              if (piVar16 != piVar10) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar16;
              piVar16[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar16 = piVar4;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar5 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar6 = *(int *)(iVar5 + 4);
            *piVar15 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar15;
            }
            piVar4 = (int *)piVar15[2];
            *(int **)(iVar5 + 8) = piVar4;
            piVar16 = (int *)*piVar4;
            if (piVar16 == piVar15) {
              *piVar4 = iVar5;
            }
            if (piVar16 != piVar15) {
              piVar4[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar15;
            piVar15[2] = iVar5;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar4 = (int *)*piVar16;
          if (piVar10 == piVar4) {
            iVar6 = piVar4[1];
            *piVar16 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
              piVar15 = (int *)piVar16[2];
            }
            piVar4[2] = (int)piVar15;
            piVar10 = (int *)*piVar15;
            if (piVar16 == piVar10) {
              *piVar15 = (int)piVar4;
            }
            if (piVar16 != piVar10) {
              piVar15[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar16;
            piVar16[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar16 = piVar4;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar6 = *piVar4;
          piVar15[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
          }
          puVar2 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar2;
          piVar16 = (int *)*puVar2;
          if (piVar16 == piVar15) {
            *puVar2 = piVar4;
          }
          if (piVar16 != piVar15) {
            puVar2[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar10 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
code_r0x0c3c51ba:
  uVar7 = FUN_0c36d918(uRam2010a12c,6);
  uVar1 = uRam2010a138;
  if (uVar7 < 0x1e) {
    uVar7 = 0x3c;
    fVar19 = 60.0;
  }
  else {
    fVar19 = (float)uVar7;
    uVar7 = uVar7 & 0xff;
  }
  cVar11 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar11 = '\x01';
  }
  iVar6 = *(int *)(uVar3 + 0x38);
  uVar9 = (uint)bRam2010a140;
  *(char *)((int)puVar17 + 0x2c) = cVar11;
  if (iVar6 == 0) {
    uVar8 = func_0x0c4c79e8();
    *(undefined4 *)(uVar3 + 0x38) = uVar8;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar6 = *(int *)(uVar3 + 0x38);
  }
  func_0x0c4c8e50(iVar6);
  *(float *)(puVar17 + 6) = (float)uVar13;
  *(float *)((int)puVar17 + 0x34) = (float)uVar9;
  *(float *)(puVar17 + 7) = fVar19;
  *(undefined4 *)((int)puVar17 + 0x3c) = uVar1;
  *(undefined4 *)puVar17 = *(undefined4 *)(puVar17 + 7);
  *(undefined4 *)((int)puVar17 + 4) = *(undefined4 *)((int)puVar17 + 0x3c);
  func_0x0c4c8e98(*(undefined4 *)(uVar3 + 0x38),*(undefined4 *)((int)puVar17 + 0x2c),
                  *(undefined4 *)(puVar17 + 6),*(undefined4 *)((int)puVar17 + 0x34));
  func_0x0c4c7978(*(undefined4 *)(uVar3 + 0x38),uVar7);
  func_0x0c4c8480(*(undefined4 *)(uVar3 + 0x38),0xdc - uVar13 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(uVar3 + 0x38),0);
  uVar20 = FUN_0c67ddfc(uVar1);
  puVar17[3] = uVar20;
  uVar20 = FUN_0c67ddfc(fVar19);
  puVar17[2] = uVar20;
  uVar20 = FUN_0c67ddfc((float)uVar9);
  puVar17[1] = uVar20;
  uVar20 = FUN_0c67ddfc((float)uVar13);
  *puVar17 = uVar20;
  iVar6 = FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return iVar6;
}


