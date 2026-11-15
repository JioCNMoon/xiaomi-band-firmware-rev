/* calculator @ 0xc1c4c68 */

undefined4 calculator(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  func_0x0c1b8234();
  piVar6 = *(int **)(unaff_r4 + 0x20);
  uVar4 = *(uint *)(unaff_r4 + 0x24);
  uVar8 = *(ulonglong *)(unaff_r4 + 0x20);
  unaff_r7[2] = piVar6;
  unaff_r7[3] = uVar4;
  if (unaff_r9 == 3) {
    if (unaff_r11 == 0) {
      unaff_r10 = param_3;
      if (0xfffffff4 < uVar4) {
        *piVar6 = *piVar6 + 1;
        iVar3 = *(int *)(unaff_r4 + 4);
        unaff_r7[4] = piVar6;
        unaff_r7[5] = uVar4;
        goto joined_r0x0c1c4b52;
      }
      goto code_r0x0c1c4b3e;
    }
    if (0xfffffff4 < uVar4) {
      *piVar6 = *piVar6 + 1;
    }
    iVar3 = *(int *)(unaff_r8 + 0x10);
    if ((0xfffffff4 < *(uint *)(iVar3 + 0x84)) &&
       (iVar2 = **(int **)(iVar3 + 0x80) + -1, **(int **)(iVar3 + 0x80) = iVar2, iVar2 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r8 + 0x10));
    }
    *(int **)(iVar3 + 0x80) = piVar6;
    *(uint *)(iVar3 + 0x84) = uVar4;
code_r0x0c1c4c36:
    iVar3 = *(int *)(unaff_r8 + 0x10);
    unaff_r10 = 8;
    uVar1 = *(undefined4 *)(iVar3 + 0x80);
    uVar5 = *(undefined4 *)(iVar3 + 0x84);
    uVar8 = *(ulonglong *)(iVar3 + 0x80);
    *(undefined4 *)(iVar3 + 0x80) = 0;
    *(undefined4 *)(iVar3 + 0x84) = 2;
    unaff_r7[4] = uVar1;
    unaff_r7[5] = uVar5;
  }
  else {
    uVar8 = func_0x0c1bf0fc();
code_r0x0c1c4b3e:
    bVar7 = (int)(uVar8 >> 0x20) == 6;
    if (!bVar7) {
      unaff_r10 = 0;
    }
    *(ulonglong *)(unaff_r7 + 4) = uVar8;
    if (bVar7) goto code_r0x0c1c4c36;
  }
  iVar3 = *(int *)(unaff_r4 + unaff_r10 + 4);
joined_r0x0c1c4b52:
  if (iVar3 == 3) {
    uVar9 = 0x300000000;
  }
  else {
    uVar9 = func_0x0c1bf0fc();
    uVar8 = *(ulonglong *)(unaff_r7 + 4);
  }
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar8;
  if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
    *unaff_r7 = uVar5;
    func_0x0c1b8234(uVar1,uVar5,piVar6,(int)(uVar8 >> 0x20));
    return (int)uVar9;
  }
  return (int)uVar9;
}

