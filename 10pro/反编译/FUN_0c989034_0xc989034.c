// FUN_0c989034 @ 0xc989034  (thumb)

undefined4 FUN_0c989034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  if (iVar2 == 0) {
    iVar1 = func_0x0ca01090(0x20103274);
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0x94) != 0) && ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1e) < 0)) {
        func_0x0ca00db8();
      }
      *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 2;
      *(int *)(param_1 + 0x94) = iVar1;
      func_0x0ca01238(param_1,iVar1);
      iVar2 = func_0x0ca009f8(param_2,param_3);
      *(undefined **)(iVar2 + 0x28) = &UNK_0ca48ccd;
      *(int *)(iVar2 + 0x2dc) = param_1;
      func_0x0ca00310(iVar2,param_4);
      func_0x0ca00e30(iVar2,iVar1,0);
      func_0x0ca012f0(iVar2,1);
      *(int *)(param_1 + 0x9c) = iVar2;
      func_0x0ca00210(*(undefined4 *)(iVar2 + 0x2fc),&UNK_0ca48c8d);
      *(int *)(*(int *)(*(int *)(param_1 + 0x9c) + 0x2fc) + 0xc) = param_1;
      return 1;
    }
    FUN_0c130d20(3,0x2ccaad7c,0x2ccaad70,0x2cdb9dfc,iVar2);
  }
  return 0;
}


