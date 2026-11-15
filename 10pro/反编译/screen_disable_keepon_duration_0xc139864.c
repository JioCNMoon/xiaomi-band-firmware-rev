// screen_disable_keepon_duration @ 0xc139864  (FUN_0c3a2658)

uint screen_disable_keepon_duration(int param_1)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x01') {
LAB_0c139880:
    bVar3 = *(byte *)(*(int *)(param_1 + 4) + 0x3c);
    if (bVar3 < 2) {
      uVar4 = func_0x0c1402c0();
      return uVar4 & (int)uVar4 >> 0x1f;
    }
    *(byte *)(*(int *)(param_1 + 4) + 0x3c) = bVar3 - 1;
  }
  else {
    if (cVar1 == '\x06') {
      sVar2 = *(short *)(param_1 + 2);
      if ((sVar2 == 0) || (sVar2 == 6)) goto LAB_0c139880;
      if (sVar2 != 0x11) {
        return 0xfffffff7;
      }
    }
    else if (cVar1 != '\x02') {
      return 0xfffffff7;
    }
    bVar3 = *(byte *)(*(int *)(param_1 + 4) + 0x36);
    if (bVar3 < 2) {
      uVar4 = func_0x0c141534();
      return uVar4 & (int)uVar4 >> 0x1f;
    }
    *(byte *)(*(int *)(param_1 + 4) + 0x36) = bVar3 - 1;
  }
  return 0;
}


