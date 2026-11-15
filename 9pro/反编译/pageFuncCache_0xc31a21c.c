// pageFuncCache @ 0xc31a21c  (thumb)

undefined4 pageFuncCache(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar2 = (byte)(param_2 << 3);
  bVar3 = (byte)param_3;
  if (param_3 < 0x100) {
    *param_1 = bVar2 | 5;
    param_1[1] = bVar3;
    uVar4 = 2;
  }
  else {
    bVar1 = (byte)(param_3 >> 8);
    if (param_3 < 0x10000) {
      *param_1 = bVar2 | 6;
      param_1[1] = bVar1;
      param_1[2] = bVar3;
      uVar4 = 3;
    }
    else {
      *param_1 = bVar2 | 7;
      param_1[1] = (byte)(param_3 >> 0x18);
      param_1[2] = (byte)(param_3 >> 0x10);
      param_1[3] = bVar1;
      param_1[4] = bVar3;
      uVar4 = 5;
    }
  }
  return uVar4;
}


