/* hyphen @ 0xc7a5d30 */

void hyphen(uint param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int unaff_r4;
  undefined4 uVar13;
  undefined4 unaff_r5;
  undefined4 *puVar14;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  uint unaff_r11;
  undefined4 in_lr;
  bool bVar15;
  undefined8 uVar16;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  
  puVar6 = (undefined4 *)(param_1 >> 0xc);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
  *(undefined4 **)(unaff_r7 + 8) = param_3;
  puVar14 = puVar6;
  do {
    uVar12 = param_3[1];
    *puVar14 = *param_3;
    puVar14[1] = uVar12;
    puVar14 = puVar14 + 2;
    param_3 = param_3 + 2;
  } while (puVar14 != puVar6 + (unaff_r11 & 0xfffffffe));
  uVar12 = *(undefined4 *)(unaff_r7 + 0xc);
  if ((unaff_r11 & 1) != 0) {
    puVar6[unaff_r11 & 0xfffffffe] =
         *(undefined4 *)(*(int *)(unaff_r7 + 8) + (unaff_r11 & 0xfffffffe) * 4);
  }
  *(undefined4 **)(unaff_r4 + 0x54) = puVar6;
  *(uint *)(unaff_r4 + 0x58) = param_1;
  iVar3 = *(int *)(unaff_r4 + 0x50);
  iVar8 = *(int *)(unaff_r4 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x50) = in_lr;
  *(undefined4 *)(unaff_r4 + 0x5c) = param_4;
  if (iVar3 != 0) {
    func_0x0c6888b8(iVar3,iVar8 - iVar3);
    puVar6 = *(undefined4 **)(unaff_r4 + 0x54);
  }
  puVar6[-1] = unaff_r5;
  uVar5 = *(uint *)(unaff_r4 + 0x54);
  puVar14 = *(undefined4 **)(unaff_r4 + 0x58);
  *(uint *)(unaff_r4 + 0x54) = uVar5 - 4;
  uVar13 = *(undefined4 *)(uVar5 - 4);
  *(uint *)(unaff_r4 + 0x54) = uVar5;
  if (puVar14 == *(undefined4 **)(unaff_r4 + 0x5c)) {
    uVar10 = *(uint *)(unaff_r4 + 0x50);
    if (uVar10 < uVar5) {
      iVar1 = ((int)(uVar5 - uVar10) >> 2) + 1 >> 1;
      iVar4 = (int)puVar14 - uVar5;
      iVar8 = uVar5 + iVar1 * -4;
      iVar3 = iVar8;
      if (iVar4 != 0) {
        iVar3 = func_0x0c4c7dd4(iVar8,uVar5,iVar4);
        iVar8 = *(int *)(unaff_r4 + 0x54) + iVar1 * -4;
      }
      puVar14 = (undefined4 *)(iVar4 + iVar3);
      *(int *)(unaff_r4 + 0x54) = iVar8;
      *(undefined4 **)(unaff_r4 + 0x58) = puVar14;
    }
    else {
      iVar3 = (int)((int)puVar14 - uVar10) >> 2;
      uVar5 = iVar3 << 1;
      if (uVar5 == 0) {
        iVar3 = 4;
        uVar5 = 0;
      }
      else {
        if (0x3fffffff < uVar5) {
          uVar16 = func_0x0c12bd0c();
          uStack_30 = func_0x0c7a2928((int)((ulonglong)uVar16 >> 0x20));
          iStack_24 = iVar3 >> 0x1f;
          uStack_20 = 0;
          iStack_2c = iVar8;
          iStack_28 = iVar3;
          func_0x0c7a57e8((int)uVar16,&uStack_30);
          return;
        }
        iVar3 = iVar3 << 3;
        uVar5 = uVar5 & 0xfffffffc;
      }
      iVar8 = func_0x0c6896b8(iVar3);
      puVar6 = *(undefined4 **)(unaff_r4 + 0x54);
      puVar2 = (undefined4 *)(iVar8 + uVar5);
      puVar14 = (undefined4 *)(((int)*(undefined4 **)(unaff_r4 + 0x58) - (int)puVar6) + (int)puVar2)
      ;
      bVar15 = puVar2 != puVar14;
      puVar11 = *(undefined4 **)(unaff_r4 + 0x58);
      if (bVar15) {
        puVar11 = puVar2;
      }
      while (bVar15) {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = *puVar6;
        }
        puVar11 = puVar11 + 1;
        bVar15 = puVar14 != puVar11;
        puVar6 = puVar6 + 1;
      }
      *(undefined4 **)(unaff_r4 + 0x54) = puVar2;
      *(undefined4 **)(unaff_r4 + 0x58) = puVar14;
      iVar1 = *(int *)(unaff_r4 + 0x50);
      iVar4 = *(int *)(unaff_r4 + 0x5c);
      *(int *)(unaff_r4 + 0x50) = iVar8;
      *(int *)(unaff_r4 + 0x5c) = iVar3 + iVar8;
      if (iVar1 == 0) goto code_r0x0c7a58a0;
      func_0x0c6888b8(iVar1,iVar4 - iVar1);
      puVar14 = *(undefined4 **)(unaff_r4 + 0x58);
      if (puVar14 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x0;
        goto code_r0x0c7a58be;
      }
    }
  }
  else {
code_r0x0c7a58a0:
    if (puVar14 == (undefined4 *)0x0) goto code_r0x0c7a58be;
  }
  *puVar14 = uVar13;
  puVar14 = *(undefined4 **)(unaff_r4 + 0x58);
code_r0x0c7a58be:
  *(undefined4 **)(unaff_r4 + 0x58) = puVar14 + 1;
  iVar3 = *(int *)(unaff_r4 + 100);
  if (*(undefined4 **)(unaff_r4 + 0x54) != puVar14 + 1) {
    uVar5 = *(int *)(unaff_r4 + 0x60) + iVar3;
    puVar14 = (undefined4 *)
              ((*(undefined4 **)(unaff_r4 + 0x54))
               [(uint)((ulonglong)uRam0c7a5afc * (ulonglong)uVar5 >> 0x27)] +
              (uVar5 + (uint)((ulonglong)uRam0c7a5afc * (ulonglong)uVar5 >> 0x27) * -0xaa) * 0x18);
    if (puVar14 != (undefined4 *)0x0) {
      uVar13 = unaff_r10[1];
      uVar7 = unaff_r10[2];
      uVar9 = unaff_r10[3];
      *puVar14 = *unaff_r10;
      puVar14[1] = uVar13;
      puVar14[2] = uVar7;
      puVar14[3] = uVar9;
      uVar13 = unaff_r10[5];
      puVar14[4] = unaff_r10[4];
      puVar14[5] = uVar13;
      iVar3 = *(int *)(unaff_r4 + 100);
    }
  }
  *(int *)(unaff_r4 + 100) = iVar3 + 1;
  func_0x0c21ce18(uVar12);
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    func_0x0c2215f8();
  }
  return;
}

