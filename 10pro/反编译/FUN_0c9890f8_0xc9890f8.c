// FUN_0c9890f8 @ 0xc9890f8  (thumb)

undefined4 FUN_0c9890f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    return 0;
  }
  iVar1 = func_0x0ca01090(0x20103274,param_2,param_3,0xf,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccaad7c,0x2ccaad70,0x2cdb9dfc);
    uVar3 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x94) != 0) && ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1e) < 0)) {
      func_0x0ca00db8();
    }
    *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 2;
    *(int *)(param_1 + 0x94) = iVar1;
    func_0x0ca01238(param_1,iVar1);
    iVar2 = func_0x0ca009f8(param_2,param_3);
    *(undefined **)(iVar2 + 0x28) = &UNK_0ca48ccd;
    *(int *)(iVar2 + 0x2dc) = param_1;
    func_0x0ca00310(iVar2,0xf);
    func_0x0ca00e30(iVar2,iVar1,0);
    func_0x0ca012f0(iVar2,1);
    *(int *)(param_1 + 0x9c) = iVar2;
    func_0x0ca00210(*(undefined4 *)(iVar2 + 0x2fc),&UNK_0ca48c8d);
    uVar3 = 1;
    *(int *)(*(int *)(*(int *)(param_1 + 0x9c) + 0x2fc) + 0xc) = param_1;
  }
  return uVar3;
}


