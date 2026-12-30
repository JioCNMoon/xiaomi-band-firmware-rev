// FUN_0c145120 @ 0xc145120  (thumb)

undefined4 * FUN_0c145120(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  int aiStack_24 [2];
  
  iVar1 = FUN_0c145910();
  iVar9 = *(int *)(iVar1 + 8) + 0x1c;
  FUN_0c126a80(iVar9);
  puVar4 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    puVar2 = puVar4;
    puVar3 = (undefined4 *)*puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        if (puVar4 == puVar2) {
          puVar4 = *(undefined4 **)(iVar1 + 0x14);
          *(undefined4 **)(iVar1 + 0x10) = puVar3;
          bVar10 = puVar4 == puVar2;
          if (bVar10) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            *puVar2 = 0;
          }
          if (bVar10) {
            *(undefined4 **)(iVar1 + 0x14) = puVar4;
          }
        }
        else {
          do {
            do {
              while (puVar5 = puVar4, puVar4 = (undefined4 *)*puVar5, puVar4 != puVar2) {
                if (puVar4 == (undefined4 *)0x0) goto LAB_0c145162;
              }
            } while (*(int *)(iVar1 + 0x10) == 0);
            bVar10 = *(undefined4 **)(iVar1 + 0x14) == puVar2;
            if (bVar10) {
              uVar7 = 0;
            }
            else {
              uVar7 = *puVar2;
            }
            if (bVar10) {
              *(undefined4 **)(iVar1 + 0x14) = puVar5;
            }
            *puVar5 = uVar7;
            *puVar2 = 0;
            puVar4 = (undefined4 *)*puVar5;
          } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
        }
      }
LAB_0c145162:
      puVar2[4] = param_2;
      FUN_0c1470d0(puVar2 + 1);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c1451c4;
      puVar4 = *(undefined4 **)(iVar1 + 0x10);
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while( true );
  }
  uVar6 = *(uint *)(iVar1 + 0x40);
  piVar8 = *(int **)(*(int *)(iVar1 + 8) + 0xc);
  if (((piVar8 == (int *)0x0) || (*piVar8 != 0)) && (-1 < (int)(uVar6 << 0x13))) {
    puVar3 = (undefined4 *)FUN_0c145250(*(int *)(iVar1 + 8),param_1,aiStack_24,1);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(aiStack_24[0] + 8) = param_2;
    }
LAB_0c1451c4:
    uVar6 = *(uint *)(iVar1 + 0x40);
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  *(uint *)(iVar1 + 0x40) = uVar6 | 0x4000;
  FUN_0c126ba0(iVar9);
  return puVar3;
}


