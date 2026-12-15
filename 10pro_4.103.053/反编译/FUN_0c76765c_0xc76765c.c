// FUN_0c76765c @ 0xc76765c  (thumb)

void FUN_0c76765c(uint param_1)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc8bd04,0x2cc8b690,0x2cddbf10,param_1);
  if (bRam2010e01c != param_1) {
    uVar1 = (**(code **)(iRam200eb21c + 4))(0x31);
    if (param_1 == 0) {
      (*pcRam200eb244)(0x31,0);
      bRam2010e01c = (byte)param_1;
    }
    else {
      (*pcRam200eb244)(0x31,1);
      (*pcRam200eb240)(uVar1);
      bRam2010e01c = (byte)param_1;
    }
  }
  return;
}


