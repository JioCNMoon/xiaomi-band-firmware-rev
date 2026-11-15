/* headphone_hfpag_addr @ 0xc26c720 */

undefined4 headphone_hfpag_addr(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar5;
  
  do {
    iVar2 = func_0x0c261214(*param_2,*(undefined4 *)(unaff_r11 + 8));
    if ((iVar2 != 0) && (iVar2 = func_0x0c26c1b8(), iVar2 != 0)) {
      puVar4 = *(undefined4 **)(unaff_r7 + 4);
      puVar5 = *(undefined4 **)(unaff_r7 + 8);
      iVar2 = **(int **)(unaff_r7 + 0xc) + 1;
      **(int **)(unaff_r7 + 0xc) = iVar2;
      *(int *)(unaff_r11 + 0x14) = iVar2;
      *puVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(unaff_r11 + 0x10);
      }
      return 0;
    }
LAB_0c26c6f2:
    do {
      do {
        do {
          unaff_r4 = unaff_r4 + 1;
          if (*(uint *)(unaff_r6 + 0x45c) <= unaff_r4) {
            return 1;
          }
          unaff_r11 = *(int *)(unaff_r6 + 0x858) + unaff_r8 * unaff_r4;
        } while (*(int *)(unaff_r11 + 0xc) == 0);
        iVar2 = func_0x0c261214(*(undefined4 *)(unaff_r10 + 4),
                                *(undefined4 *)(*(int *)(unaff_r6 + 0x858) + unaff_r8 * unaff_r4));
      } while (iVar2 == 0);
      iVar2 = *(int *)(unaff_r9 + 0xc);
      uVar1 = (uint)*(byte *)(iVar2 + 0x1c1);
      if ((int)(uVar1 << 0x1e) < 0) {
        if ((*(int *)(unaff_r11 + 4) == 0) ||
           (iVar2 = func_0x0c261214(*(undefined4 *)(iVar2 + 0x68)), iVar2 == 0)) goto LAB_0c26c6f2;
        iVar2 = *(int *)(unaff_r9 + 0xc);
        uVar1 = (uint)*(byte *)(iVar2 + 0x1c1);
      }
      else if (*(int *)(unaff_r11 + 4) != 0) goto LAB_0c26c6f2;
      iVar3 = *(int *)(unaff_r11 + 0x1c);
      if ((int)(uVar1 << 0x1d) < 0) {
        if ((iVar3 == -1) || (*(int *)(iVar2 + 0x304) != iVar3)) goto LAB_0c26c6f2;
      }
      else if (iVar3 != -1) goto LAB_0c26c6f2;
    } while (*(int *)(unaff_r10 + 0x28) != *(int *)(unaff_r11 + 0x18));
    param_2 = *(undefined4 **)(iVar2 + 0x1c4);
  } while( true );
}

