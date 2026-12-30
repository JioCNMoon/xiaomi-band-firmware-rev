// FUN_0c220cd0 @ 0xc220cd0  (thumb)

void FUN_0c220cd0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  FUN_0c21ced0();
  iVar2 = FUN_0c21ea38();
  fusion_center_page_control_next(iVar2 + 0x34);
LAB_0c220ce4:
  do {
    iVar2 = FUN_0c21ea38();
    if (*(int *)(iVar2 + 0x6c) != iVar2 + 0x6c) {
      do {
        iVar2 = FUN_0c21ea38();
        iVar5 = *(int *)(iVar2 + 0x6c);
        iVar2 = FUN_0c21ea38();
        if (iVar5 == iVar2 + 0x74) {
          iVar2 = FUN_0c21ea38();
          iVar5 = *(int *)(iVar2 + 0x74);
          iVar2 = FUN_0c21ea38();
          if (iVar5 == iVar2 + 0x6c) {
            iVar2 = FUN_0c21ea38();
            uVar7 = *(uint *)(iVar2 + 0x54);
            iVar2 = FUN_0c21ea38();
            if (*(int *)(iVar2 + 0x58) + 1U >> 1 <= uVar7) break;
          }
        }
        iVar2 = FUN_0c21ea38();
        piVar6 = *(int **)(iVar2 + 0x6c);
        iVar2 = FUN_0c21ea38();
        if (piVar6 == (int *)(iVar2 + 100)) {
          iVar2 = FUN_0c21ea38();
          font_manager_delete(iVar2 + 0x20);
          iVar2 = FUN_0c21ea38();
          FUN_0c21cdc4(iVar2 + 0x34);
          return;
        }
        iVar2 = *piVar6;
        *(int *)piVar6[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar6[1];
        *piVar6 = (int)piVar6;
        piVar6[1] = (int)piVar6;
        iVar2 = FUN_0c21ea38();
        if (piVar6 == (int *)(iVar2 + 0x74)) {
          iVar2 = FUN_0c21ea38();
          uVar7 = *(uint *)(iVar2 + 0x54);
          iVar2 = FUN_0c21ea38();
          if (*(int *)(iVar2 + 0x58) + 1U >> 1 <= uVar7) {
            iVar2 = FUN_0c21ea38();
            *piVar6 = iVar2 + 0x6c;
            puVar3 = *(undefined4 **)(iVar2 + 0x70);
            piVar6[1] = (int)puVar3;
            *puVar3 = piVar6;
            *(int **)(iVar2 + 0x70) = piVar6;
            goto LAB_0c220ce4;
          }
          iVar2 = FUN_0c21ea38();
          if (*(int *)(iVar2 + 0x7c) == iVar2 + 0x7c) goto LAB_0c220ce4;
          iVar2 = FUN_0c21ea38();
          *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
          iVar2 = FUN_0c21ea38();
          piVar6 = *(int **)(iVar2 + 0x7c);
          iVar2 = *piVar6;
          *(int *)piVar6[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar6[1];
          *piVar6 = (int)piVar6;
          piVar6[1] = (int)piVar6;
          iVar2 = FUN_0c21ea38();
          if (*(int *)(iVar2 + 0x7c) != iVar2 + 0x7c) {
            iVar2 = FUN_0c21ea38();
            iVar5 = FUN_0c21ea38();
            *(int *)(iVar5 + 0x74) = iVar2 + 0x6c;
            piVar4 = *(int **)(iVar2 + 0x70);
            *(int **)(iVar5 + 0x78) = piVar4;
            *piVar4 = iVar5 + 0x74;
            *(int *)(iVar2 + 0x70) = iVar5 + 0x74;
            iVar2 = FUN_0c21ea38();
            if (*(int *)(iVar2 + 0x50) != 0) {
              iVar2 = FUN_0c21ea38();
              font_manager_delete(iVar2 + 0x20);
              bVar1 = true;
              goto LAB_0c220d2e;
            }
          }
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
LAB_0c220d2e:
        iVar2 = FUN_0c21ea38();
        FUN_0c21cdc4(iVar2 + 0x34);
        (*(code *)piVar6[-3])(piVar6 + -3);
        fusion_center_page_control_next(piVar6[-1] + 0x4c);
        iVar2 = piVar6[-1];
        piVar6[-3] = 0;
        *piVar6 = iVar2 + 0x44;
        puVar3 = *(undefined4 **)(iVar2 + 0x48);
        piVar6[1] = (int)puVar3;
        *puVar3 = piVar6;
        *(int **)(iVar2 + 0x48) = piVar6;
        FUN_0c2215a4(piVar6[-1] + 0x68);
        FUN_0c21cdc4(piVar6[-1] + 0x4c);
        iVar2 = FUN_0c21ea38();
        fusion_center_page_control_next(iVar2 + 0x34);
        if (!bVar1) goto LAB_0c220ce4;
        iVar2 = FUN_0c21ea38();
        *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + -1;
        iVar2 = FUN_0c21ea38();
      } while (*(int *)(iVar2 + 0x6c) != iVar2 + 0x6c);
    }
    iVar2 = FUN_0c21ea38();
    *(int *)(iVar2 + 0x50) = *(int *)(iVar2 + 0x50) + 1;
    iVar2 = FUN_0c21ea38();
    iVar5 = FUN_0c21ea38();
    font_manager_create(iVar2 + 0x20,iVar5 + 0x34);
    iVar2 = FUN_0c21ea38();
    *(int *)(iVar2 + 0x50) = *(int *)(iVar2 + 0x50) + -1;
  } while( true );
}


