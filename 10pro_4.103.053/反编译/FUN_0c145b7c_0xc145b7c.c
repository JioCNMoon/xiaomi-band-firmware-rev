// FUN_0c145b7c @ 0xc145b7c  (thumb)

undefined4 FUN_0c145b7c(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  if (*(undefined4 **)(param_2 + 100) == (undefined4 *)0x0) {
    iVar6 = *(int *)(param_2 + 0x68);
    if (iVar6 == 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x70) == '\0') {
      return 0;
    }
LAB_0c145d04:
    for (piVar8 = *(int **)(iVar6 + 100); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if (((*(char *)(piVar8 + 1) == '\x06') && (piVar8[0x1b] == 0)) &&
         (*(int *)(piVar8[0x1c] + 0x1c) == param_2)) {
        piVar8[0x1b] = 1;
        uRam20101468 = 1;
        return 0;
      }
    }
  }
  else {
    bVar2 = false;
    puVar10 = *(undefined4 **)(param_2 + 100);
    puVar12 = (undefined4 *)0x0;
    do {
      while ((puVar9 = puVar10, puVar10 = (undefined4 *)*puVar9, puVar9[0x1b] != 3 &&
             (puVar9[0x1b] != 4))) {
        puVar12 = puVar9;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c145bae;
      }
      if (puVar9[0x1b] == 4) {
        FUN_0c175ce8(3,0x2cbdaa08,0xdc,0x2cd8126c,0x2cbdaa88,*(undefined1 *)(puVar9 + 1));
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c145c56;
LAB_0c145c10:
        *puVar12 = *puVar9;
        cVar1 = *(char *)(puVar9 + 1);
      }
      else {
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c145c10;
LAB_0c145c56:
        *(undefined4 **)(param_2 + 100) = puVar10;
        cVar1 = *(char *)(puVar9 + 1);
      }
      if (cVar1 == '\x06') {
        piVar8 = *(int **)(puVar9[0x1c] + 0x1c);
        if (*piVar8 != 0) {
          uVar7 = (uint)*(ushort *)(*piVar8 + 8);
          uVar7 = (piVar8[4] - piVar8[2]) * uVar7 + uVar7;
          if (uVar7 < 0x400) {
            uVar7 = 1;
          }
          else {
            uVar7 = uVar7 >> 10;
          }
          iRam20101464 = iRam20101464 - uVar7;
          FUN_0c146b58(*piVar8);
          *piVar8 = 0;
        }
        if (param_1 != 0) {
          piVar4 = *(int **)(param_1 + 0x2a8);
          do {
            piVar3 = piVar4;
            if (piVar3 == (int *)0x0) goto LAB_0c145cac;
            piVar4 = (int *)piVar3[0x1b];
          } while ((int *)piVar3[0x1b] != piVar8);
          piVar3[0x1b] = piVar8[0x1b];
LAB_0c145cac:
          if (*(code **)(param_1 + 0x2b0) != (code *)0x0) {
            (**(code **)(param_1 + 0x2b0))(param_1,piVar8);
          }
          FUN_0c17a334(piVar8);
        }
      }
      iVar6 = FUN_0c147acc(puVar9);
      if ((iVar6 != 0) && ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0)) {
        FUN_0c17a334(*(undefined4 *)(iVar6 + 0x1c));
        *(undefined4 *)(iVar6 + 0x1c) = 0;
      }
      if (((*(char *)(puVar9 + 1) == '\x05') &&
          (iVar6 = puVar9[0x1c], (int)((uint)*(byte *)(iVar6 + 0x4d) << 0x19) < 0)) &&
         (iVar5 = FUN_0c1473e4(*(undefined4 *)(iVar6 + 0x1c)), iVar5 == 1)) {
        FUN_0c17a334(*(undefined4 *)(iVar6 + 0x1c));
        *(undefined4 *)(iVar6 + 0x1c) = 0;
      }
      bVar2 = true;
    } while (puVar10 != (undefined4 *)0x0);
LAB_0c145bae:
    iVar6 = *(int *)(param_2 + 0x68);
    if ((iVar6 == 0) || (*(char *)(param_2 + 0x70) == '\0')) {
      if ((!bVar2) && (*(int *)(param_2 + 100) == 0)) {
        return 0;
      }
    }
    else if (*(int *)(param_2 + 100) == 0) goto LAB_0c145d04;
    if (piRam20101460 != (int *)0x0) {
      uVar11 = 0;
      piVar8 = piRam20101460;
      do {
        iVar6 = (*(code *)piVar8[4])(piVar8,param_2);
        piVar8 = (int *)*piVar8;
        if (-1 < iVar6) {
          uVar11 = 1;
        }
      } while (piVar8 != (int *)0x0);
      return uVar11;
    }
  }
  return 0;
}


