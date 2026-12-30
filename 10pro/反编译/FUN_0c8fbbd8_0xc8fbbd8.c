// FUN_0c8fbbd8 @ 0xc8fbbd8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbbd8(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint unaff_r9;
  int unaff_r10;
  undefined4 *puVar10;
  int iVar11;
  
code_r0x0c8fbbd8:
  do {
    iVar3 = FUN_0c689664(unaff_r10);
    puVar4 = *(undefined4 **)(unaff_r4 + 0x268);
    puVar6 = *(undefined4 **)(unaff_r4 + 0x26c);
    puVar5 = *(undefined4 **)(unaff_r4 + 0x270);
    iVar11 = iVar3 + unaff_r10;
    while( true ) {
      puVar10 = (undefined4 *)(iVar3 + unaff_r9);
      if (puVar10 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + unaff_r9) = unaff_r6;
      }
      puVar8 = puVar10 + 1;
      puVar2 = puVar6;
      puVar9 = puVar10;
      if (puVar6 != puVar4) {
        do {
          puVar7 = puVar2;
          puVar2 = puVar7 + -1;
          puVar9[-1] = *puVar2;
          puVar9 = puVar9 + -1;
        } while (puVar4 != puVar2);
        puVar10 = (undefined4 *)((int)puVar10 + ~((int)puVar6 - (int)puVar7 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(unaff_r4 + 0x268) = puVar10;
      *(undefined4 **)(unaff_r4 + 0x26c) = puVar8;
      *(int *)(unaff_r4 + 0x270) = iVar11;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar5 - (int)puVar4);
      }
      while( true ) {
        do {
          unaff_r5 = unaff_r5 + 1;
          if ((uint)(*(int *)(unaff_r4 + 0x260) - *(int *)(unaff_r4 + 0x25c) >> 2) <= unaff_r5) {
            return;
          }
          unaff_r6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x25c) + unaff_r5 * 4);
          iVar3 = FUN_0c8ce62c(unaff_r6);
        } while (iVar3 == 0);
        puVar6 = *(undefined4 **)(unaff_r4 + 0x26c);
        puVar5 = *(undefined4 **)(unaff_r4 + 0x270);
        if (puVar6 == puVar5) break;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = unaff_r6;
        }
        *(undefined4 **)(unaff_r4 + 0x26c) = puVar6 + 1;
      }
      puVar4 = *(undefined4 **)(unaff_r4 + 0x268);
      unaff_r9 = (int)puVar6 - (int)puVar4;
      uVar1 = (int)unaff_r9 >> 2;
      if (0x3fffffff < uVar1 + 1) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0x7ffffff8 < unaff_r9) {
        unaff_r10 = -4;
        goto code_r0x0c8fbbd8;
      }
      if (uVar1 * 2 < uVar1 + 1) {
        unaff_r10 = unaff_r9 + 4;
        goto code_r0x0c8fbbd8;
      }
      if ((uVar1 & 0x7fffffff) != 0) break;
      iVar3 = 0;
      iVar11 = 0;
    }
    unaff_r10 = uVar1 << 3;
  } while( true );
}


