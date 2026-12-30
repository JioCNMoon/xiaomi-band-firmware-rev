// FUN_0c98ad84 @ 0xc98ad84  (thumb)

void FUN_0c98ad84(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  *(byte *)(param_1 + 0xcc) = param_4 & 0xfe | (byte)param_2 & 1;
  if (param_2 == 0) {
    iStack_40 = param_2;
    iStack_3c = param_1;
    iStack_38 = param_2;
    iStack_34 = param_2;
    iStack_30 = param_2;
    iStack_2c = param_2;
    iStack_28 = param_2;
    iStack_24 = param_1;
    iStack_20 = param_2;
    iStack_1c = param_2;
    iStack_18 = param_2;
    iStack_14 = param_2;
    func_0x0ca00580(uRam2010329c,&iStack_40);
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0ca01028(param_1);
    return;
  }
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_28 = 0;
  iStack_40 = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_3c = param_1;
  iStack_24 = param_1;
  func_0x0ca00580(uRam2010329c,&iStack_40);
  func_0x0ca01028(param_1);
  return;
}


