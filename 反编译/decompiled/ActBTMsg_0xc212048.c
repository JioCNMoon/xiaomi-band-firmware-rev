/* ActBTMsg @ 0xc212048 */

undefined8 ActBTMsg(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = unaff_r5[8];
  }
  piVar2 = *(int **)(iVar3 + 8);
  if (*(int *)(iVar3 + 0xc) == -1) {
    uVar1 = (uint)*(ushort *)((int)piVar2 + 6);
    if (uVar1 == 0xd) {
code_r0x0c212074:
      if (*(int *)(iVar3 + 0x14) == -1) {
        uVar1 = (uint)*(ushort *)(*(int *)(iVar3 + 0x10) + 6);
        if (uVar1 == 0xd) {
code_r0x0c2120d4:
          *piVar2 = *piVar2 + 1;
          *unaff_r6 = piVar2;
          unaff_r6[1] = 0xffffffff;
          piVar2 = *(int **)(iVar3 + 0x10);
          uVar1 = *(uint *)(iVar3 + 0x14);
          if (0xfffffff4 < uVar1) {
            *piVar2 = *piVar2 + 1;
          }
          unaff_r6[2] = piVar2;
          unaff_r6[3] = uVar1;
          if ((0xfffffff4 < unaff_r4) && (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)
             ) {
            func_0x0c1b8234(*(undefined4 *)(unaff_r10 + 0x10));
          }
          return CONCAT44(unaff_r8,unaff_r9);
        }
        if (uVar1 == 0x29) {
          if (*(char *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x20) + 0x10) != '\0')
          goto code_r0x0c2120d4;
        }
        else if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x10) + 0x44) + uVar1 * 0x18 + 0x10) != 0)
        goto code_r0x0c2120d4;
      }
    }
    else if (uVar1 == 0x29) {
      if (*(char *)(piVar2[8] + 0x10) != '\0') goto code_r0x0c212074;
    }
    else if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x10) + 0x44) + uVar1 * 0x18 + 0x10) != 0)
    goto code_r0x0c212074;
    func_0x0c1ca260();
    if (unaff_r4 < 0xfffffff5) goto code_r0x0c21208a;
  }
  else {
    func_0x0c1ca260();
  }
  iVar3 = *unaff_r5;
  *unaff_r5 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r10 + 0x10));
  }
code_r0x0c21208a:
  if ((0xfffffff4 < unaff_r8) && (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, iVar3 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r10 + 0x10));
  }
  return 0x600000000;
}

