// FUN_0c4cfc48 @ 0xc4cfc48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4cfc48(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar1 = FUN_0c4d4674();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1ad30,0x2ab,0x2cc205cc,0x2cc205a4,0x2cd054b0,0x2cc1ff54);
    FUN_0ca3dfe4(0x2cc1fb54,0x2ab,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1[0x1a] != 0) {
    piVar4 = (int *)param_1[0x1b];
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c9c1c5c(piVar4);
    }
  }
  iVar2 = FUN_0c4ca50c(iVar1);
  if (iVar2 != 0) {
    piVar4 = (int *)FUN_0c4ca50c(iVar1);
    (**(code **)(*piVar4 + 0x10))(piVar4,*(code **)(*piVar4 + 0x10),param_1[10],param_1[0xb]);
    piVar4 = (int *)FUN_0c4ca50c(iVar1);
    (**(code **)(*piVar4 + 0x10))(piVar4,*(code **)(*piVar4 + 0x10),param_1[0x22],param_1[0x23]);
    iVar2 = FUN_0c4c0ef4(param_1[0x28],param_1[0x29]);
    if (iVar2 == 0) {
      piVar4 = (int *)FUN_0c4ca50c(iVar1);
      (**(code **)(*piVar4 + 0x10))(piVar4,*(code **)(*piVar4 + 0x10),param_1[0x28],param_1[0x29]);
      param_1[0x28] = 0;
      param_1[0x29] = 3;
      piVar4 = (int *)param_1[0x1d];
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      goto joined_r0x0c4cfcc2;
    }
  }
  piVar4 = (int *)param_1[0x1d];
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
joined_r0x0c4cfcc2:
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  iVar1 = param_1[0x1e];
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    FUN_0c4f6a0c(iVar1);
    iVar1 = iVar2;
  }
  piVar4 = (int *)param_1[0x10];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar7 = (undefined4 *)param_1[7];
  if (puVar7 != puVar5) {
    do {
      while( true ) {
        puVar6 = puVar5 + 1;
        piVar3 = (int *)*puVar5;
        iVar1 = (**(code **)(*param_1 + 8))(param_1);
        piVar4 = param_1;
        if (iVar1 != 0xf) {
          piVar4 = (int *)param_1[9];
        }
        FUN_0c4c9af8(piVar4,piVar3);
        (**(code **)(*piVar3 + 0x40))(piVar3);
        FUN_0c4c01a4(piVar3);
        puVar5 = puVar6;
        if (piVar3 != *(int **)(piVar3[9] + 0x4c)) break;
        FUN_0c4c7ff0();
        if (puVar7 == puVar6) goto LAB_0c4d4516;
      }
    } while (puVar7 != puVar6);
LAB_0c4d4516:
    puVar5 = (undefined4 *)param_1[6];
  }
  param_1[7] = (int)puVar5;
  return;
}


