/* JsElement @ 0xc789378 */

undefined4 JsElement(void)

{
  int iVar1;
  int in_r3;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  
  if (in_r3 == 0) {
    iVar1 = func_0x0c139020(1,0x1858);
    *unaff_r4 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c21ce34(iVar1 + 0x1810);
    in_r3 = func_0x0c788a84();
    if (in_r3 == 0) {
      return 0;
    }
  }
  piVar2 = (int *)(in_r3 + 0x1850);
  if (*piVar2 < unaff_r5) {
    return 0;
  }
  *piVar2 = *piVar2 - unaff_r5;
  return 1;
}

