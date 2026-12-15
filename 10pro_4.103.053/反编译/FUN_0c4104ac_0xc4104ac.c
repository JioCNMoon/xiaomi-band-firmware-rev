// FUN_0c4104ac @ 0xc4104ac  (thumb)

int * FUN_0c4104ac(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint in_r12;
  char cVar13;
  undefined8 uVar14;
  undefined4 uStack_1c;
  
  iVar4 = 0x2cdabc0c;
  iVar7 = param_1[5];
  *param_1 = 0x2cdabc0c;
  if ((char)param_1[4] == '\0') {
    if (*(int *)(iVar7 + 0x24) != 0) {
      FUN_0c9c1eac(*(int *)(iVar7 + 0x24),0x78);
    }
  }
  else {
    piVar10 = (int *)param_1[6];
    if (piVar10 != (int *)0x0) {
      if ((char)param_1[7] == '\0') {
        param_1[6] = 0;
LAB_0c4104d2:
        piVar12 = (int *)piVar10[0xc];
        if (piVar12 == piVar10 + 8) {
          pcVar6 = *(code **)(*piVar12 + 0x10);
          if (pcVar6 == (code *)&UNK_0c40d45d) {
            piVar1 = (int *)piVar12[10];
            if (piVar1 == piVar10 + 0xe) {
              (**(code **)(*piVar1 + 0x10))();
            }
            else if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 0x14))();
            }
            piVar1 = (int *)piVar12[5];
            if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)(*piVar1 + 8))();
              FUN_0c9c1c5c(piVar1);
            }
            piVar12 = (int *)piVar12[3];
            if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)(*piVar12 + 8))(piVar12);
              FUN_0c9c1c5c(piVar12);
            }
          }
          else {
LAB_0c410816:
            (*pcVar6)(piVar12);
          }
        }
        else if (piVar12 != (int *)0x0) {
          pcVar6 = *(code **)(*piVar12 + 0x14);
          if (pcVar6 != (code *)&UNK_0c40d4d1) goto LAB_0c410816;
          piVar1 = (int *)piVar12[10];
          if (piVar1 == piVar12 + 6) {
            (**(code **)(*piVar1 + 0x10))();
          }
          else if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))();
          }
          piVar1 = (int *)piVar12[5];
          if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)(*piVar1 + 8))();
            FUN_0c9c1c5c(piVar1);
          }
          piVar1 = (int *)piVar12[3];
          if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)(*piVar1 + 8))();
            FUN_0c9c1c5c(piVar1);
          }
          FUN_0c9c1eac(piVar12,0x38);
        }
        piVar12 = (int *)piVar10[7];
        if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar12 + 8))(piVar12);
          FUN_0c9c1c5c(piVar12);
        }
        piVar12 = (int *)piVar10[4];
        if (piVar12 == piVar10) {
          (**(code **)(*piVar10 + 0x10))(piVar10);
        }
        else if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x14))();
        }
        FUN_0c9c1eac(piVar10,0x38);
      }
      else {
        piVar12 = (int *)piVar10[4];
        uStack_1c = 0;
        cVar13 = (int)piVar12 < 0;
        if (piVar12 == (int *)0x0) {
          uVar14 = FUN_0ca47fd4();
          if (cVar13 == '\0') {
            piVar10 = (int *)((uint)uVar14 >> 0x11);
            FUN_0c4104ac();
            FUN_0c9c1eac(piVar10,0x2c);
            return piVar10;
          }
          iVar2 = *(int *)((ulonglong)uVar14 >> 0x20) + (in_r12 % 0x38) * 0x48;
          if (iVar2 != 0) {
            func_0x0c595e30(iVar2,&stack0x00000000,0x48);
            iVar4 = *(int *)(iVar7 + 0x14);
          }
          *(int *)(iVar7 + 0x14) = iVar4 + 1;
          iVar7 = piVar10[5];
          uVar3 = func_0x0c597618(0);
          *(undefined4 *)(iVar7 + 0x18) = uVar3;
          uVar3 = func_0x0c597618(0);
          *(undefined4 *)(iVar7 + 0x1c) = uVar3;
          func_0x0c595e58(*(undefined4 *)(iVar7 + 0x18));
          func_0x0c595e58(*(undefined4 *)(iVar7 + 0x1c));
          iVar4 = piVar10[4];
          uVar3 = *(undefined4 *)(piVar10[1] + 8);
          *(undefined4 *)(iVar7 + 0x20) = uVar3;
          if ((char)iVar4 != '\0') {
            func_0x0c597878(uVar3,1);
            func_0x0c595df8(*(undefined4 *)(iVar7 + 0x20),0xc40ebf5);
            return piVar10;
          }
          func_0x0c597878();
          uVar3 = FUN_0c9c1e5c(0x78);
          *(undefined4 *)(iVar7 + 0x24) = uVar3;
          func_0x0c596a78(*(undefined4 *)(iVar7 + 0x20));
          return piVar10;
        }
        (**(code **)(*piVar12 + 0x18))(piVar12,&uStack_1c);
        piVar10 = (int *)param_1[6];
        param_1[6] = 0;
        if (piVar10 != (int *)0x0) goto LAB_0c4104d2;
      }
      func_0x0c597670(*(undefined4 *)(iVar7 + 0x20),0);
      *(undefined1 *)(param_1 + 7) = 0;
    }
  }
  func_0x0c596c58(*(undefined4 *)(iVar7 + 0x18));
  func_0x0c596c58(*(undefined4 *)(iVar7 + 0x1c));
  piVar10 = (int *)param_1[5];
  if (piVar10 != (int *)0x0) {
    puVar8 = (undefined4 *)piVar10[1];
    puVar11 = (undefined4 *)piVar10[2];
    piVar10[5] = 0;
    uVar5 = (int)puVar11 - (int)puVar8;
    while (8 < uVar5) {
      FUN_0c9c1eac(*puVar8,0xfc0);
      puVar11 = (undefined4 *)piVar10[2];
      puVar8 = (undefined4 *)(piVar10[1] + 4);
      piVar10[1] = (int)puVar8;
      uVar5 = (int)puVar11 - (int)puVar8;
    }
    if ((int)uVar5 >> 2 == 1) {
      piVar10[4] = 0x1c;
    }
    else if ((int)uVar5 >> 2 == 2) {
      piVar10[4] = 0x38;
    }
    if (puVar11 != puVar8) {
      do {
        puVar9 = puVar8 + 1;
        FUN_0c9c1eac(*puVar8,0xfc0);
        puVar8 = puVar9;
      } while (puVar11 != puVar9);
      puVar8 = (undefined4 *)piVar10[1];
      puVar11 = (undefined4 *)piVar10[2];
    }
    while (puVar11 != puVar8) {
      puVar11 = puVar11 + -1;
      piVar10[2] = (int)puVar11;
    }
    iVar4 = *piVar10;
    if (iVar4 != 0) {
      FUN_0c9c1eac(iVar4,piVar10[3] - iVar4);
    }
    FUN_0c9c1eac(piVar10,0x28);
  }
  iVar4 = param_1[8];
  if (iVar4 != 0) {
    param_1[9] = iVar4;
    FUN_0c9c1eac(iVar4,param_1[10] - iVar4);
  }
  piVar10 = (int *)param_1[6];
  param_1[6] = 0;
  if (piVar10 == (int *)0x0) {
    return param_1;
  }
  piVar12 = (int *)piVar10[0xc];
  if (piVar12 == piVar10 + 8) {
    pcVar6 = *(code **)(*piVar12 + 0x10);
    if (pcVar6 == (code *)&UNK_0c40d45d) {
      piVar1 = (int *)piVar12[10];
      if (piVar1 == piVar10 + 0xe) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      piVar1 = (int *)piVar12[5];
      if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c9c1c5c(piVar1);
      }
      piVar12 = (int *)piVar12[3];
      if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar12 + 8))(piVar12);
        FUN_0c9c1c5c(piVar12);
      }
      goto LAB_0c4106c4;
    }
  }
  else {
    if (piVar12 == (int *)0x0) goto LAB_0c4106c4;
    pcVar6 = *(code **)(*piVar12 + 0x14);
    if (pcVar6 == (code *)&UNK_0c40d4d1) {
      piVar1 = (int *)piVar12[10];
      if (piVar1 == piVar12 + 6) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      piVar1 = (int *)piVar12[5];
      if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c9c1c5c(piVar1);
      }
      piVar1 = (int *)piVar12[3];
      if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0c9c1c5c(piVar1);
      }
      FUN_0c9c1eac(piVar12,0x38);
      goto LAB_0c4106c4;
    }
  }
  (*pcVar6)(piVar12);
LAB_0c4106c4:
  piVar12 = (int *)piVar10[7];
  if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c9c1c5c(piVar12);
  }
  piVar12 = (int *)piVar10[4];
  if (piVar12 == piVar10) {
    (**(code **)(*piVar10 + 0x10))(piVar10);
  }
  else if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x14))();
  }
  FUN_0c9c1eac(piVar10,0x38);
  return param_1;
}


