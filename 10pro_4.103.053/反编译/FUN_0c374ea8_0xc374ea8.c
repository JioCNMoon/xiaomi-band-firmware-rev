// FUN_0c374ea8 @ 0xc374ea8  (thumb)

int FUN_0c374ea8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined8 uVar12;
  
  iVar3 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar3 = FUN_0c3742ac(), iVar3 == 0)) {
    return 0;
  }
  FUN_0c2799f4(iVar3 + 0x1058);
  piVar4 = (int *)FUN_0c3747c4(param_1);
  if (piVar4 == (int *)0x0) goto FUN_0c279a10;
  puVar9 = (undefined4 *)piVar4[3];
  if (puVar9 == (undefined4 *)0x0) {
LAB_0c374f4e:
    FUN_0ca4ef40(6,0,0x2cc07d10,0x2cda2798,0x19b,param_1 + 0x40);
    iVar11 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar11 = FUN_0c3742ac(), iVar11 != 0)) {
      iVar5 = FUN_0c370e70(piVar4[2]);
      iVar10 = *piVar4;
      piVar8 = (int *)piVar4[1];
      if (piVar8 == (int *)0x0) {
        *(int *)(iVar11 + ((uint)(iVar5 * 0x61c88647) >> 0x18) * 8) = iVar10;
      }
      else {
        *piVar8 = iVar10;
      }
      if (iVar10 == 0) {
        *(int **)(iVar11 + ((uint)(iVar5 * 0x61c88647) >> 0x18) * 8 + 4) = piVar8;
      }
      else {
        *(int **)(iVar10 + 4) = piVar8;
      }
      FUN_0ca57f88(piVar4[2]);
      FUN_0ca57f88(piVar4);
      *(int *)(iRam201032ac + 0x104c) = *(int *)(iRam201032ac + 0x104c) + -1;
    }
  }
  else {
    puVar7 = (undefined4 *)*puVar9;
    iVar11 = puVar9[1];
    puVar1 = puVar9;
    puVar2 = puVar7;
    while (param_2 != iVar11) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c374f32;
      iVar11 = puVar2[1];
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    }
    if (puVar9 != puVar1) {
      do {
        if (puVar7 == puVar1) {
          if (piVar4[3] != 0) {
            if (puVar7 == (undefined4 *)piVar4[4]) {
              uVar6 = 0;
            }
            else {
              uVar6 = *puVar7;
            }
            if (puVar7 == (undefined4 *)piVar4[4]) {
              piVar4[4] = (int)puVar9;
            }
            *puVar9 = uVar6;
            *puVar7 = 0;
            puVar7 = (undefined4 *)*puVar9;
            goto joined_r0x0c374f28;
          }
        }
        else {
joined_r0x0c374f28:
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c374f2a;
        }
        puVar9 = puVar7;
        puVar7 = (undefined4 *)*puVar7;
      } while( true );
    }
    piVar4[3] = (int)puVar2;
    if (puVar1 == (undefined4 *)piVar4[4]) {
      piVar4[4] = 0;
    }
LAB_0c374f2a:
    FUN_0ca57f88();
    puVar9 = (undefined4 *)piVar4[3];
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c374f4e;
LAB_0c374f32:
    iVar11 = 0;
    do {
      puVar9 = (undefined4 *)*puVar9;
      iVar11 = iVar11 + 1;
    } while (puVar9 != (undefined4 *)0x0);
    if (iVar11 == 0) goto LAB_0c374f4e;
  }
  FUN_0c374758();
FUN_0c279a10:
  iVar3 = FUN_0ca458a8(iVar3 + 0x1058);
  if (iVar3 == 0) {
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar12 >> 0x20) * 2) = unaff_r4;
  iVar3 = FUN_0ca45934((int)uVar12,0);
  return -iVar3;
}


