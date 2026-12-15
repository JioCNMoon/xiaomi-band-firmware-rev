// FUN_0c4ef434 @ 0xc4ef434  (thumb)

void FUN_0c4ef434(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  uint *puVar6;
  int *piStack_1c;
  
  if (*(int *)(param_1 + 100) - 1U < 3) {
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar3 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar3 = param_1 + 0x3d;
    }
    FUN_0ca4ef40(6,0,0x2cc22d88,0x2cc5fba4,0x1a4,iVar3);
    FUN_0c4ef17c(param_1,0x69,0);
  }
  FUN_0ca4ef40(6,0,0x2cc22db0,0x2cc5fba4,0x1a8);
  FUN_0c4eee18(param_1);
  FUN_0c4e2140(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x70));
  FUN_0c4c1044(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14),*(int *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_0c4ef4b6;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x60) + 0x14);
  if (pcVar4 == (code *)0x0) goto LAB_0c4ef4b6;
  (*pcVar4)();
  cVar1 = *(char *)(param_1 + 0xc4);
  while (cVar1 != '\0') {
    FUN_0c4eef18(param_1);
LAB_0c4ef4b6:
    cVar1 = *(char *)(param_1 + 0xc4);
  }
  piVar2 = *(int **)(param_1 + 0xf4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = *(int *)(param_1 + 0xec);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_0c507a8c(iVar3);
    FUN_0c9c1eac(iVar3,0x14);
  }
  piVar2 = *(int **)(param_1 + 0xf0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    pcVar4 = *(code **)(**(int **)(param_1 + 0x8c) + 0x2c);
    if ((pcVar4 == (code *)0xc4eb789) ||
       ((*pcVar4)(*(int **)(param_1 + 0x8c),*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14)),
       *(int *)(param_1 + 0x70) != 0)) {
      FUN_0c5291d8();
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  puVar5 = *(uint **)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 100) = 4;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (puVar5 != (uint *)0x0) {
    puVar6 = (uint *)puVar5[4];
    puVar5[4] = 0;
    if (puVar6 != (uint *)0x0) {
      piVar2 = (int *)puVar6[5];
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar2 + 8))();
        FUN_0c9c1c5c(piVar2);
      }
      FUN_0c393944(puVar6 + 3);
      if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar6,0x18);
    }
    puVar6 = (uint *)puVar5[3];
    puVar5[3] = 0;
    if (puVar6 != (uint *)0x0) {
      piVar2 = (int *)puVar6[5];
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar2 + 8))();
        FUN_0c9c1c5c(piVar2);
      }
      FUN_0c393944(puVar6 + 3);
      if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar6,0x18);
    }
    if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar5[2],*puVar5 & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar5,0x14);
  }
  piVar2 = *(int **)(param_1 + 0xa4);
  iVar3 = *(int *)(param_1 + 0x60);
  pcVar4 = *(code **)(*piVar2 + 8);
  piStack_1c = (int *)FUN_0c9c1e5c(8);
  if (piStack_1c != (int *)0x0) {
    *piStack_1c = 0x2cdb4bf0;
    piStack_1c[1] = iVar3;
  }
  (*pcVar4)(piVar2,&piStack_1c);
  piVar2 = piStack_1c;
  piStack_1c = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x44);
  }
  else {
    param_1 = param_1 + 0x3d;
  }
  FUN_0ca4ef40(6,0,0x2cc22de8,0x2cc5fba4,0x1da,param_1);
  return;
}


