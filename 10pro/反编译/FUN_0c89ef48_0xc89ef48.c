// FUN_0c89ef48 @ 0xc89ef48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c89ef48(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_r3;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar14;
  
  do {
    while( true ) {
      iVar10 = *(int *)(unaff_r10 + 0x2a0) + unaff_r8;
      puVar11 = *(undefined4 **)(iVar10 + 0x10);
      uVar6 = *(undefined4 *)(*(int *)(in_r3 + 4) + unaff_r9 * 4);
      if (*(undefined4 **)(iVar10 + 0x14) <= puVar11) break;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = uVar6;
      }
      *(undefined4 **)(iVar10 + 0x10) = puVar11 + 1;
LAB_0c89ef3a:
      in_r3 = *(int *)(unaff_r11 + 4);
      unaff_r9 = unaff_r9 + 1;
      if (*(int *)(in_r3 + 8) <= unaff_r9) {
        return;
      }
    }
    iVar12 = (int)puVar11 - *(int *)(iVar10 + 0xc);
    uVar4 = (iVar12 >> 2) + 1;
    if (0x3fffffff < uVar4) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = (int)*(undefined4 **)(iVar10 + 0x14) - *(int *)(iVar10 + 0xc);
    uVar1 = (int)uVar8 >> 2;
    if (uVar8 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar4) {
        iVar13 = iVar12 + 4;
        goto LAB_0c89ef82;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar13 = uVar1 << 3;
        goto LAB_0c89ef82;
      }
      iVar2 = 0;
      iVar13 = 0;
    }
    else {
      iVar13 = -4;
LAB_0c89ef82:
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      iVar2 = FUN_0c689664(iVar13);
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      iVar13 = iVar2 + iVar13;
    }
    puVar11 = (undefined4 *)(iVar2 + iVar12);
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + iVar12) = uVar6;
    }
    puVar3 = *(undefined4 **)(iVar10 + 0xc);
    puVar5 = *(undefined4 **)(iVar10 + 0x10);
    puVar14 = puVar11 + 1;
    puVar7 = puVar11;
    puVar9 = puVar5;
    if (puVar5 != puVar3) {
      do {
        puVar9 = puVar9 + -1;
        puVar7[-1] = *puVar9;
        puVar7 = puVar7 + -1;
      } while (puVar9 != puVar3);
      puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar5 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3))
      ;
    }
    iVar12 = *(int *)(iVar10 + 0x14);
    *(undefined4 **)(iVar10 + 0xc) = puVar11;
    *(undefined4 **)(iVar10 + 0x10) = puVar14;
    *(int *)(iVar10 + 0x14) = iVar13;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c89ef3a;
    FUN_0c688864(puVar3,iVar12 - (int)puVar3);
    in_r3 = *(int *)(unaff_r11 + 4);
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(in_r3 + 8) <= unaff_r9) {
      return;
    }
  } while( true );
}


