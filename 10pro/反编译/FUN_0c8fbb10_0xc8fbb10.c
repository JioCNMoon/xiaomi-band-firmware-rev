// FUN_0c8fbb10 @ 0xc8fbb10  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar6 = *(int *)(param_1 + 0x25c);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
  if (iVar6 != *(int *)(param_1 + 0x260)) {
    uVar9 = 0;
    do {
      uVar10 = *(undefined4 *)(iVar6 + uVar9 * 4);
      iVar6 = FUN_0c8ce62c(uVar10);
      if (iVar6 != 0) {
        puVar7 = *(undefined4 **)(param_1 + 0x26c);
        puVar5 = *(undefined4 **)(param_1 + 0x270);
        if (puVar7 == puVar5) {
          puVar3 = *(undefined4 **)(param_1 + 0x268);
          uVar12 = (int)puVar7 - (int)puVar3;
          uVar1 = (int)uVar12 >> 2;
          if (0x3fffffff < uVar1 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar12 < 0x7ffffff9) {
            if (uVar1 * 2 < uVar1 + 1) {
              iVar6 = uVar12 + 4;
              goto FUN_0c8fbbd8;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              iVar6 = uVar1 << 3;
              goto FUN_0c8fbbd8;
            }
            puVar4 = (undefined4 *)0x0;
            iVar6 = 0;
          }
          else {
            iVar6 = -4;
FUN_0c8fbbd8:
            puVar4 = (undefined4 *)FUN_0c689664(iVar6);
            puVar3 = *(undefined4 **)(param_1 + 0x268);
            puVar7 = *(undefined4 **)(param_1 + 0x26c);
            puVar5 = *(undefined4 **)(param_1 + 0x270);
            iVar6 = (int)puVar4 + iVar6;
          }
          puVar14 = (undefined4 *)((int)puVar4 + uVar12);
          if (puVar14 != (undefined4 *)0x0) {
            *(undefined4 *)((int)puVar4 + uVar12) = uVar10;
          }
          puVar11 = puVar14 + 1;
          puVar2 = puVar7;
          puVar13 = puVar14;
          if (puVar7 != puVar3) {
            do {
              puVar8 = puVar2;
              puVar4 = puVar8 + -1;
              puVar13[-1] = *puVar4;
              puVar2 = puVar4;
              puVar13 = puVar13 + -1;
            } while (puVar3 != puVar4);
            puVar7 = (undefined4 *)~((int)puVar7 - (int)puVar8 & 0xfffffffcU ^ 3);
            puVar14 = (undefined4 *)((int)puVar14 + (int)puVar7);
          }
          *(undefined4 **)(param_1 + 0x268) = puVar14;
          *(undefined4 **)(param_1 + 0x26c) = puVar11;
          *(int *)(param_1 + 0x270) = iVar6;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_0c688864(puVar3,(int)puVar5 - (int)puVar3,puVar7,puVar4,param_4);
          }
        }
        else {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = uVar10;
          }
          *(undefined4 **)(param_1 + 0x26c) = puVar7 + 1;
        }
      }
      uVar9 = uVar9 + 1;
      iVar6 = *(int *)(param_1 + 0x25c);
    } while (uVar9 < (uint)(*(int *)(param_1 + 0x260) - iVar6 >> 2));
  }
  return;
}


