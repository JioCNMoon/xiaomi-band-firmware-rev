// FUN_0c66bd5c @ 0xc66bd5c  (thumb)

undefined4 FUN_0c66bd5c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar7;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  puVar9 = (undefined4 *)(unaff_r4 + 8);
  puVar10 = (undefined4 *)(unaff_r4 + 4);
  do {
    puVar2 = param_3 + 3;
    uVar7 = *puVar10;
    uVar5 = *puVar9;
    *param_4 = *param_3;
    param_4[1] = uVar7;
    param_4[2] = uVar5;
    param_4 = param_4 + 3;
    param_3 = puVar2;
    puVar9 = puVar9 + 3;
    puVar10 = puVar10 + 3;
  } while (puVar2 != (undefined4 *)(unaff_r4 + unaff_r11 * 4));
  uVar3 = unaff_r5 & 0xfffffffc;
  iVar1 = uVar3 * 3;
  iVar8 = *(int *)(unaff_r7 + 4);
  iVar6 = param_2 + iVar1;
  if ((unaff_r5 & 3) != 0) {
    *(undefined1 *)(param_2 + iVar1) = *(undefined1 *)(unaff_r4 + iVar1);
    *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar1 + unaff_r4 + 1);
    *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar1 + unaff_r4 + 2);
    if ((int)(uVar3 + 1) < (int)unaff_r5) {
      iVar1 = (uVar3 + 1) * 3;
      *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(unaff_r4 + iVar1);
      *(undefined1 *)(iVar6 + 4) = *(undefined1 *)(unaff_r4 + iVar1 + 1);
      *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(unaff_r4 + iVar1 + 2);
      if ((int)(uVar3 + 2) < (int)unaff_r5) {
        iVar4 = iVar1 + 3 + unaff_r4;
        *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(unaff_r4 + iVar1 + 3);
        *(undefined1 *)(iVar6 + 7) = *(undefined1 *)(iVar4 + 1);
        *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(iVar4 + 2);
      }
    }
  }
  iVar1 = (param_2 + iVar8) - unaff_r9;
  *(char *)(param_1 + 0xb) = (char)iVar1;
  *(ushort *)(param_1 + 2) = ((ushort)iVar1 & 0xff) + 3;
  FUN_0c66d788();
  return 0;
}


