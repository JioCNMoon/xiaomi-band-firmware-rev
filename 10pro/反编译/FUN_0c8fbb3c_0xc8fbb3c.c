// FUN_0c8fbb3c @ 0xc8fbb3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb3c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  do {
    if ((uint)(param_4 - param_3 >> 2) <= unaff_r5) {
      return;
    }
    uVar9 = *(undefined4 *)(param_3 + unaff_r5 * 4);
    iVar3 = FUN_0c8ce62c(uVar9);
    if (iVar3 != 0) {
      puVar7 = *(undefined4 **)(unaff_r4 + 0x26c);
      puVar6 = *(undefined4 **)(unaff_r4 + 0x270);
      if (puVar7 == puVar6) {
        puVar4 = *(undefined4 **)(unaff_r4 + 0x268);
        uVar11 = (int)puVar7 - (int)puVar4;
        uVar1 = (int)uVar11 >> 2;
        if (0x3fffffff < uVar1 + 1) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar11 < 0x7ffffff9) {
          if (uVar1 * 2 < uVar1 + 1) {
            iVar3 = uVar11 + 4;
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
          puVar7 = *(undefined4 **)(unaff_r4 + 0x26c);
          puVar6 = *(undefined4 **)(unaff_r4 + 0x270);
          iVar3 = iVar5 + iVar3;
        }
        puVar13 = (undefined4 *)(iVar5 + uVar11);
        if (puVar13 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar5 + uVar11) = uVar9;
        }
        puVar10 = puVar13 + 1;
        puVar2 = puVar7;
        puVar12 = puVar13;
        if (puVar7 != puVar4) {
          do {
            puVar8 = puVar2;
            puVar2 = puVar8 + -1;
            puVar12[-1] = *puVar2;
            puVar12 = puVar12 + -1;
          } while (puVar4 != puVar2);
          puVar13 = (undefined4 *)((int)puVar13 + ~((int)puVar7 - (int)puVar8 & 0xfffffffcU ^ 3));
        }
        *(undefined4 **)(unaff_r4 + 0x268) = puVar13;
        *(undefined4 **)(unaff_r4 + 0x26c) = puVar10;
        *(int *)(unaff_r4 + 0x270) = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0c688864(puVar4,(int)puVar6 - (int)puVar4);
        }
      }
      else {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = uVar9;
        }
        *(undefined4 **)(unaff_r4 + 0x26c) = puVar7 + 1;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    param_3 = *(int *)(unaff_r4 + 0x25c);
    param_4 = *(int *)(unaff_r4 + 0x260);
  } while( true );
}


