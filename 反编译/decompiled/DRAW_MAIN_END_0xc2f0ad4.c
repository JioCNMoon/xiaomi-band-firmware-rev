/* DRAW_MAIN_END @ 0xc2f0ad4 */

char DRAW_MAIN_END(char param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  
  if ((param_1 == '\0') && (param_1 = *(char *)(unaff_r7 + 0x10), param_1 == '\0')) {
    uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
    for (iVar1 = func_0x0c2e9260(uVar3); iVar1 != 0; iVar1 = func_0x0c2e9280(uVar3,iVar1)) {
      iVar2 = getaddrinfo(iVar1);
      if (**(ushort **)(iVar2 + 4) == unaff_r6) {
        func_0x0c2e9324(*(undefined4 *)(unaff_r5 + 0x10),iVar2);
        return *(char *)(unaff_r7 + 0x10);
      }
    }
    param_1 = *(char *)(unaff_r7 + 0x10);
  }
  return param_1;
}

