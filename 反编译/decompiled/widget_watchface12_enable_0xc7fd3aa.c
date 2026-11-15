/* widget_watchface12_enable @ 0xc7fd3aa */

/* WARNING: Control flow encountered bad instruction data */

void widget_watchface12_enable(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  uint unaff_r5;
  int *piVar10;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int iVar11;
  int unaff_r11;
  undefined4 *puVar12;
  
  uVar8 = (int)param_1 << 0xc;
  do {
    unaff_r10 = (undefined4 *)((int)unaff_r10 + ~uVar8);
    do {
      *(undefined4 **)(unaff_r4 + 0x7c) = unaff_r10;
      *(undefined4 **)(unaff_r4 + 0x80) = unaff_r8;
      *(int *)(unaff_r4 + 0x84) = unaff_r11;
      piVar10 = unaff_r6;
      if (param_1 != (undefined4 *)0x0) {
        func_0x0c6888b8(param_1,(int)unaff_r9 - (int)param_1);
      }
      while( true ) {
        if (unaff_r7 + 5 == piVar10) {
          iVar9 = unaff_r7[1];
          uVar3 = func_0x0c7d6e50(iVar9,uRam0c7fd3f4);
          uVar4 = uRam0c7fd3f8;
          *(undefined4 *)(unaff_r4 + 0x88) = uVar3;
          uVar4 = func_0x0c7d6e50(iVar9,uVar4);
          *(undefined4 *)(unaff_r4 + 0x8c) = uVar4;
          return;
        }
        unaff_r6 = piVar10 + 1;
        uVar4 = func_0x0c7d6e50(unaff_r7[1],*piVar10);
        puVar6 = *(undefined4 **)(unaff_r4 + 0x80);
        unaff_r9 = *(undefined4 **)(unaff_r4 + 0x84);
        if (unaff_r9 <= puVar6) break;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar4;
        }
        *(undefined4 **)(unaff_r4 + 0x80) = puVar6 + 1;
        piVar10 = unaff_r6;
      }
      param_1 = *(undefined4 **)(unaff_r4 + 0x7c);
      iVar9 = (int)puVar6 - (int)param_1;
      uVar8 = (iVar9 >> 2) + 1;
      if (0x3fffffff < uVar8) {
        func_0x0c12bd0c();
        *(char *)(unaff_r5 + 0x17) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = (int)unaff_r9 - (int)param_1 >> 2;
      if (unaff_r5 < (uint)((int)unaff_r9 - (int)param_1)) {
        iVar11 = -4;
code_r0x0c7fd366:
        *unaff_r7 = iVar9;
        iVar5 = func_0x0c6896b8(iVar11);
        param_1 = *(undefined4 **)(unaff_r4 + 0x7c);
        puVar6 = *(undefined4 **)(unaff_r4 + 0x80);
        unaff_r9 = *(undefined4 **)(unaff_r4 + 0x84);
        iVar9 = *unaff_r7;
        unaff_r11 = iVar11 + iVar5;
      }
      else {
        if (uVar1 * 2 < uVar8) {
          iVar11 = iVar9 + 4;
          goto code_r0x0c7fd366;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar11 = uVar1 << 3;
          goto code_r0x0c7fd366;
        }
        iVar5 = 0;
        unaff_r11 = 0;
      }
      unaff_r10 = (undefined4 *)(iVar5 + iVar9);
      if (unaff_r10 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + iVar9) = uVar4;
      }
      unaff_r8 = unaff_r10 + 1;
      puVar2 = puVar6;
      puVar12 = unaff_r10;
    } while (param_1 == puVar6);
    do {
      puVar7 = puVar2;
      puVar2 = puVar7 + -1;
      puVar12[-1] = *puVar2;
      puVar12 = puVar12 + -1;
    } while (param_1 != puVar2);
    uVar8 = (int)puVar6 - (int)puVar7 & 0xfffffffcU ^ 3;
  } while( true );
}

