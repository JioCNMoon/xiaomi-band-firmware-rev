//  @ 0xc3be8d0  (thumb)

int FUN_0c3be8d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 == 0) {
    func_0x0c1d97ec(3,0x2c6c54a5,0xa2,0x2c74e52f,0x2c698b0b);
  }
  else {
    func_0x0c4349f0(iVar1,param_2,0x20);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar2 = func_0x0c071170(4);
    }
    else {
      iVar2 = func_0x0c1d998c(*(int *)(param_1 + 0x54),(*(short *)(param_1 + 0x58) + 1) * 4);
    }
    if (iVar2 == 0) {
      func_0x0c1d97ec(3,0x2c6c54a5,0xb2,0x2c74e52f,0x2c698b0b);
      func_0x0c1d8498(iVar1);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar2 + *(short *)(param_1 + 0x58) * 4) = iVar1;
      *(int *)(param_1 + 0x54) = iVar2;
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
    }
  }
  return iVar1;
}


