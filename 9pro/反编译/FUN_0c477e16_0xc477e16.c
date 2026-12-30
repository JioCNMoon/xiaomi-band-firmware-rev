// FUN_0c477e16 @ 0xc477e16  (thumb)

void FUN_0c477e16(byte *param_1,byte param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)((uint)*param_1 << 0x1f);
  if (-1 < (int)pbVar3) {
    uVar2 = 2;
    pbVar1 = param_1;
  }
  else {
    uVar2 = 1;
    pbVar1 = pbVar3;
  }
  if (-1 < (int)pbVar3) {
    pbVar3 = pbVar1 + 1;
    *pbVar1 = (byte)uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 4) = uVar2;
    pbVar3 = *(byte **)(param_1 + 8);
  }
  *pbVar3 = param_2;
  pbVar3[1] = 0;
  return;
}


