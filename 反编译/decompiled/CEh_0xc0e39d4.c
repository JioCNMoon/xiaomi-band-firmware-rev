/* CEh @ 0xc0e39d4 */

undefined4 CEh(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    func_0x0c0e3808(iVar4 + 0x78);
    sVar3 = *(short *)(iVar4 + 0xda) + -1;
    *(short *)(iVar4 + 0xda) = sVar3;
    if (sVar3 == 0) {
      if (*(int *)(iVar4 + 0xe0) != 0) {
        func_0x0c13904c();
      }
      if (*(char *)(iVar4 + 0xdc) != '\0') {
        func_0x0c0e3380(iVar4 + 0x78);
        func_0x0c13904c(iVar4);
        return 0;
      }
    }
    return 0;
  }
  iVar4 = func_0x0c1241d4(uRam0c0e3a24,0xfd,0);
  if (*(int *)(iVar4 + 0x18) != 0) {
    uVar1 = func_0x0c0e357c(*(int *)(iVar4 + 0x18) + 0x78);
    return uVar1;
  }
  iVar4 = func_0x0c1241d4(uRam0c0e3a50,0x34f,0);
  if (*(int *)(iVar4 + 0x18) != 0) {
    uVar1 = func_0x0c0e3454(*(int *)(iVar4 + 0x18) + 0x78);
    return uVar1;
  }
  iVar4 = func_0x0c1241d4(uRam0c0e3a7c,0x28f,0);
  iVar4 = *(int *)(iVar4 + 0x18);
  if (iVar4 == 0) {
    uVar1 = func_0x0c1241d4(uRam0c0e3ac8,0xdf,0);
    return uVar1;
  }
  sVar3 = *(short *)(iVar4 + 0xda);
  if (sVar3 == 0) {
    iVar2 = func_0x0c139090(*(undefined4 *)(iVar4 + 8));
    *(int *)(iVar4 + 0xe0) = iVar2;
    if (iVar2 == 0) {
      func_0x0c130d74(3,uRam0c0e3ac4,uRam0c0e3ac0);
      return 0xfffffff4;
    }
  }
  *(short *)(iVar4 + 0xda) = sVar3 + 1;
  return 0;
}

