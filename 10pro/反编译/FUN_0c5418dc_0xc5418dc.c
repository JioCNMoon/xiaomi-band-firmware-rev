// FUN_0c5418dc @ 0xc5418dc  (thumb)

void FUN_0c5418dc(int *param_1)

{
  FUN_0c130d20(6,0x2cbcdea0,0x2cbcdc44,0x2cd350a8);
  if (iRam20119d64 != 0) {
    if ((*param_1 != 0x3b0001) && (*param_1 != 9)) {
      FUN_0c130d20(6,0x2cbcdd80,0x2cbcdc44,0x2cd350a8);
      return;
    }
    func_0x0c4c8a30(*(undefined4 *)(iRam20119d64 + 4));
    func_0x0c4c9520(iRam20119d64 + 8,0,0x78);
    FUN_0c541650(*(undefined4 *)(iRam20119d64 + 4));
  }
  return;
}


