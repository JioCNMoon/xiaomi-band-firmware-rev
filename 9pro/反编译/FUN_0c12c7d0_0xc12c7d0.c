// FUN_0c12c7d0 @ 0xc12c7d0  (thumb)

undefined4 FUN_0c12c7d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c434888();
    iVar5 = 0;
    do {
      uVar4 = *(undefined4 *)(iVar5 * 8 + 0x2c656714);
      uVar2 = func_0x0c434888(uVar4);
      if ((uVar2 <= uVar1) &&
         (iVar3 = free_incoming_data(param_1 + (uVar1 - uVar2),uVar4), iVar3 != 0)) {
        return *(undefined4 *)(iVar5 * 8 + 0x2c656718);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 10);
  }
  return 0;
}


