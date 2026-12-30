// FUN_0c7fd31c @ 0xc7fd31c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7fd31c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r4;
  uint unaff_r5;
  int *piVar9;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r11;
  int iVar13;
  undefined4 *puVar14;
  
  do {
    puVar4 = *(undefined4 **)(unaff_r4 + 0x7c);
    puVar6 = *(undefined4 **)(unaff_r4 + 0x80);
    puVar11 = *(undefined4 **)(unaff_r4 + 0x84);
    iVar7 = *unaff_r7;
    iVar13 = unaff_r11 + param_2;
    while( true ) {
      puVar12 = (undefined4 *)(param_2 + iVar7);
      if (puVar12 != (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + iVar7) = unaff_r8;
      }
      puVar10 = puVar12 + 1;
      puVar2 = puVar6;
      puVar14 = puVar12;
      if (puVar4 != puVar6) {
        do {
          puVar8 = puVar2;
          puVar2 = puVar8 + -1;
          puVar14[-1] = *puVar2;
          puVar14 = puVar14 + -1;
        } while (puVar4 != puVar2);
        puVar12 = (undefined4 *)((int)puVar12 + ~((int)puVar6 - (int)puVar8 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(unaff_r4 + 0x7c) = puVar12;
      *(undefined4 **)(unaff_r4 + 0x80) = puVar10;
      *(int *)(unaff_r4 + 0x84) = iVar13;
      piVar9 = unaff_r6;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar11 - (int)puVar4);
      }
      while( true ) {
        if (unaff_r7 + 5 == piVar9) {
          iVar13 = unaff_r7[1];
          uVar3 = FUN_0c7d6dfc(iVar13,0x2cb31d9c);
          *(undefined4 *)(unaff_r4 + 0x88) = uVar3;
          uVar3 = FUN_0c7d6dfc(iVar13,0x2cb315d4);
          *(undefined4 *)(unaff_r4 + 0x8c) = uVar3;
          return;
        }
        unaff_r6 = piVar9 + 1;
        unaff_r8 = FUN_0c7d6dfc(unaff_r7[1],*piVar9);
        puVar6 = *(undefined4 **)(unaff_r4 + 0x80);
        puVar11 = *(undefined4 **)(unaff_r4 + 0x84);
        if (puVar11 <= puVar6) break;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = unaff_r8;
        }
        *(undefined4 **)(unaff_r4 + 0x80) = puVar6 + 1;
        piVar9 = unaff_r6;
      }
      puVar4 = *(undefined4 **)(unaff_r4 + 0x7c);
      iVar7 = (int)puVar6 - (int)puVar4;
      uVar5 = (iVar7 >> 2) + 1;
      if (0x3fffffff < uVar5) {
        heapcheck();
        *(char *)(unaff_r5 + 0x17) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = (int)puVar11 - (int)puVar4 >> 2;
      if (unaff_r5 < (uint)((int)puVar11 - (int)puVar4)) {
        unaff_r11 = -4;
        goto LAB_0c7fd312;
      }
      if (uVar1 * 2 < uVar5) {
        unaff_r11 = iVar7 + 4;
        goto LAB_0c7fd312;
      }
      if ((uVar1 & 0x7fffffff) != 0) break;
      param_2 = 0;
      iVar13 = 0;
    }
    unaff_r11 = uVar1 << 3;
LAB_0c7fd312:
    *unaff_r7 = iVar7;
    param_2 = FUN_0c689664(unaff_r11);
  } while( true );
}


