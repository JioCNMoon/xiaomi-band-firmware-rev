// FUN_0c5ecc80 @ 0xc5ecc80  (thumb)

void FUN_0c5ecc80(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc3fde8,0x2cc3f990,0x2cc3fe10);
  FUN_0c5ec250(param_1,0);
  iVar4 = *(int *)(param_1 + 0x144);
  while (iVar4 != 0) {
    while( true ) {
      piVar2 = *(int **)(param_1 + 0x140);
      piVar3 = (int *)piVar2[1];
      piVar5 = (int *)piVar2[2];
      *(int **)(*piVar2 + 4) = piVar3;
      *piVar3 = *piVar2;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      FUN_0c9c1eac(piVar2,0xc);
      (**(code **)(*piVar5 + 0xc))(piVar5);
      if (*(code **)(*piVar5 + 4) != (code *)0xc5eaf3d) break;
      *piVar5 = 0x2cdc398c;
      FUN_0c5eff30();
      FUN_0c9c1eac(piVar5,0x18);
      if (*(int *)(param_1 + 0x144) == 0) goto LAB_0c5ecba4;
    }
    (**(code **)(*piVar5 + 4))(piVar5);
    iVar4 = *(int *)(param_1 + 0x144);
  }
LAB_0c5ecba4:
  if (*(int *)(param_1 + 0x15c) != 0) {
    piVar2 = *(int **)(param_1 + 0x158);
    piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    while (piVar2 != (int *)(param_1 + 0x154)) {
      puVar7 = (uint *)piVar2[8];
      piVar3 = (int *)piVar2[1];
      if (puVar7 != (uint *)0x0) {
        puVar6 = (uint *)piVar2[9];
        if (puVar7 != puVar6) {
          do {
            while (puVar1 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar6 = puVar1;
              if (puVar7 == puVar1) goto LAB_0c5ecbe8;
            }
            FUN_0c9c1eac(puVar6[-1],*puVar1 & 0xfffffffe);
            puVar6 = puVar1;
          } while (puVar7 != puVar1);
LAB_0c5ecbe8:
          puVar6 = (uint *)piVar2[8];
        }
        piVar2[9] = (int)puVar7;
        FUN_0c9c1eac(puVar6,piVar2[10] - (int)puVar6);
      }
      if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar2[7],piVar2[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar2 + 2) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar2[4],piVar2[2] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar2,0x2c);
      piVar2 = piVar3;
    }
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  uVar8 = 0x2cc3fdcc;
  FUN_0ca4ef40(6,0,0x2cc3fda0,0x2cc3f990,0x2cc3fdcc);
  iVar4 = param_1 + 0x20;
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0c561a7c(iVar4,0xc5eaff9,0,1);
    FUN_0ca4ef40(3,0,0x2cc3fa54,iVar4,uVar8);
    FUN_0ca46c70(iVar4);
  }
  func_0x0c596e18(iVar4,0,0x80);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  func_0x0c596e18(param_1 + 0xbc,0,0x40);
  func_0x0c596e18(param_1 + 0xfc,0,0x40);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  return;
}


