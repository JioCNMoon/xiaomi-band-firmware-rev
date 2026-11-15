/* is_gnss_c2t_chip @ 0xc78ac60 */

void is_gnss_c2t_chip(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *in_r3;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_r11;
  int iVar9;
  
  uVar2 = 0;
  *in_r3 = 0;
  if (unaff_r11 == 1) {
    piVar6 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar6 == (int *)0x0) goto code_r0x0c8b3b0a;
    uVar1 = piVar6[1];
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (unaff_r9 != iVar4);
    piVar6 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar6 == (int *)0x0) goto code_r0x0c8b3b0a;
    uVar2 = unaff_r11 - 1;
    uVar1 = piVar6[1];
    if ((uVar2 & unaff_r11) != 0) {
      if (unaff_r11 <= uVar1) {
        uVar1 = uVar1 - unaff_r11 * (uVar1 / unaff_r11);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
code_r0x0c8b4458:
      piVar7 = piVar6;
      uVar2 = uVar1;
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)0x0) {
        while( true ) {
          uVar1 = piVar6[1];
          if (unaff_r11 <= uVar1) {
            uVar1 = uVar1 - unaff_r11 * (uVar1 / unaff_r11);
          }
          if (uVar1 == uVar2) goto code_r0x0c8b4458;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
          *piVar7 = *piVar6;
          *piVar6 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar6;
          piVar6 = (int *)*piVar7;
          if (piVar6 == (int *)0x0) goto code_r0x0c8b3b0a;
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar7;
        goto code_r0x0c8b4458;
      }
      goto code_r0x0c8b3b0a;
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & uVar2) * 4) = unaff_r5 + 0x2b0;
  uVar1 = uVar1 & uVar2;
  piVar7 = (int *)*piVar6;
  while (piVar8 = piVar7, piVar8 != (int *)0x0) {
    uVar5 = piVar8[1] & uVar2;
    if (uVar5 != uVar1) {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = piVar6;
      }
      else {
        *piVar6 = *piVar8;
        *piVar8 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = (int)piVar8;
        uVar5 = uVar1;
        piVar8 = piVar6;
      }
    }
    uVar1 = uVar5;
    piVar6 = piVar8;
    piVar7 = (int *)*piVar8;
  }
code_r0x0c8b3b0a:
  uVar2 = *(uint *)(unaff_r5 + 0x2ac);
  iVar4 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar2 - 1 & uVar2) == 0) {
    iVar9 = (unaff_r4 & uVar2 - 1) * 4;
    piVar6 = *(int **)(iVar4 + iVar9);
  }
  else {
    if (unaff_r4 < uVar2) {
      iVar9 = unaff_r4 << 2;
    }
    else {
      iVar9 = (unaff_r4 - uVar2 * (unaff_r4 / uVar2)) * 4;
    }
    piVar6 = *(int **)(iVar4 + iVar9);
  }
  if (piVar6 == (int *)0x0) {
    iVar3 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar3;
    *(int *)(iVar4 + iVar9) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar1 = *(uint *)(*unaff_r6 + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar1 = uVar1 & uVar2 - 1;
      }
      else if (uVar2 <= uVar1) {
        uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar6;
    *piVar6 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  func_0x0c15db4c(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}

