// FUN_0c905f40 @ 0xc905f40  (thumb)

/* WARNING: Possible PIC construction at 0x0c906010: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90605a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c905fa0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90605e) */
/* WARNING: Removing unreachable block (ram,0x0c906014) */
/* WARNING: Removing unreachable block (ram,0x0c905fa4) */

void FUN_0c905f40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  
  puVar8 = *(undefined2 **)(param_1 + 8);
  if ((puVar8 != (undefined2 *)0x0) && (iVar7 = *(int *)(puVar8 + 2), iVar7 != 0)) {
    switch(*puVar8) {
    case 1:
      piVar5 = piRam20119768;
      if (piRam20119768 != (int *)0x20119768) {
        do {
          iVar2 = func_0x0c597140(piVar5[2],iVar7);
          if (iVar2 == 0) {
            piVar6 = (int *)piVar5[1];
            *(int **)(*piVar5 + 4) = piVar6;
            *piVar6 = *piVar5;
            piVar6 = (int *)piVar5[2];
            piVar5[0] = 0;
            piVar5[1] = 0;
            if (piVar6 != (int *)0x0) {
SUB_0c596b38:
              (*(code *)0x1c066089)(piVar6);
              return;
            }
            func_0x0c596b38(piVar5);
            break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x20119768);
      }
      puVar3 = (undefined4 *)FUN_0ca58054(0x18);
      uVar4 = FUN_0ca4e878(*(undefined4 *)(puVar8 + 2));
      puVar3[2] = uVar4;
      uVar9 = FUN_0c8fad8c();
      puVar1 = puRam2011976c;
      *(undefined8 *)(puVar3 + 4) = uVar9;
      *puVar3 = 0x20119768;
      puVar3[1] = puVar1;
      *puRam2011976c = puVar3;
      puRam2011976c = puVar3;
      break;
    case 2:
    case 4:
      piVar6 = piRam20119768;
      if (piRam20119768 != (int *)0x20119768) {
        do {
          iVar2 = func_0x0c597140(piVar6[2],iVar7);
          if (iVar2 == 0) {
            piVar5 = (int *)piVar6[1];
            *(int **)(*piVar6 + 4) = piVar5;
            *piVar5 = *piVar6;
            piVar6[0] = 0;
            piVar6[1] = 0;
            if ((int *)piVar6[2] != (int *)0x0) {
              piVar6 = (int *)piVar6[2];
            }
            goto SUB_0c596b38;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x20119768);
      }
      break;
    case 3:
      piVar5 = piRam20119768;
      puVar1 = puRam2011976c;
      if (piRam20119768 != (int *)0x20119768) {
        do {
          iVar2 = func_0x0c597140(piVar5[2],iVar7);
          if (iVar2 == 0) {
            piVar6 = (int *)piVar5[1];
            *(int **)(*piVar5 + 4) = piVar6;
            *piVar6 = *piVar5;
            piVar6 = (int *)piVar5[2];
            piVar5[0] = 0;
            piVar5[1] = 0;
            if (piVar6 != (int *)0x0) goto SUB_0c596b38;
            func_0x0c596b38(piVar5);
            puVar1 = puRam2011976c;
            break;
          }
          piVar5 = (int *)*piVar5;
          puVar1 = puRam2011976c;
        } while (piVar5 != (int *)0x20119768);
      }
      while( true ) {
        if (puVar1 == (undefined4 *)0x20119768) {
          return;
        }
        iVar7 = func_0x0c597140(puVar1[2],*(undefined4 *)(puVar8 + 8));
        if (iVar7 == 0) break;
        puVar1 = (undefined4 *)puVar1[1];
      }
      puVar3 = (undefined4 *)FUN_0ca58054(0x18);
      uVar4 = FUN_0ca4e878(*(undefined4 *)(puVar8 + 2));
      puVar3[2] = uVar4;
      uVar9 = FUN_0c8fad8c();
      *(undefined8 *)(puVar3 + 4) = uVar9;
      uVar4 = puVar1[1];
      *puVar3 = puVar1;
      puVar3[1] = uVar4;
      *(undefined4 **)puVar1[1] = puVar3;
      puVar1[1] = puVar3;
      return;
    }
  }
  return;
}


