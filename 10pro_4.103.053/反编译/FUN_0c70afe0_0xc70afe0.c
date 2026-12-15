// FUN_0c70afe0 @ 0xc70afe0  (thumb)

void FUN_0c70afe0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam2010a025 != '\0') {
    if (param_1 == 0) {
      uVar1 = 0x2ccd9bf8;
    }
    else {
      if (param_2 != 0) {
        func_0x0c5972e8();
        FUN_0c70ab34(param_1,param_2);
        uRam2010a024 = 0;
        return;
      }
      uVar1 = 0x2cc4de98;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5984,uVar1);
  }
  return;
}


