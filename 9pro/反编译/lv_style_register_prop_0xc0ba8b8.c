// lv_style_register_prop @ 0xc0ba8b8  (thumb)

undefined4 lv_style_register_prop(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  ushort *puVar6;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int *piVar7;
  int iVar8;
  
code_r0x0c0ba8b8:
  *unaff_r9 = param_1 + unaff_r10;
  while( true ) {
    puVar6 = unaff_r8;
    unaff_r8 = puVar6 + 4;
    unaff_r9 = unaff_r9 + 1;
    if (*(int **)(unaff_r7 + 0x10) == unaff_r9) break;
    for (uVar5 = 1; uVar5 < *puVar6; uVar5 = uVar5 + 1) {
      iVar8 = *(int *)(puVar6 + 2);
      piVar7 = (int *)(iVar8 + uVar5 * 8);
      iVar4 = piVar7[1];
      if (*unaff_r9 < iVar4) {
        iVar2 = uVar5 * 8 + -8;
        unaff_r10 = *(int *)(iVar8 + iVar2);
        iVar8 = *(int *)(iVar8 + iVar2 + 4);
        param_1 = FUN_0c0b52e8(*unaff_r9 - iVar8,*piVar7 - unaff_r10,iVar4 - iVar8);
        goto code_r0x0c0ba8b8;
      }
    }
  }
  piVar7 = unaff_r5 + unaff_r6;
  iVar4 = *(int *)(*(int *)(unaff_r11 + 0xc) + 0xc);
  for (; unaff_r5 != piVar7; unaff_r5 = unaff_r5 + 1) {
    iVar8 = *unaff_r5;
    iVar2 = *(int *)(iVar4 + 8);
    if (iVar8 < 0) {
      iVar3 = iVar2 - *(int *)(iVar4 + 4);
LAB_0c0ba8e8:
      iVar8 = FUN_0c0b50c8(iVar8,iVar3);
      iVar2 = iVar2 + iVar8;
    }
    else if (iVar8 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc) - iVar2;
      goto LAB_0c0ba8e8;
    }
    *unaff_r5 = iVar2;
    iVar4 = iVar4 + 0x18;
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar1 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar1 = func_0x0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
  return *(undefined4 *)(unaff_r7 + 0x18);
}


