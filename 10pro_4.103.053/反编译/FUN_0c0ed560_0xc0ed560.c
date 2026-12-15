// FUN_0c0ed560 @ 0xc0ed560  (thumb)

void FUN_0c0ed560(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0c0e8e88(0x30da,&stack0xfffffff6,param_3,param_4,1,param_2);
  }
  else if (param_1 == 2) {
    FUN_0c0e8e88(0x30da,&stack0xfffffff6,param_3,param_4,2,param_2);
  }
  else {
    FUN_0c0e8e88(0x30da,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  }
  FUN_0c0e8f38(0x30da);
  bRam200b9514 = (byte)param_1 | bRam200b9514;
  FUN_0c0ee860(0x10);
  return;
}


