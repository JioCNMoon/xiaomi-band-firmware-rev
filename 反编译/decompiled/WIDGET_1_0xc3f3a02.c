/* WIDGET_1 @ 0xc3f3a02 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int WIDGET_1(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam0c3f3c30 != 0) && (_DAT_0c3f3d58 - 1 < 0xb)) {
    iVar1 = *(int *)(iRam0c3f3c30 + _DAT_0c3f3d58 * 8 + 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  uVar2 = uRam0c3f3a48;
  if (_DAT_0c3f3d58 < 0xc) {
    uVar2 = *(undefined4 *)(iRam0c3f3a44 + _DAT_0c3f3d58 * 4);
  }
  func_0x0c5ed1c4(1,uRam0c3f3a50,uRam0c3f3a4c,uVar2);
  return 0;
}

