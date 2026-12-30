// FUN_0c36434a @ 0xc36434a  (thumb)

byte * FUN_0c36434a(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = param_1;
  if (param_1 != (byte *)0x0) {
    if (param_2 == 0) {
      param_2 = func_0x0c434888();
    }
    pbVar1 = (byte *)0x1;
    pbVar2 = param_1 + param_2;
    for (; param_1 != pbVar2; param_1 = param_1 + 1) {
      pbVar1 = (byte *)((int)pbVar1 * 0x107 + (uint)*param_1);
    }
  }
  return pbVar1;
}


