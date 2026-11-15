/* fuel_gauge @ 0xc375808 */

void fuel_gauge(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  uint *puVar8;
  int unaff_r6;
  int *unaff_r7;
  uint *puVar9;
  int unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  uint *puVar10;
  
  *param_1 = param_2;
  *unaff_r10 = unaff_r11 | 1;
  iVar3 = func_0x0c4c8e04(param_4);
  *(undefined1 *)(iVar3 + unaff_r6) = 0;
  puVar9 = (uint *)*unaff_r5;
  puVar10 = (uint *)unaff_r5[1];
  if (puVar10 == puVar9) {
    *unaff_r5 = (int)unaff_r10;
    iVar3 = unaff_r5[2];
    unaff_r5[1] = (int)(unaff_r10 + 3);
    unaff_r5[2] = unaff_r9;
code_r0x0c37582c:
    if (puVar9 == (uint *)0x0) goto code_r0x0c375660;
  }
  else {
    *unaff_r7 = (int)(unaff_r10 + 3);
    unaff_r7[1] = (int)unaff_r10;
    puVar8 = puVar10;
    do {
      puVar6 = puVar8 + -3;
      uVar2 = *puVar6;
      uVar4 = puVar8[-2];
      uVar5 = puVar8[-1];
      puVar8[-3] = 0;
      unaff_r10[-3] = uVar2;
      unaff_r10[-2] = uVar4;
      unaff_r10[-1] = uVar5;
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      unaff_r10 = unaff_r10 + -3;
      puVar8 = puVar6;
    } while (puVar9 != puVar6);
    iVar7 = *unaff_r7;
    iVar1 = -0xc - (int)puVar9;
    puVar9 = (uint *)*unaff_r5;
    puVar8 = (uint *)unaff_r5[1];
    iVar3 = unaff_r5[2];
    *unaff_r5 = unaff_r7[1] +
                ((iRam0c375858 * ((uint)((int)puVar10 + iVar1) >> 2) & 0x3fffffff) + 1) * -0xc;
    unaff_r5[2] = unaff_r9;
    unaff_r5[1] = iVar7;
    if (puVar9 == puVar8) goto code_r0x0c37582c;
    do {
      while (puVar10 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
        puVar8 = puVar10;
        if (puVar9 == puVar10) goto code_r0x0c37577a;
      }
      func_0x0c6888b8(puVar8[-1],*puVar10 & 0xfffffffe);
      puVar8 = puVar10;
    } while (puVar9 != puVar10);
  }
code_r0x0c37577a:
  func_0x0c6888b8(puVar9,iVar3 - (int)puVar9);
code_r0x0c375660:
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  return;
}

