// createHistoryEle @ 0xc2fc858  (thumb)

undefined4 createHistoryEle(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 & 3) == 1) {
    iVar1 = func_0x0c434c78(param_2,0x2c6f0b04);
    if (iVar1 == 0) {
      iVar1 = func_0x0c071140(0x44);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6f05fc,0x2c6f09aa);
        uVar2 = 0xfffffff4;
      }
      else {
        *(undefined1 *)(iVar1 + 8) = 1;
        *(undefined4 *)(iVar1 + 4) = 0x2c6f0b13;
        *(int *)(param_1 + 0x14) = iVar1;
        uVar2 = 0;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6f05de,0x2c6f09aa,param_2);
      uVar2 = 0xfffffffe;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c5daa60,0x2c6f09aa);
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}


