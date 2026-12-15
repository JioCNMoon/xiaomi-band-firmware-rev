// FUN_0c28c054 @ 0xc28c054  (thumb)

undefined4 FUN_0c28c054(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if ((*(int *)(param_1 + 100) == 0) || (*(int *)(param_1 + 100) == -5)) {
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar12 = *(uint *)(param_1 + 0x70);
      if (uVar12 != 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x6c);
        puVar6 = *(undefined4 **)(param_1 + 0x24);
        iVar9 = (int)puVar2 + 1;
        if ((uVar12 - 1 < 6) || ((uint)((int)puVar6 - iVar9) < 3)) {
          puVar7 = (undefined1 *)((int)puVar6 + -1);
          while( true ) {
            puVar7 = puVar7 + 1;
            *puVar7 = *(undefined1 *)(iVar9 + -1);
            if ((int)puVar2 + uVar12 == iVar9) break;
            iVar9 = iVar9 + 1;
          }
        }
        else {
          uVar11 = uVar12 & 0xfffffffc;
          puVar5 = puVar6;
          puVar1 = puVar2;
          do {
            puVar10 = puVar1;
            *puVar5 = *puVar10;
            puVar5 = puVar5 + 1;
            puVar1 = puVar10 + 1;
          } while (puVar10 + 1 != (undefined4 *)((int)puVar2 + uVar11));
          if (((uVar12 != uVar11) &&
              (*(undefined1 *)(puVar6 + (uVar12 >> 2)) = *(undefined1 *)(puVar2 + (uVar12 >> 2)),
              uVar12 - uVar11 != 1)) &&
             (*(undefined1 *)((int)puVar6 + uVar11 + 1) = *(undefined1 *)((int)puVar10 + 5),
             uVar12 - uVar11 != 2)) {
            *(undefined1 *)((int)puVar6 + uVar11 + 2) = *(undefined1 *)((int)puVar10 + 6);
          }
        }
        uVar12 = *(uint *)(param_1 + 0x70);
      }
      uVar11 = 0;
      iVar9 = *(int *)(param_1 + 0x24);
      uVar13 = *(int *)(param_1 + 0x1c) - uVar12;
      do {
        uVar8 = uVar13 - uVar11;
        if (0x3fffffff < uVar8) {
          uVar8 = 0x40000000;
        }
        iVar3 = FUN_0ca28e80(*(undefined4 *)(param_1 + 0x14),uVar12 + uVar11 + iVar9,uVar8);
        if (iVar3 < 1) {
          if (iVar3 != 0) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar4 = FUN_0ca4e8c0(*puVar2);
            FUN_0c28bfb8(param_1,0xffffffff,uVar4);
            goto LAB_0c28c138;
          }
          *(undefined4 *)(param_1 + 0x40) = 1;
          break;
        }
        uVar11 = uVar11 + iVar3;
      } while (uVar11 < uVar13);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar11;
    }
    uVar4 = 0;
  }
  else {
LAB_0c28c138:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


