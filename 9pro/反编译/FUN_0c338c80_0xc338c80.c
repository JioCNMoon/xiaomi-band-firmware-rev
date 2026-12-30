// FUN_0c338c80 @ 0xc338c80  (thumb)

undefined8 FUN_0c338c80(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar3 = 0;
  pbVar2 = param_1 + param_2;
  uVar1 = 0;
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    uVar1 = uVar1 << 8 | uVar3 >> 0x18;
    uVar3 = (uint)*param_1 | uVar3 << 8;
  }
  return CONCAT44(uVar1,uVar3);
}


