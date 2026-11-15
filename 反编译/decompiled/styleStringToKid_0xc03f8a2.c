/* styleStringToKid @ 0xc03f8a2 */

int styleStringToKid(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  iVar2 = iRam0c03d9c0;
  if (param_1 != 0) {
    iVar1 = func_0x0c04cf38(*(undefined4 *)(iRam0c03d9c0 + 0x734),param_1,0xb0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c03d150(iVar2);
      if ((iVar1 == 0) && (iVar1 = func_0x0c03d110(iVar2), iVar1 != 0)) {
        return iVar1;
      }
      func_0x0c00062c(*(undefined4 *)(iVar2 + 0x734),0,0xb0);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0x48);
      iVar2 = func_0x0c0442a0(3,&uStack_18);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      auStack_14[0] = *(undefined4 *)(param_1 + 0x4c);
      iVar2 = func_0x0c0442a0(3,auStack_14);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iStack_1c = *(int *)(param_1 + 0x10);
    if (iStack_1c != 0) {
      iVar2 = func_0x0c0442a0(3,&iStack_1c);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
  }
  return 1;
}

