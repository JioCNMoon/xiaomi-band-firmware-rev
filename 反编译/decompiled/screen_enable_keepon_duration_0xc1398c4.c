/* screen_enable_keepon_duration @ 0xc1398c4 */

uint screen_enable_keepon_duration(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 != 2) {
      return 0xfffffff7;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 2);
    if ((sVar1 == 0) || (sVar1 == 6)) {
      bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x3c);
      if (1 < bVar2) {
        *(byte *)(*(int *)(param_1 + 4) + 0x3c) = bVar2 - 1;
        return 0;
      }
      uVar3 = func_0x0c140314();
      return uVar3 & (int)uVar3 >> 0x1f;
    }
    if (sVar1 != 0x11) {
      return 0xfffffff7;
    }
  }
  bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x36);
  if (1 < bVar2) {
    *(byte *)(*(int *)(param_1 + 4) + 0x36) = bVar2 - 1;
    return 0;
  }
  uVar3 = func_0x0c141588();
  return uVar3 & (int)uVar3 >> 0x1f;
}

