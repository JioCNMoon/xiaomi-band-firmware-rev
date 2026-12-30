// FUN_0c8fbb2c @ 0xc8fbb2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb2c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = unaff_r6;
    }
    *(undefined4 **)(unaff_r4 + 0x26c) = param_3 + 1;
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if ((uint)(*(int *)(unaff_r4 + 0x260) - *(int *)(unaff_r4 + 0x25c) >> 2) <= unaff_r5) {
          return;
        }
        unaff_r6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x25c) + unaff_r5 * 4);
        iVar3 = FUN_0c8ce62c(unaff_r6);
      } while (iVar3 == 0);
      param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
      puVar6 = *(undefined4 **)(unaff_r4 + 0x270);
      if (param_3 != puVar6) break;
      puVar4 = *(undefined4 **)(unaff_r4 + 0x268);
      uVar9 = (int)param_3 - (int)puVar4;
      uVar1 = (int)uVar9 >> 2;
      if (0x3fffffff < uVar1 + 1) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar9 < 0x7ffffff9) {
        if (uVar1 * 2 < uVar1 + 1) {
          iVar3 = uVar9 + 4;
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
        puVar4 = *(undefined4 **)(unaff_r4 + 0x268);
        param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
        puVar6 = *(undefined4 **)(unaff_r4 + 0x270);
        iVar3 = iVar5 + iVar3;
      }
      puVar11 = (undefined4 *)(iVar5 + uVar9);
      if (puVar11 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + uVar9) = unaff_r6;
      }
      puVar8 = puVar11 + 1;
      puVar2 = param_3;
      puVar10 = puVar11;
      if (param_3 != puVar4) {
        do {
          puVar7 = puVar2;
          puVar2 = puVar7 + -1;
          puVar10[-1] = *puVar2;
          puVar10 = puVar10 + -1;
        } while (puVar4 != puVar2);
        puVar11 = (undefined4 *)((int)puVar11 + ~((int)param_3 - (int)puVar7 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(unaff_r4 + 0x268) = puVar11;
      *(undefined4 **)(unaff_r4 + 0x26c) = puVar8;
      *(int *)(unaff_r4 + 0x270) = iVar3;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar6 - (int)puVar4);
      }
    }
  } while( true );
}


