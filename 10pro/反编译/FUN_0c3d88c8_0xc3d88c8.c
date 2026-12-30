// FUN_0c3d88c8 @ 0xc3d88c8  (thumb)

void FUN_0c3d88c8(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb7ef88,0x2cb7eb94);
  if (*(int *)(param_1 + 0x44) == 0) goto LAB_0c3d891c;
  do {
    piVar2 = *(int **)(param_1 + 0x40);
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    FUN_0c688864(piVar2,0x30);
  } while (*(int *)(param_1 + 0x44) != 0);
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_0c3d893e;
  do {
    piVar2 = *(int **)(param_1 + 0x50);
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    FUN_0c688864(piVar2,0x30);
LAB_0c3d891c:
  } while (*(int *)(param_1 + 0x54) != 0);
  if (*(int *)(param_1 + 100) == 0) goto LAB_0c3d8960;
  do {
    piVar2 = *(int **)(param_1 + 0x60);
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    FUN_0c688864(piVar2,0x30);
LAB_0c3d893e:
  } while (*(int *)(param_1 + 100) != 0);
  iVar4 = *(int *)(param_1 + 0x74);
  while (iVar4 != 0) {
    piVar2 = *(int **)(param_1 + 0x70);
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    FUN_0c688864(piVar2,0x20);
LAB_0c3d8960:
    iVar4 = *(int *)(param_1 + 0x74);
  }
  func_0x0c4c8980(param_1 + 0x80,0,0x38);
  func_0x0c4c8980(param_1 + 0xb8,0,0x38);
  func_0x0c4c8980(param_1 + 0xf0,0,0x38);
  func_0x0c4c8980(param_1 + 0x128,0,0x28);
  *(undefined4 *)(param_1 + 0x38) = 0;
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,1);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,2);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,0);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar4 = uStack_30 * 1000 + uVar1;
  if (param_2 == 1) {
    uVar5 = 0x2cb3d4d8;
  }
  else {
    uVar5 = 0x2cb526c4;
  }
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7ec34,iVar4,iVar4,
             ((iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),0x2cc13020,uVar5);
  *(undefined1 *)(param_1 + 0x35) = 1;
  uRam2010b9a0 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  uRam2010b9ac = 0;
  uRam2010b9a8 = 0;
  uRam2010b9a4 = 0;
  return;
}


