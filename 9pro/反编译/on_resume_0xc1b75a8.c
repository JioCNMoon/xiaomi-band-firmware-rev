// on_resume @ 0xc1b75a8  (thumb)

void on_resume(int *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_20;
  undefined2 uStack_18;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x2c67bf1d;
  }
  else {
    if (1 < *param_1 - 0x1c2U) {
      func_0x0c06b0e8(6,0x2c67bf35,0x2c67b1ef);
      return;
    }
    if (-1 < iRam200a1cbc) {
      func_0x0c4349c0(&uStack_20,0,0x10);
      uStack_20 = func_0x0c18c804();
      uVar2 = func_0x0c486028(param_1[3]);
      uVar3 = func_0x0c486028(param_1[2]);
      func_0x0c06b0e8(6,0x2c67bf6a,0x2c67b1ef);
      uStack_18 = 0x1c3;
      if (*param_1 == 0x1c2) {
        uStack_18 = 0x1c2;
      }
      func_0x0c187aaa(0x2c67c708,iRam200a1cbc,&uStack_20,uStack_18,uVar3,uVar2);
      return;
    }
    uVar1 = 0x2c67bf5b;
  }
  func_0x0c06b0e8(3,uVar1,0x2c67b1ef);
  return;
}


