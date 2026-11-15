/* indicatorSelectedColor @ 0xc9d2548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 indicatorSelectedColor(undefined4 param_1)

{
  uint uVar1;
  int unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c9d2590,_DAT_0c9d2578);
  uVar1 = (uint)*(byte *)(unaff_r4 + 1);
  if (uVar1 != 0) {
    iVar2 = 0;
    piVar3 = (int *)(*(int *)(unaff_r7 + 4) + -4);
    do {
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        func_0x0c404cc8();
        uVar1 = (uint)*(byte *)(unaff_r4 + 1);
        iVar2 = iVar2 + 1;
        if ((int)uVar1 <= iVar2) goto code_r0x0c9d2406;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar1);
  }
code_r0x0c9d2406:
  func_0x0c406264(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c406264(0);
  func_0x0c9d09f0();
  return 0;
}

