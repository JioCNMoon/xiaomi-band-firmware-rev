// FUN_0c74d004 @ 0xc74d004  (thumb)

int FUN_0c74d004(int param_1,uint param_2)

{
  uint uVar1;
  
  func_0x0c596e18(param_1,0,0x2c);
  if (iRam2010d248 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda288,0x2cc8780c,0x2cc52434);
  }
  else {
    if (param_2 == 1) {
      if (*(undefined4 **)(iRam2010d248 + 0x30) == (undefined4 *)0x0) {
        param_2 = 0;
        uVar1 = 0;
      }
      else {
        uVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x30));
        param_2 = uVar1 & 0xff;
        uVar1 = (uVar1 << 0x10) >> 0x18;
      }
    }
    else {
      uVar1 = param_2;
      if (*(undefined4 **)(iRam2010d248 + 0x3c) != (undefined4 *)0x0) {
        uVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x3c));
        param_2 = uVar1 & 0xff;
        uVar1 = (uVar1 << 0x10) >> 0x18;
      }
    }
    *(uint *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 8) = uVar1;
  }
  return param_1;
}


