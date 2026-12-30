// FUN_0c0af4a0 @ 0xc0af4a0  (thumb)

int FUN_0c0af4a0(uint param_1)

{
  byte *pbVar1;
  
  for (pbVar1 = (byte *)0x2c631080; (*(int *)(pbVar1 + 4) != 0 && (*pbVar1 != param_1));
      pbVar1 = pbVar1 + 8) {
  }
  return *(int *)(pbVar1 + 4);
}


