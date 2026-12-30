// FUN_0c468830 @ 0xc468830  (thumb)

undefined4 FUN_0c468830(int param_1)

{
  undefined4 uVar1;
  int iStack_10;
  float fStack_c;
  
  if (((param_1 == 0x7faaaaaa) || (param_1 == 0x7f8f0f0f)) || (param_1 == 0x7f80f0f0)) {
    uVar1 = 0;
  }
  else {
    iStack_10 = param_1;
    func_0x0c4349f0(&fStack_c,&iStack_10);
    if (NAN(fStack_c)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


