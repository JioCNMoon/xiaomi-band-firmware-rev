/* BL @ 0xc114720 */

void BL(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 unaff_r4;
  
  *(undefined1 *)(param_1 + 0x14) = unaff_r4;
  if (*(int *)(param_1 + 0x15c) == 0) {
    puVar1 = (undefined4 *)func_0x0c114444(0x24);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x15c) = puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0;
      iVar2 = *(int *)(param_1 + 0x15c);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x14;
        *(int *)(iVar2 + 0x18) = iVar2 + 0x14;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        return;
      }
      func_0x0c11446c(uRam0c114770,0xd2);
      return;
    }
  }
  else {
    func_0x0c11446c(uRam0c114770,0x159);
  }
  return;
}

