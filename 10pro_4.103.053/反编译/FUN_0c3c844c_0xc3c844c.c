// FUN_0c3c844c @ 0xc3c844c  (thumb)

int * FUN_0c3c844c(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uStack_30;
  int *piStack_2c;
  
  piVar3 = (int *)FUN_0c9c1e5c(0x14);
  if (piVar3 == (int *)0x0) {
    piVar10 = (int *)0xc;
    param_1[1] = 0;
    param_1[2] = param_2;
    *param_1 = 0xc;
    uVar4 = FUN_0c396730();
    FUN_0c396708(&uStack_30,uVar4);
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x24);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c3c84c2;
    param_1[3] = 0;
joined_r0x0c3c86a8:
    if (piStack_2c == (int *)0x0) goto LAB_0c3c855e;
LAB_0c3c8546:
    piVar10 = piStack_2c;
    iVar9 = piStack_2c[1];
    piStack_2c[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)(*piStack_2c + 8))();
      FUN_0c9c1c5c(piVar10);
    }
    if (piVar3 == (int *)0x0) goto LAB_0c3c855e;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar10 = piVar3 + 3;
    *piVar3 = 0x2cda5b94;
    FUN_0c395720(piVar10);
    *param_1 = (int)piVar10;
    param_1[1] = (int)piVar3;
    piVar3[3] = 0x2cda5b1c;
    piVar3[4] = (int)param_1;
    piVar8 = piVar3 + 1;
    param_1[2] = param_2;
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    uVar4 = FUN_0c396730();
    FUN_0c396708(&uStack_30,uVar4);
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x24);
    if (puVar5 == (undefined4 *)0x0) {
      param_1[3] = 0;
    }
    else {
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
LAB_0c3c84c2:
      piVar8 = piStack_2c;
      uVar4 = uStack_30;
      piStack_2c = (int *)0x0;
      uStack_30 = 0;
      puVar6 = (undefined4 *)FUN_0c9c1e5c(0x14);
      if (puVar6 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0xc;
      }
      else {
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar14 = puVar6 + 3;
        *puVar6 = 0x2cda5bb0;
        FUN_0c395720(puVar14);
        puVar6[3] = 0x2cda5b30;
        puVar6[4] = puVar5;
      }
      *puVar5 = puVar14;
      puVar5[1] = puVar6;
      puVar5[2] = piVar10;
      puVar5[3] = piVar3;
      if (piVar3 == (int *)0x0) {
        puVar5[4] = uVar4;
        puVar5[6] = puVar5 + 7;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[5] = piVar8;
        param_1[3] = (int)puVar5;
        goto joined_r0x0c3c86a8;
      }
      piVar10 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = *piVar10 + 1;
      puVar5[4] = uVar4;
      puVar5[6] = puVar5 + 7;
      puVar5[7] = 0;
      param_1[3] = (int)puVar5;
      puVar5[5] = piVar8;
      puVar5[8] = 0;
      iVar9 = *piVar10;
      *piVar10 = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
    }
    if (piStack_2c != (int *)0x0) goto LAB_0c3c8546;
  }
  iVar9 = piVar3[1];
  piVar3[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
LAB_0c3c855e:
  piVar10 = param_1 + 5;
  param_1[4] = (int)piVar10;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pbVar7 = (byte *)FUN_0c3937d0();
  iVar9 = (uint)*pbVar7 << 0x1f;
  if (iVar9 < 0) {
    uVar12 = *(uint *)(pbVar7 + 4);
    uVar4 = *(undefined4 *)(pbVar7 + 8);
    if (uVar12 < 0xb) {
      iVar9 = (int)param_1 + 0x21;
      *(char *)(param_1 + 8) = (char)(uVar12 << 1);
    }
    else {
      if (0xffffffef < uVar12) {
        FUN_0ca47fd4();
        uVar1 = *(ushort *)
                 ((int)piVar3 +
                 (uint)*(ushort *)(iVar9 + (uint)*(ushort *)((int)piVar10 + (int)piVar3)));
        piVar8 = (int *)(uint)uVar1;
        *(char *)((int)piVar3 + (int)piVar10) = (char)uVar1;
        puVar5 = (undefined4 *)piVar8[7];
        if (puVar5 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)*puVar5;
          if (puVar6 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar6;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c3c784c();
              }
              if (piVar3[1] != 0) {
                FUN_0c3c784c();
              }
              iVar9 = piVar3[5];
              piVar3[5] = 0;
              if (iVar9 != 0) {
                if (*(int *)(iVar9 + 8) != 0) {
                  FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                  iVar11 = *(int *)(iVar9 + 8);
                  *(undefined4 *)(iVar9 + 8) = 0;
                  if (iVar11 != 0) {
                    FUN_0c3cb8c0();
                  }
                }
                FUN_0c9c1eac(iVar9,0xc);
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar6[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c3c784c();
              }
              if (piVar3[1] != 0) {
                FUN_0c3c784c();
              }
              iVar9 = piVar3[5];
              piVar3[5] = 0;
              if (iVar9 != 0) {
                if (*(int *)(iVar9 + 8) != 0) {
                  FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                  iVar11 = *(int *)(iVar9 + 8);
                  *(undefined4 *)(iVar9 + 8) = 0;
                  if (iVar11 != 0) {
                    FUN_0c3cb8c0();
                  }
                }
                FUN_0c9c1eac(iVar9,0xc);
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            iVar9 = puVar6[5];
            puVar6[5] = 0;
            if (iVar9 != 0) {
              if (*(int *)(iVar9 + 8) != 0) {
                FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                iVar11 = *(int *)(iVar9 + 8);
                *(undefined4 *)(iVar9 + 8) = 0;
                if (iVar11 != 0) {
                  FUN_0c3cb8c0();
                }
              }
              FUN_0c9c1eac(iVar9,0xc);
            }
            FUN_0c9c1eac(puVar6,0x18);
          }
          puVar6 = (undefined4 *)puVar5[1];
          if (puVar6 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar6;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c3c784c();
              }
              if (piVar3[1] != 0) {
                FUN_0c3c784c();
              }
              iVar9 = piVar3[5];
              piVar3[5] = 0;
              if (iVar9 != 0) {
                if (*(int *)(iVar9 + 8) != 0) {
                  FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                  iVar11 = *(int *)(iVar9 + 8);
                  *(undefined4 *)(iVar9 + 8) = 0;
                  if (iVar11 != 0) {
                    FUN_0c3cb8c0();
                  }
                }
                FUN_0c9c1eac(iVar9,0xc);
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar6[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c3c784c();
              }
              if (piVar3[1] != 0) {
                FUN_0c3c784c();
              }
              iVar9 = piVar3[5];
              piVar3[5] = 0;
              if (iVar9 != 0) {
                if (*(int *)(iVar9 + 8) != 0) {
                  FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                  iVar11 = *(int *)(iVar9 + 8);
                  *(undefined4 *)(iVar9 + 8) = 0;
                  if (iVar11 != 0) {
                    FUN_0c3cb8c0();
                  }
                }
                FUN_0c9c1eac(iVar9,0xc);
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            iVar9 = puVar6[5];
            puVar6[5] = 0;
            if (iVar9 != 0) {
              if (*(int *)(iVar9 + 8) != 0) {
                FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
                iVar11 = *(int *)(iVar9 + 8);
                *(undefined4 *)(iVar9 + 8) = 0;
                if (iVar11 != 0) {
                  FUN_0c3cb8c0();
                }
              }
              FUN_0c9c1eac(iVar9,0xc);
            }
            FUN_0c9c1eac(puVar6,0x18);
          }
          iVar9 = puVar5[5];
          puVar5[5] = 0;
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 8) != 0) {
              FUN_0c3cb8f8(*(int *)(iVar9 + 8),0);
              iVar11 = *(int *)(iVar9 + 8);
              *(undefined4 *)(iVar9 + 8) = 0;
              if (iVar11 != 0) {
                FUN_0c3cb8c0();
              }
            }
            FUN_0c9c1eac(iVar9,0xc);
          }
          FUN_0c9c1eac(puVar5,0x18);
        }
        piVar3 = (int *)piVar8[5];
        if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar3 + 8))(piVar3);
          FUN_0c9c1c5c(piVar3);
        }
        piVar3 = (int *)piVar8[3];
        if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar3 + 8))(piVar3);
          FUN_0c9c1c5c(piVar3);
        }
        *(undefined4 *)(*piVar8 + 4) = 0;
        piVar3 = (int *)piVar8[1];
        if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar3 + 8))(piVar3);
          FUN_0c9c1c5c(piVar3);
          return piVar8;
        }
        return piVar8;
      }
      uVar13 = uVar12 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c9c1e5c(uVar13);
      param_1[8] = uVar13 | 1;
      param_1[9] = uVar12;
      param_1[10] = iVar9;
    }
    func_0x0c595c58(iVar9,uVar4,uVar12 + 1);
    param_1[0xb] = param_3;
  }
  else {
    iVar9 = *(int *)(pbVar7 + 4);
    iVar11 = *(int *)(pbVar7 + 8);
    param_1[8] = *(int *)pbVar7;
    param_1[9] = iVar9;
    param_1[10] = iVar11;
    param_1[0xb] = param_3;
  }
  if (param_3 != 0) {
    return param_1;
  }
  FUN_0c3c7530(3,0x2cc129b0,0x2cc129a0,0xd2,0x2cc12a48,0x2cc12a00,0x2cd054b0,0x2cc129f4);
  return param_1;
}


