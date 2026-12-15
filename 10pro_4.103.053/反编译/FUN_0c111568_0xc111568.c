// FUN_0c111568 @ 0xc111568  (thumb)

void FUN_0c111568(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (*(short *)(param_1 + 8) == 0x18) {
    pbVar1 = (byte *)FUN_0c11183c();
    if (*pbVar1 < param_2) {
      *pbVar1 = (byte)param_2;
      return;
    }
  }
  else {
    func_0x0c113ac4(2,0x2cbda438,0x156,0x2cd80f04,0x2cbda470);
  }
  return;
}


