// FUN_0c3d4df0 @ 0xc3d4df0  (thumb)

void FUN_0c3d4df0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar6 = (undefined4 *)param_2[1];
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0ca4ef74(uRam2cda6c40,0x2cc17abc);
    return;
  }
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  uVar4 = *param_2;
  *puVar2 = *puVar6;
  *(char *)(puVar2 + 1) = (char)param_1;
  puVar2[2] = uVar4;
  puVar2[3] = puVar6[2];
  uVar4 = puVar6[3];
  iVar5 = puVar6[4];
  if (iVar5 != 0) {
    piVar3 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = (int *)puVar2[5];
  puVar2[4] = uVar4;
  puVar2[5] = iVar5;
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    if (*(code **)(*piVar3 + 8) == (code *)0xc3d44c1) {
      if (*(code **)piVar3[3] == (code *)0xc3d4545) {
        piVar3[3] = 0x2cda6c0c;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar3[3])(piVar3 + 3);
      }
    }
    else {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    FUN_0c9c1c5c(piVar3);
  }
  if ((puVar6[3] == 0) || (*(int *)(puVar6[3] + 4) == 0)) {
    if (param_1 == 3) {
      piVar3 = (int *)puVar6[4];
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0))
      goto LAB_0c3d4f74;
      FUN_0c9c1eac(puVar6,0x14);
    }
LAB_0c3d4eae:
    puVar6 = puVar2;
    piVar3 = (int *)puVar6[5];
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      if (*(code **)(*piVar3 + 8) == (code *)0xc3d44c1) {
        if (*(code **)piVar3[3] == (code *)0xc3d4545) {
          piVar3[3] = 0x2cda6c0c;
          FUN_0c395734();
        }
        else {
          (**(code **)piVar3[3])(piVar3 + 3);
        }
      }
      else {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      FUN_0c9c1c5c(piVar3);
    }
    uVar4 = 0x18;
  }
  else {
    iVar5 = FUN_0c3a0d9c(puVar6[2],0xc3d49ad,puVar2);
    if (iVar5 == 0) {
      FUN_0c3d4518(3,0x2cc17b14,0x2cc17aa8,0x112);
      piVar3 = (int *)puVar2[5];
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        if (*(code **)(*piVar3 + 8) == (code *)0xc3d44c1) {
          if (*(code **)piVar3[3] == (code *)0xc3d4545) {
            piVar3[3] = 0x2cda6c0c;
            FUN_0c395734();
          }
          else {
            (**(code **)piVar3[3])(piVar3 + 3);
          }
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3);
        }
        FUN_0c9c1c5c(piVar3);
      }
      FUN_0c9c1eac(puVar2,0x18);
    }
    if (param_1 != 3) {
      return;
    }
    piVar3 = (int *)puVar6[4];
    if (piVar3 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar3[1];
      piVar3[1] = (int)puVar2 + -1;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c3d4f74:
        if (*(code **)(*piVar3 + 8) == (code *)0xc3d44c1) {
          if (*(code **)piVar3[3] == (code *)0xc3d4545) {
            piVar3[3] = 0x2cda6c0c;
            FUN_0c395734();
          }
          else {
            (**(code **)piVar3[3])(piVar3 + 3);
          }
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3);
        }
        FUN_0c9c1c5c(piVar3);
        FUN_0c9c1eac(puVar6,0x14);
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
        goto LAB_0c3d4eae;
      }
    }
    uVar4 = 0x14;
  }
  FUN_0c9c1e9c(puVar6,uVar4);
  return;
}


