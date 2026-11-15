/* K0F @ 0xc27e150 */

int K0F(void)

{
  uint uVar1;
  int iVar2;
  code *in_r3;
  int *piVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = (*in_r3)();
  iVar4 = uVar1 - (uVar1 / *(uint *)(unaff_r6 + 4)) * *(uint *)(unaff_r6 + 4);
  iVar2 = unaff_r5[iVar4];
  piVar3 = unaff_r5 + iVar4;
  while (iVar2 != 0) {
    iVar2 = (**(code **)(unaff_r6 + 0x10))(iVar2,unaff_r7 + 4);
    if (iVar2 != 0) break;
    if (piVar3 + -1 < unaff_r5) {
      iVar4 = *(int *)(unaff_r6 + 4) + 0x3fffffff;
      iVar2 = unaff_r5[iVar4];
      piVar3 = unaff_r5 + iVar4;
    }
    else {
      iVar2 = piVar3[-1];
      piVar3 = piVar3 + -1;
    }
  }
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    iVar2 = iVar2 + 4;
  }
  return iVar2;
}

