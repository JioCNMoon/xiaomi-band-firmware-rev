// FUN_0c98af34 @ 0xc98af34  (thumb)

void FUN_0c98af34(int param_1,uint param_2)

{
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int)((0x12U >> (*(byte *)(param_1 + 0xb8) & 7)) << 0x1f) < 0) {
    if (*(byte *)(param_1 + 0xc0) != param_2) {
      *(char *)(param_1 + 0xc0) = (char)param_2;
      if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_28 = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_3c = param_1;
        iStack_24 = param_1;
        func_0x0ca00580(uRam2010329c,&uStack_40);
        func_0x0ca01028(param_1);
      }
      else {
        func_0x0ca01028(param_1);
      }
      return;
    }
  }
  else {
    func_0x0ca00ac0(2,0x2ccaad9c,0x1d1,0x2cdb9e90,0x2ccaaddc);
  }
  return;
}


