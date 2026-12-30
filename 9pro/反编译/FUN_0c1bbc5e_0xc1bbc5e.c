// FUN_0c1bbc5e @ 0xc1bbc5e  (thumb)

uint FUN_0c1bbc5e(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (((param_2 & 0x6000) == 0x2000) && (uVar1 = param_2 & 0xffff9fff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    param_2 = (uint)(short)((int)(param_4 * uVar1) / 100);
  }
  if (((param_3 & 0x6000) == 0x2000) && (uVar1 = param_3 & 0xffff9fff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    param_3 = (uint)(short)((int)(uVar1 * param_4) / 100);
  }
  if ((int)param_1 <= (int)param_3) {
    param_3 = param_1;
  }
  if ((int)param_3 < (int)param_2) {
    param_3 = param_2;
  }
  return param_3;
}


