/* EXTR_IF_EXISTS @ 0xc8ba9e4 */

undefined4 EXTR_IF_EXISTS(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  func_0x0c8cb928(param_1,0,1);
  if (*(int *)(param_1 + 0x2a4) == 0) {
    iVar2 = func_0x0c6896b8(0x38);
    if (iVar2 != 0) {
      func_0x0c863a88(iVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
    }
    *(int *)(param_1 + 0x2a4) = iVar2;
  }
  func_0x0c4c84e4(*(undefined4 *)(param_1 + 0x14),1,0);
  func_0x0c4c8444(*(undefined4 *)(param_1 + 0x14),uRam0c8baa34,0x16,0);
  uVar1 = func_0x0c8c9238(param_1);
  return uVar1;
}

