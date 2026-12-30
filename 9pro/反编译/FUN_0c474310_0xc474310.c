// FUN_0c474310 @ 0xc474310  (thumb)

void FUN_0c474310(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  piVar2 = (int *)FUN_0c1d8b76();
  if (piVar2 == (int *)0x0) {
    FUN_0c1d97ec(2,0x2c79b833,0x8a,0x2c79ed66,0x2c79b84b,param_2);
    return;
  }
  piVar6 = (int *)piVar2[2];
  piVar5 = piVar6;
  if (((int *)piVar2[1] == (int *)0x0) || (piVar5 = (int *)piVar2[1], piVar6 == (int *)0x0)) {
    piVar6 = (int *)*piVar2;
    cVar1 = (char)piVar2[3];
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)piVar6;
    }
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)piVar6[1];
      if (piVar2 == piVar4) {
        piVar6[1] = (int)piVar5;
      }
      if (piVar2 != piVar4) {
        piVar6[2] = (int)piVar5;
      }
      goto LAB_0c47437e;
    }
    *param_1 = piVar5;
    if (cVar1 != '\x01') goto LAB_0c4743b2;
  }
  else {
    do {
      piVar4 = piVar6;
      piVar6 = (int *)piVar4[1];
    } while ((int *)piVar4[1] != (int *)0x0);
    iVar7 = *piVar2;
    if (iVar7 == 0) {
      *param_1 = piVar4;
    }
    else {
      bVar9 = piVar2 == *(int **)(iVar7 + 4);
      if (bVar9) {
        *(int **)(iVar7 + 4) = piVar4;
      }
      if (!bVar9) {
        *(int **)(iVar7 + 8) = piVar4;
      }
    }
    piVar8 = (int *)*piVar4;
    piVar5 = (int *)piVar4[2];
    cVar1 = (char)piVar4[3];
    piVar6 = piVar4;
    if (piVar2 != piVar8) {
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)piVar8;
      }
      piVar8[1] = (int)piVar5;
      puVar3 = (undefined4 *)piVar2[2];
      piVar4[2] = (int)puVar3;
      *puVar3 = piVar4;
      piVar6 = piVar8;
    }
    *piVar4 = *piVar2;
    *(char *)(piVar4 + 3) = (char)piVar2[3];
    puVar3 = (undefined4 *)piVar2[1];
    piVar4[1] = (int)puVar3;
    *puVar3 = piVar4;
LAB_0c47437e:
    if ((cVar1 != '\x01') || (param_1 == (undefined4 *)0x0)) goto LAB_0c4743b2;
  }
  FUN_0c1d8ba2(param_1,piVar5,piVar6);
LAB_0c4743b2:
  FUN_0c1d8498(piVar2[4]);
  FUN_0c1d8498(piVar2);
  return;
}


