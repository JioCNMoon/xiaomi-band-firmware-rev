// FUN_0c1cf932 @ 0xc1cf932  (thumb)

uint FUN_0c1cf932(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(short *)(param_1 + 0x28);
  if (((uVar1 & 0x6000) == 0x2000) && (uVar2 = uVar1 & 0xffff9fff, (int)uVar2 < 0x7d1)) {
    if ((*(byte *)(param_1 + 0x3c) & 3) == 1) {
      uVar1 = 0;
    }
    else {
      if (1000 < (int)uVar2) {
        uVar2 = 1000 - uVar2;
      }
      uVar1 = (uint)(short)((int)(uVar2 * param_2) / 100);
    }
  }
  return uVar1;
}


