// FUN_0c8fbb1c @ 0xc8fbb1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb1c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  *(undefined4 *)(param_1 + 0x26c) = param_2;
  if (param_3 != param_4) {
    uVar9 = 0;
    do {
      uVar10 = *(undefined4 *)(param_3 + uVar9 * 4);
      iVar3 = FUN_0c8ce62c(uVar10);
      if (iVar3 != 0) {
        puVar7 = *(undefined4 **)(param_1 + 0x26c);
        puVar6 = *(undefined4 **)(param_1 + 0x270);
        if (puVar7 == puVar6) {
          puVar4 = *(undefined4 **)(param_1 + 0x268);
          uVar12 = (int)puVar7 - (int)puVar4;
          uVar1 = (int)uVar12 >> 2;
          if (0x3fffffff < uVar1 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar12 < 0x7ffffff9) {
            if (uVar1 * 2 < uVar1 + 1) {
              iVar3 = uVar12 + 4;
              goto FUN_0c8fbbd8;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              iVar3 = uVar1 << 3;
              goto FUN_0c8fbbd8;
            }
            iVar5 = 0;
            iVar3 = 0;
          }
          else {
            iVar3 = -4;
FUN_0c8fbbd8:
            iVar5 = FUN_0c689664(iVar3);
            puVar4 = *(undefined4 **)(param_1 + 0x268);
            puVar7 = *(undefined4 **)(param_1 + 0x26c);
            puVar6 = *(undefined4 **)(param_1 + 0x270);
            iVar3 = iVar5 + iVar3;
          }
          puVar14 = (undefined4 *)(iVar5 + uVar12);
          if (puVar14 != (undefined4 *)0x0) {
            *(undefined4 *)(iVar5 + uVar12) = uVar10;
          }
          puVar11 = puVar14 + 1;
          puVar2 = puVar7;
          puVar13 = puVar14;
          if (puVar7 != puVar4) {
            do {
              puVar8 = puVar2;
              puVar2 = puVar8 + -1;
              puVar13[-1] = *puVar2;
              puVar13 = puVar13 + -1;
            } while (puVar4 != puVar2);
            puVar14 = (undefined4 *)((int)puVar14 + ~((int)puVar7 - (int)puVar8 & 0xfffffffcU ^ 3));
          }
          *(undefined4 **)(param_1 + 0x268) = puVar14;
          *(undefined4 **)(param_1 + 0x26c) = puVar11;
          *(int *)(param_1 + 0x270) = iVar3;
          if (puVar4 != (undefined4 *)0x0) {
            FUN_0c688864(puVar4,(int)puVar6 - (int)puVar4);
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
      param_3 = *(int *)(param_1 + 0x25c);
    } while (uVar9 < (uint)(*(int *)(param_1 + 0x260) - param_3 >> 2));
  }
  return;
}


