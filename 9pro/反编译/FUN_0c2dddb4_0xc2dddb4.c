//  @ 0xc2dddb4  (thumb)

void FUN_0c2dddb4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      uVar1 = func_0x0c486028(*(undefined4 *)(param_3 + 8));
      func_0x0c1e4450(uRam200d0b14,0x2c6e5640,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_4);
      uVar1 = func_0x0c486028(*(undefined4 *)(param_3 + 0xc));
      func_0x0c1e4450(uRam200d0b20,0x2c6e5640,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      uVar1 = func_0x0c486028(*(undefined4 *)(param_3 + 0x10));
      func_0x0c1e4450(uRam200d0b2c,0x2c6e5640,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      param_3 = 1;
    }
  }
  else {
    param_3 = 0;
  }
  uRam200d06b8 = (char)param_3;
  return;
}


