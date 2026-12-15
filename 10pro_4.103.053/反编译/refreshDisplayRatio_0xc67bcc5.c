// refreshDisplayRatio @ 0xc67bcc5  (thumb)

undefined4 refreshDisplayRatio(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x10;
  }
  if (param_2 == 6) {
    uVar1 = 0x11;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


