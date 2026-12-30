// FUN_0c1d42d8 @ 0xc1d42d8  (thumb)

void FUN_0c1d42d8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  while (param_3 != unaff_r4) {
    *(int *)(unaff_r7 + 0x1c) = unaff_r4[1];
    puVar7 = *(undefined4 **)(unaff_r8 + 0x10);
    piVar10 = (int *)unaff_r4[2];
    uVar9 = unaff_r4[3];
    piVar11 = (int *)unaff_r4[6];
    uVar8 = unaff_r4[7];
    *(int *)(unaff_r7 + 0x14) = unaff_r4[4];
    pcVar3 = (code *)*puVar7;
    *(int *)(unaff_r7 + 0x18) = unaff_r4[5];
    piVar1 = (int *)(*pcVar3)(puVar7 + 4,0x40);
    piVar6 = *(int **)(unaff_r7 + 0x14);
    if (piVar1 == (int *)0x0) {
      iVar2 = *(int *)(unaff_r8 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        FUN_0c1cfd50();
        *(undefined1 *)(iVar2 + 0x88) = 0;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))();
        }
      }
    }
    else {
      piVar1[3] = (int)&UNK_0c284a5d;
      piVar1[2] = unaff_r8;
      piVar1[4] = 5;
      if (0xfffffff4 < uVar9) {
        *piVar10 = *piVar10 + 1;
      }
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      piVar1[6] = (int)piVar10;
      piVar1[7] = uVar9;
      if (0xfffffff4 < uVar4) {
        *piVar6 = *piVar6 + 1;
      }
      piVar1[8] = (int)piVar6;
      piVar1[9] = *(int *)(unaff_r7 + 0x18);
      if (0xfffffff4 < uVar8) {
        *piVar11 = *piVar11 + 1;
      }
      iVar2 = *(int *)(unaff_r7 + 0xc);
      *(undefined8 *)(piVar1 + 0xc) = unaff_d8;
      piVar1[0xe] = iVar2;
      iVar2 = *(int *)(unaff_r7 + 8);
      piVar1[10] = (int)piVar11;
      piVar1[0xb] = uVar8;
      piVar1[0xf] = iVar2;
      iVar2 = puVar7[0x28];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      piVar1[1] = (int)(puVar7 + 0x28);
      puVar7[0x28] = piVar1;
    }
    iVar2 = *unaff_r4;
    piVar1 = (int *)unaff_r4[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *(undefined8 *)unaff_r4 = unaff_d9;
    FUN_0c1b89e8(*(undefined4 *)(unaff_r8 + 0x10),unaff_r4);
    unaff_r4 = *(int **)(unaff_r7 + 0x1c);
    param_3 = *(int **)(unaff_r7 + 0x10);
  }
  iVar2 = *(int *)(unaff_r7 + 4) + (1 - *(int *)(unaff_r7 + 0x60)) * 8;
  piVar1 = *(int **)(iVar2 + 8);
  piVar6 = (int *)piVar1[1];
  while (piVar10 = piVar6, piVar1 != (int *)(iVar2 + 4)) {
    iVar5 = *piVar1;
    *(int **)(iVar5 + 4) = piVar10;
    *piVar10 = iVar5;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c1b89e8(*(undefined4 *)(unaff_r8 + 0x10));
    piVar6 = (int *)piVar10[1];
    piVar1 = piVar10;
  }
  return;
}


