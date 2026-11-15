/* tD @ 0xc07c208 */

void tD(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  uint unaff_r6;
  
  while (piVar3 = *(int **)(unaff_r5 + 8), piVar3 != (int *)0x0) {
    while( true ) {
      if (*(ushort *)(piVar3 + 0xc) == 0) goto code_r0x0c07c210;
      uVar4 = 0;
      piVar2 = (int *)(*piVar3 + -4);
      while( true ) {
        piVar2 = piVar2 + 1;
        iVar5 = *piVar2;
        uVar4 = uVar4 + 1;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b)) break;
        if (*(ushort *)(piVar3 + 0xc) == uVar4) goto code_r0x0c07c210;
      }
      *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) | 0x10;
      iVar1 = func_0x0c09dc18();
      if (iVar5 == iVar1) {
        func_0x0c09dc04(0);
      }
      iVar1 = func_0x0c0c7e24(iVar5,0x24,0);
      if (iVar1 == 0) break;
      func_0x0c07bd44(iVar5);
      piVar3 = *(int **)(unaff_r5 + 8);
      if (piVar3 == (int *)0x0) goto code_r0x0c07c210;
    }
    *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) & 0xef;
  }
code_r0x0c07c210:
  func_0x0c07b244();
  if (*(int *)(unaff_r5 + 8) != 0) {
    *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x20) = 0;
    *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x24) = 0;
    if (*(int *)(unaff_r5 + 8) != 0) {
      uVar4 = (uint)*(ushort *)(*(int *)(unaff_r5 + 8) + 0x30);
      goto code_r0x0c07c22e;
    }
  }
  uVar4 = 0;
code_r0x0c07c22e:
  if (unaff_r6 <= uVar4) {
    return;
  }
  func_0x0c0c7e24();
  func_0x0c0c7e24();
  return;
}

