// FUN_0c8fbbc0 @ 0xc8fbbc0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbbc0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int in_lr;
  
  do {
    *(int *)(unaff_r4 + 0x270) = in_lr;
    if (param_1 != (undefined4 *)0x0) {
      FUN_0c688864(param_1,(int)param_2 - (int)param_1);
    }
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if ((uint)(*(int *)(unaff_r4 + 0x260) - *(int *)(unaff_r4 + 0x25c) >> 2) <= unaff_r5) {
          return;
        }
        uVar7 = *(undefined4 *)(*(int *)(unaff_r4 + 0x25c) + unaff_r5 * 4);
        iVar3 = FUN_0c8ce62c(uVar7);
      } while (iVar3 == 0);
      puVar5 = *(undefined4 **)(unaff_r4 + 0x26c);
      param_2 = *(undefined4 **)(unaff_r4 + 0x270);
      if (puVar5 == param_2) break;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar7;
      }
      *(undefined4 **)(unaff_r4 + 0x26c) = puVar5 + 1;
    }
    param_1 = *(undefined4 **)(unaff_r4 + 0x268);
    uVar9 = (int)puVar5 - (int)param_1;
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
      iVar4 = 0;
      in_lr = 0;
    }
    else {
      iVar3 = -4;
FUN_0c8fbbd8:
      iVar4 = FUN_0c689664(iVar3);
      param_1 = *(undefined4 **)(unaff_r4 + 0x268);
      puVar5 = *(undefined4 **)(unaff_r4 + 0x26c);
      param_2 = *(undefined4 **)(unaff_r4 + 0x270);
      in_lr = iVar4 + iVar3;
    }
    puVar11 = (undefined4 *)(iVar4 + uVar9);
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + uVar9) = uVar7;
    }
    puVar8 = puVar11 + 1;
    puVar2 = puVar5;
    puVar10 = puVar11;
    if (puVar5 != param_1) {
      do {
        puVar6 = puVar2;
        puVar2 = puVar6 + -1;
        puVar10[-1] = *puVar2;
        puVar10 = puVar10 + -1;
      } while (param_1 != puVar2);
      puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar5 - (int)puVar6 & 0xfffffffcU ^ 3));
    }
    *(undefined4 **)(unaff_r4 + 0x268) = puVar11;
    *(undefined4 **)(unaff_r4 + 0x26c) = puVar8;
  } while( true );
}


