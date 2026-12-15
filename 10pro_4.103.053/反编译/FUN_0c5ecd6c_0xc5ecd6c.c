// FUN_0c5ecd6c @ 0xc5ecd6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5ecd6c(int param_1,ushort *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint auStack_3c [2];
  undefined4 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  
  if ((*(char *)(param_1 + 0xa0) != '\0') || (*(char *)(param_1 + 0xa1) != '\0')) {
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x14c);
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0xa0) = 3;
    uVar15 = 1;
LAB_0c5ed072:
    iVar8 = param_1 + 0x20;
    func_0x0c596e18(iVar8,0,0x80);
    FUN_0ca46938(iVar8,0x7f,0x2cc3fb54,0x2cc3fb3c,*(undefined4 *)(param_1 + 0x10),
                 (uVar15 - 1) * 10 + 0x200d77c4);
    FUN_0ca4ef40(3,0,0x2cc3fb60,iVar8);
    iVar14 = FUN_0c561b74(iVar8);
    if (iVar14 == 0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3fe88,*puVar6,iVar8);
      FUN_0c5eca8c(param_1);
      return 10;
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 + 0xa0) = 4;
    iVar14 = FUN_0c9c1e5c(8);
    if (iVar14 != 0) {
      FUN_0c5ea6f8();
    }
    iVar14 = FUN_0c5ee72c(iVar14);
    if (iVar14 == 0) {
      FUN_0ca4ef40(3,0,0x2cc3fe28,0x2cc3f990,0x2cc3fe50);
      FUN_0c5eca8c(param_1);
      return 10;
    }
    uVar15 = (uint)*(byte *)(param_1 + 0x14c);
    if (uVar15 != 3) goto LAB_0c5ed072;
  }
  else {
    if (cVar1 != '\x03') {
      FUN_0ca4ef40(4,0,0x2cc3fe60,0x2cc3f990,0x2cc3fe50,cVar1);
      FUN_0c5eca8c(param_1);
      return 2;
    }
    *(undefined1 *)(param_1 + 0xa0) = 2;
  }
  auStack_3c[0] = 0;
  auStack_3c[1] = 0;
  if (*param_2 != 0) {
    uVar15 = 0;
    do {
      iVar14 = *(int *)(param_2 + 2);
      piVar2 = (int *)FUN_0c5eeaa0(*(undefined1 *)(iVar14 + uVar15 * 4));
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc3fea0,0x2cc3f990,0x2cc3fe50,*(undefined1 *)(iVar14 + uVar15 * 4));
        uVar13 = 4;
        goto LAB_0c5ed0ee;
      }
      iVar14 = FUN_0c5ee758(piVar2,param_1,*(undefined2 *)(iVar14 + uVar15 * 4 + 2));
      if (iVar14 != 0) {
        if (iVar14 == 2) {
          uVar13 = 2;
        }
        else {
          uVar13 = 4;
        }
        FUN_0ca4ef40(3,0,0x2cc3fec4,0x2cc3f990,0x2cc3fe50);
        goto LAB_0c5ed0ee;
      }
      iVar14 = *piVar2;
      uVar5 = 0;
      if (*(code **)(iVar14 + 0x4c) != (code *)0xc5eacc1) {
        uVar5 = (**(code **)(iVar14 + 0x4c))(piVar2);
        if (uVar5 != 0) {
          if (0x3c < uVar5) {
            iVar14 = FUN_0ca47fd4();
            *(char *)(iVar14 + 0x1f) = (char)uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          auStack_3c[uVar5 >> 5] = auStack_3c[uVar5 >> 5] | 1 << (uVar5 & 0x1f);
        }
        iVar14 = *piVar2;
      }
      if (*(code **)(iVar14 + 0x18) == (code *)0xc5eaca1) {
        puStack_34 = (undefined4 *)0x0;
      }
      else {
        puStack_34 = (undefined4 *)(**(code **)(iVar14 + 0x18))(piVar2);
      }
      iStack_30 = (**(code **)(*piVar2 + 0x14))(piVar2);
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar5);
      piVar4 = (int *)(param_1 + 0x18);
      piVar11 = (int *)*piVar4;
      piVar12 = piVar4;
      if (piVar11 != (int *)0x0) {
        while( true ) {
          piVar3 = piVar11 + 4;
          iVar14 = FUN_0c5ea5fc(&puStack_34,piVar3);
          piVar12 = piVar4;
          while (piVar4 = piVar11, iVar14 != 0) {
            piVar11 = (int *)*piVar4;
            piVar12 = piVar4;
            if (piVar11 == (int *)0x0) goto LAB_0c5ece72;
            piVar3 = piVar11 + 4;
            iVar14 = FUN_0c5ea5fc(&puStack_34,piVar3);
          }
          iVar14 = FUN_0c5ea5fc(piVar3,&puStack_34);
          if (iVar14 == 0) {
            if (*piVar12 == 0) goto LAB_0c5ece72;
            piVar11 = (int *)(*piVar12 + 0x10);
            goto LAB_0c5ecf5c;
          }
          piVar11 = (int *)piVar4[1];
          if (piVar11 == (int *)0x0) break;
          piVar4 = piVar4 + 1;
        }
        piVar12 = piVar4 + 1;
      }
LAB_0c5ece72:
      piVar3 = (int *)FUN_0c9c1e5c(0x20);
      piVar11 = piVar3 + 4;
      if (piVar11 != (int *)0x0) {
        piVar3[7] = 0;
        *piVar11 = (int)puStack_34;
        piVar3[5] = iStack_30;
        piVar3[6] = uStack_2c;
      }
      piVar3[2] = (int)piVar4;
      *piVar3 = 0;
      piVar3[1] = 0;
      *piVar12 = (int)piVar3;
      piVar4 = piVar3;
      if (**(int **)(param_1 + 0x14) != 0) {
        *(int *)(param_1 + 0x14) = **(int **)(param_1 + 0x14);
        piVar4 = (int *)*piVar12;
      }
      piVar12 = *(int **)(param_1 + 0x18);
      bVar16 = piVar12 == piVar4;
      if (bVar16) {
        piVar3 = (int *)0x1;
      }
      uVar9 = SUB41(piVar3,0);
      if (!bVar16) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar9;
      if (!bVar16) {
        do {
          piVar3 = (int *)piVar4[2];
          if ((char)piVar3[3] != '\0') break;
          piVar10 = (int *)piVar3[2];
          piVar7 = (int *)*piVar10;
          if (piVar3 == piVar7) {
            piVar7 = (int *)piVar10[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar3 != piVar4) {
                piVar4 = (int *)piVar3[1];
                iVar14 = *piVar4;
                piVar3[1] = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar3;
                  piVar10 = (int *)piVar3[2];
                }
                piVar4[2] = (int)piVar10;
                piVar12 = (int *)*piVar10;
                if (piVar3 == piVar12) {
                  *piVar10 = (int)piVar4;
                }
                if (piVar3 != piVar12) {
                  piVar10[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar3;
                piVar3[2] = (int)piVar4;
                piVar10 = (int *)piVar4[2];
                piVar3 = piVar4;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar8 = *piVar10;
              iVar14 = *(int *)(iVar8 + 4);
              *piVar10 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar10;
              }
              piVar4 = (int *)piVar10[2];
              *(int **)(iVar8 + 8) = piVar4;
              piVar12 = (int *)*piVar4;
              if (piVar12 == piVar10) {
                *piVar4 = iVar8;
              }
              if (piVar12 != piVar10) {
                piVar4[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar10;
              piVar10[2] = iVar8;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar3 == piVar4) {
              iVar14 = piVar4[1];
              *piVar3 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar3;
                piVar10 = (int *)piVar3[2];
              }
              piVar4[2] = (int)piVar10;
              piVar12 = (int *)*piVar10;
              if (piVar3 == piVar12) {
                *piVar10 = (int)piVar4;
              }
              if (piVar3 != piVar12) {
                piVar10[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar3;
              piVar3[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar3 = piVar4;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            piVar4 = (int *)piVar10[1];
            iVar14 = *piVar4;
            piVar10[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar10;
            }
            puVar6 = (undefined4 *)piVar10[2];
            piVar4[2] = (int)puVar6;
            piVar12 = (int *)*puVar6;
            if (piVar12 == piVar10) {
              *puVar6 = piVar4;
            }
            if (piVar12 != piVar10) {
              puVar6[1] = piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar12 == piVar10;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = piVar10;
        } while (piVar12 != piVar10);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
LAB_0c5ecf5c:
      piVar11[3] = (int)piVar2;
      FUN_0ca4ef40(6,0,0x2cc3feec,0x2cc3f990,0x2cc3fe50,iStack_30,*puStack_34,uStack_2c & 0xff);
      uVar15 = uVar15 + 1;
    } while (uVar15 < *param_2);
  }
  if (*(char *)(param_1 + 0x14c) != '\x03') {
    iVar14 = FUN_0c5eeaa0(0);
    *(int *)(param_1 + 0x150) = iVar14;
    if (iVar14 == 0) {
      FUN_0ca4ef40(3,0,0x2cc3ff28,0x2cc3f990,0x2cc3fe50);
      goto LAB_0c5ed190;
    }
    FUN_0c5ee758(iVar14,param_1,0);
    (**(code **)(**(int **)(param_1 + 0x150) + 8))();
  }
  iVar14 = FUN_0c5ec188(param_1);
  if (iVar14 == 0) {
    if ((auStack_3c[1] & 0x1fffffff) != 0 || auStack_3c[0] != 0) {
      FUN_0c5ecc9c(param_1 + 0x160,0,auStack_3c);
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3ff50,0x2cc3f990,0x2cc3fe50);
LAB_0c5ed190:
  uVar13 = 4;
LAB_0c5ed0ee:
  FUN_0c5ecb2c(param_1);
  return uVar13;
}


