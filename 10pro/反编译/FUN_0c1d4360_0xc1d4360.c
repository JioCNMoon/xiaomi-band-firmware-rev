// FUN_0c1d4360 @ 0xc1d4360  (thumb)

void FUN_0c1d4360(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  undefined1 unaff_r6;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *piVar9;
  int *piVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    FUN_0c1cfd50();
    *(undefined1 *)(unaff_r5 + 0x88) = unaff_r6;
    if (*(code **)(unaff_r5 + 0xdc) != (code *)0x0) {
      (**(code **)(unaff_r5 + 0xdc))();
    }
    do {
      while( true ) {
        iVar2 = *unaff_r4;
        piVar5 = (int *)unaff_r4[1];
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        *(undefined8 *)unaff_r4 = unaff_d9;
        FUN_0c1b89e8(*(undefined4 *)(unaff_r8 + 0x10),unaff_r4);
        unaff_r4 = *(int **)(unaff_r7 + 0x1c);
        if (unaff_r4 == *(int **)(unaff_r7 + 0xc)) {
          iVar2 = *(int *)(unaff_r7 + 4) + (1 - *(int *)(unaff_r7 + 0x60)) * 8;
          piVar5 = *(int **)(iVar2 + 8);
          piVar9 = (int *)piVar5[1];
          while (piVar10 = piVar9, piVar5 != (int *)(iVar2 + 4)) {
            iVar6 = *piVar5;
            *(int **)(iVar6 + 4) = piVar10;
            *piVar10 = iVar6;
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c1b89e8(*(undefined4 *)(unaff_r8 + 0x10));
            piVar9 = (int *)piVar10[1];
            piVar5 = piVar10;
          }
          return;
        }
        *(int *)(unaff_r7 + 0x1c) = unaff_r4[1];
        puVar7 = *(undefined4 **)(unaff_r8 + 0x10);
        piVar10 = (int *)unaff_r4[4];
        iVar2 = unaff_r4[5];
        piVar9 = (int *)unaff_r4[6];
        uVar8 = unaff_r4[7];
        *(int *)(unaff_r7 + 0x10) = unaff_r4[2];
        iVar6 = unaff_r4[3];
        *(int *)(unaff_r7 + 0x14) = iVar2;
        pcVar1 = (code *)*puVar7;
        *(int *)(unaff_r7 + 0x18) = iVar6;
        piVar5 = (int *)(*pcVar1)(puVar7 + 4,0x40);
        if (piVar5 == (int *)0x0) break;
        uVar3 = *(uint *)(unaff_r7 + 0x18);
        piVar5[3] = (int)&UNK_0c284a5d;
        piVar5[2] = unaff_r8;
        piVar4 = *(int **)(unaff_r7 + 0x10);
        piVar5[4] = 5;
        if (0xfffffff4 < uVar3) {
          *piVar4 = *piVar4 + 1;
        }
        piVar5[6] = (int)piVar4;
        piVar5[7] = *(int *)(unaff_r7 + 0x18);
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
          *piVar10 = *piVar10 + 1;
        }
        iVar2 = *(int *)(unaff_r7 + 0x14);
        piVar5[8] = (int)piVar10;
        piVar5[9] = iVar2;
        if (0xfffffff4 < uVar8) {
          *piVar9 = *piVar9 + 1;
        }
        *(undefined8 *)(piVar5 + 0xc) = unaff_d8;
        piVar5[10] = (int)piVar9;
        piVar5[0xb] = uVar8;
        *unaff_r9 = *unaff_r9 + 1;
        iVar2 = *(int *)(unaff_r7 + 8);
        piVar5[0xe] = (int)unaff_r9;
        piVar5[0xf] = iVar2;
        iVar2 = puVar7[0x28];
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        piVar5[1] = (int)(puVar7 + 0x28);
        puVar7[0x28] = piVar5;
      }
      unaff_r5 = *(int *)(unaff_r8 + 0x10);
    } while (*(char *)(unaff_r5 + 0x88) != '\0');
    *(undefined1 *)(unaff_r5 + 0x88) = 1;
    unaff_r6 = 0;
  } while( true );
}


