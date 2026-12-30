// FUN_0ca00028 @ 0xca00028  (thumb)

undefined8 FUN_0ca00028(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_2 != 0) {
    uVar1 = 0;
    uVar2 = 0;
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      uVar2 = uVar2 << 8 | uVar1 >> 0x18;
      uVar1 = (uint)*pbVar4 | uVar1 << 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_1 + param_2);
    return CONCAT44(uVar2,uVar1);
  }
  return 0;
}


